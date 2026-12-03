<div align="center">

<!-- Animated Neon Header Banner -->
<img src="https://capsule-render.vercel.app/api?type=waving&color=0:090d16,50:6a00f4,100:00f5d4&height=200&section=header&text=NANDEMONAI%20HOTERU&fontSize=48&fontColor=00f5d4&fontAlignY=38&desc=Qt%20Creator%20Hotel%20Management%20System&descAlignY=58&descColor=ff007f" width="100%" />

<!-- Neon Typing Tagline -->
<a href="https://github.com/Koerwen-Zullo/QT-Creator-Hotel-System">
  <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=20&pause=1000&color=00F5D4&center=true&vCenter=true&width=680&lines=C%2B%2B17+%26+Qt+Widgets+Desktop+Application;9-Page+QStackedWidget+State+Machine;Live+QTableView+Inventory+%26+JSON+Storage;Built+with+Qt+Creator%2C+CMake+%26+Ninja" alt="Typing SVG" />
</a>

<br/>

<!-- Neon Shields.io Badges -->
![C++17](https://img.shields.io/badge/C%2B%2B-17-090d16?style=for-the-badge&logo=cplusplus&logoColor=00f5d4&labelColor=141b2d&color=00f5d4)
![Qt Widgets](https://img.shields.io/badge/GUI-QT%20WIDGETS-090d16?style=for-the-badge&logo=qt&logoColor=ff007f&labelColor=141b2d&color=ff007f)
![CMake](https://img.shields.io/badge/BUILD-CMAKE%20%2B%20NINJA-090d16?style=for-the-badge&logo=cmake&logoColor=9b5de5&labelColor=141b2d&color=9b5de5)
![Storage](https://img.shields.io/badge/STORAGE-JSON%20%26%20LOGS-090d16?style=for-the-badge&logo=json&logoColor=00bbf9&labelColor=141b2d&color=00bbf9)

</div>

---

## `⚡` Overview

**Nandemonai Hoteru** (`this-is-it`) is a single-window desktop Hotel Management System engineered with **C++17** and **Qt Widgets** (`Qt 6` / `Qt 5`), designed in Qt Designer (`mainwindow.ui`) and compiled via **CMake**.

Upon operator authentication, the window transitions from a compact `400×200` login terminal into full-screen mode with a centered `800×600` operational console—managing **51 pre-configured rooms** (`Rooms 100–150`), real-time booking state transitions, administrative room provisioning, and timestamped audit trails.

> [!TIP]
> **Default Admin Credentials:** Log in with username **`koerwenzullo`** and password **`zullokoerwen`**.

---

## `✦` Core Features & UI Modules

The interface operates as a **9-page `QStackedWidget` state machine** inside `MainWindow`:

| UI Page | Module | Capability |
| :--- | :--- | :--- |
| **`🔐` Authentication** | `loginpage` | Compact `400×200` login terminal validating operator credentials before launching full-screen mode. |
| **`🧭` Main Menu** | `mainmenupage` | Central `800×600` navigation hub connecting room inventory, booking, cancellation, and admin controls. |
| **`🏨` Room Inventory** | `viewallroomspage` | Loads `rooms.json` into a read-only `QTableView` powered by `QStandardItemModel` across 5 centered columns. |
| **`🛎️` Room Booking** | `bookaroompage` | Assigns `"available"` rooms to a guest, updates `rooms.json`, and appends timestamped entries to `logs.txt`. |
| **`❌` Cancellation** | `cancelaroompage` | Verifies room number and matching booker name before resetting status back to `"available"`. |
| **`🛠️` Admin Settings** | `adminmenupage` | Restricted administrative submenu housing room creation, room deletion, and log inspection. |
| **`➕` Add a Room** | `addroompage` | Validates admin password, prevents duplicate room numbers, and appends new rooms to `rooms.json`. |
| **`🗑️` Delete a Room** | `deleteroompage` | Removes a room from `rooms.json` and automatically shifts subsequent room numbers down by `1`. |
| **`📜` Audit Logs** | `viewlogspage` | Reads `logs.txt` line-by-line via `QTextStream` inside a scrollable `QScrollArea` feed. |

---

## `🧬` System Architecture

```mermaid
flowchart LR
    Entry([main.cpp<br/>QApplication]) --> Auth[loginpage<br/>400x200 Gate]
    Auth -->|Authenticated| Shell[MainWindow<br/>800x600 QStackedWidget]

    subgraph FrontDesk [Front-Desk Views]
        V1[viewallroomspage]
        V2[bookaroompage]
        V3[cancelaroompage]
    end

    subgraph Admin [Admin Views]
        A1[addroompage]
        A2[deleteroompage]
        A3[viewlogspage]
    end

    subgraph Storage [Local File Persistence]
        JSON[(rooms.json<br/>Rooms 100–150)]
        TXT[(logs.txt<br/>Audit Trail)]
    end

    Shell --> FrontDesk
    Shell --> Admin
    V1 <-->|Read| JSON
    V2 <-->|Read / Write| JSON
    V3 <-->|Read / Write| JSON
    A1 <-->|Append| JSON
    A2 <-->|Remove & Shift| JSON
    V2 -->|Timestamp| TXT
    V3 -->|Timestamp| TXT
    A3 <-->|QTextStream| TXT
