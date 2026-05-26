    #include "mainwindow.h"
    #include "./ui_mainwindow.h"
    #include <QMessageBox>
    #include <QJsonDocument>
    #include <QJsonArray>
    #include <QJsonObject>
    #include <QStandardItemModel>
    #include <QFile>
    #include <QTextStream>
    #include <QString>
    #include <QDateTime>
    #include <QTextStream>
    #include <QScrollArea>
    MainWindow::MainWindow(QWidget *parent)
        : QMainWindow(parent)
        , ui(new Ui::MainWindow)
    {
        ui->setupUi(this);
        ui -> stackedWidget -> setCurrentWidget(ui -> loginpage);
        ui -> stackedWidget -> setFixedSize(400, 200);
    }

    MainWindow::~MainWindow()
    {
        delete ui;
    }

    struct admin {

        QString adminuser = {"koerwenzullo"};
        QString adminpass = {"zullokoerwen"};
    };

    // central widget (only deploy once)
    void MainWindow::createCentralWidget() {

        // Create a new central widget
        QWidget *central = new QWidget(this);
        setCentralWidget(central);

        // Fix the size of the stacked widget so it doesn't stretch
        ui -> stackedWidget -> setFixedSize(800, 600);
        ui -> stackedWidget -> setSizePolicy(QSizePolicy::Preferred,
                                        QSizePolicy::Preferred); // adjust as needed

        // Center layout: horizontal box with stretch -> widget -> stretch
        QHBoxLayout *hBox = new QHBoxLayout();
        hBox -> addStretch();
        hBox -> addWidget(ui -> stackedWidget);
        hBox -> addStretch();

        // Then vertical box layout: stretch -> hBox -> stretch
        QVBoxLayout *vBox = new QVBoxLayout(central);
        vBox -> addStretch();
        vBox -> addLayout(hBox);
        vBox -> addStretch();
    }

    void MainWindow::loadJsonToTable(QTableView* tableView)
    {
        QString filePath = "C:/C++/Qt/projects/this-is-it/rooms.json";
        QFile file(filePath);
        if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
            QMessageBox::warning(this, "File Open Error", "Cannot open JSON file:\n" + filePath);
            close();
            return;
        }

        QByteArray jsonData = file.readAll();
        file.close();

        QJsonDocument doc = QJsonDocument::fromJson(jsonData);
        if (!doc.isArray()) {
            qWarning("JSON is not an array.");
            return;
        }
        QJsonArray rooms = doc.array();

        QStandardItemModel *model = new QStandardItemModel(this);

        model -> setHorizontalHeaderLabels({"Room Number", "Room Type", "Price", "Booking Status", "Booked By"});

        for (const QJsonValue &val : rooms) {
            QJsonObject room = val.toObject();
            QList<QStandardItem*> rowItems;
            rowItems << new QStandardItem(QString::number(room["room_number"].toInt()));
            rowItems << new QStandardItem(room["room_type"].toString());
            rowItems << new QStandardItem(QString::number(room["price"].toInt()));
            rowItems << new QStandardItem(room["booking_status"].toString());
            rowItems << new QStandardItem(room["booked_by"].toString());

            for (auto &item : rowItems) {
                item->setTextAlignment(Qt::AlignCenter);
            }
            model->appendRow(rowItems);
        }

        tableView -> setModel(model);
        tableView -> setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableView -> setSelectionMode(QAbstractItemView::NoSelection);
        tableView->horizontalHeader()->setSectionResizeMode(QHeaderView::ResizeToContents);
        tableView->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
        tableView->verticalHeader()->setSectionResizeMode(QHeaderView::ResizeToContents);
            tableView->verticalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    }

    void MainWindow::loadFileToLabel(QLabel *label)
    {
        QString filePath("C:/C++/Qt/projects/this-is-it/logs.txt");

        QFile file(filePath);

        if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
            QMessageBox::information(this, "File Error", "Cannot open file for writing" + filePath);
            return;
        }

        QString textStream;
        QTextStream stream(&file);
        while (!stream.atEnd()){

            textStream.append(stream.readLine()+"\n");
        }
        label -> setText(textStream);
        file.close();
    }
    // login page
    void MainWindow::on_loginbtn_clicked()
    {
        QString inputuser = ui -> inputusername -> text().trimmed();
        QString inputpass = ui -> inputpassword -> text().trimmed();

        admin adm;

        if (inputuser == adm.adminuser && inputpass == adm.adminpass) {
            showFullScreen();
            ui -> stackedWidget -> setCurrentWidget(ui -> mainmenupage);
            createCentralWidget();
        } else {
            QMessageBox::warning(this, "Nandemonai Hoteru",
                                 "Invalid Username or Password."
                                 "\n Please Try Again.");
            ui -> inputusername -> clear();
            ui -> inputpassword -> clear();
            ui -> inputusername -> setFocus();
        }
    }

    void MainWindow::on_exitbtn_clicked()
    {
        QMessageBox::information(this, "Nandemonai Hoteru",
                                "Thank you for using the system."
                                 "\n Sayonara.");
        close();
    }
    // ----------------------------------------------------------------------------------------//

    // main menu
    void MainWindow::on_viewallroomsbtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> viewallroomspage);
        loadJsonToTable(ui -> tableView);
    }

    void MainWindow::on_bookaroombtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> bookaroompage);
        loadJsonToTable(ui -> bookroomtableview);
    }

    void MainWindow::on_cancelaroombtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> cancelaroompage);
        loadJsonToTable(ui -> cancelroomtableview);
    }

    void MainWindow::on_adminsettingsbtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> adminmenupage);
    }

    void MainWindow::on_saveandexitbtn_clicked()
    {
        close();
    }
    // -----------------------------------------------------------------------------------------//

    // view all rooms
    void MainWindow::on_viewreturnbtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> mainmenupage);
         ui -> stackedWidget -> setFixedSize(800, 600);
    }
    // -------------------------------------------------------------------------------------------//

    //book room
    void MainWindow::on_bookbtn_clicked()
    {
        QString inputroomnumber = ui -> bookinputroomnumber-> text().trimmed();
        QString inputbookername = ui -> bookinputbookername-> text().trimmed();

        if (inputroomnumber.isEmpty() || inputbookername.isEmpty()) {
            QMessageBox::warning(this, "Input Error", "Please enter both room number and booker name.");
            ui->bookinputroomnumber->setFocus();
            return;
        }

        QString filePath = "C:/C++/Qt/projects/this-is-it/rooms.json";
        QFile file(filePath);

        if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
            QMessageBox::warning(this, "File Open Error", "Cannot open JSON file:\n" + filePath);
            return;
        }

        QByteArray jsonData = file.readAll();
        file.close();

        QJsonDocument doc = QJsonDocument::fromJson(jsonData);
        if (!doc.isArray()) {
            QMessageBox::warning(this, "File Open Error", "Json is not an array\n" + filePath);
            return;
        }

        QJsonArray rooms = doc.array();
        bool found = false;

        for (int i = 0; i < rooms.size(); ++i) {
            QJsonObject room = rooms[i].toObject();
            int convertroomnumber = inputroomnumber.toInt();

            if (room.contains("room_number") && room["booking_status"] == "available"
                                                     && room["room_number"] == convertroomnumber) {
                room["booked_by"] = inputbookername;
                room["booking_status"] = "unavailable";
                rooms.replace(i, room);
                found = true;
                break;
            }
        }

        if (!found) {
            QMessageBox::information(this, "Error", "Invalid room number or room occupied.");
            ui->bookinputroomnumber->setFocus();
            return;
        }

        if (!file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate)) {
            QMessageBox::warning(this, "File Write Error", "Cannot write to JSON file:\n" + filePath);
            return;
        }

        QJsonDocument newDoc(rooms);
        file.write(newDoc.toJson());
        file.close();

        QDateTime current = QDateTime::currentDateTime();
        QString text = "Room: " + inputroomnumber + " booked for: " + inputbookername + " at"
                       + current.toString(" yyyy-MM-dd hh:mm:ss\n");

        QString filePath2 = ("C:/C++/Qt/projects/this-is-it/logs.txt");

        QFile file2(filePath2);

        if (!file2.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Append)) {
            QMessageBox::information(this, "File Error", "Cannot open file for writing" + filePath2);
            return;
        }

        file2.write(text.toUtf8());

        QMessageBox::information(this, "Success", "Room booked successfully!");
        loadJsonToTable(ui -> bookroomtableview);
    }


    void MainWindow::on_bookreturnbtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> mainmenupage);
    }
    //-----------------------------------------------------------------------------------------//
    // cancel room
    void MainWindow::on_cancelbtn_clicked()
    {
        QString inputroomnumber = ui -> cancelinputroomnumber -> text().trimmed();
        QString inputbookername = ui -> cancelinputbookername -> text().trimmed();

        QString filePath = "C:/C++/Qt/projects/this-is-it/rooms.json";
        QFile file(filePath);

        if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
            QMessageBox::warning(this, "File Open Error", "Cannot open JSON file:\n" + filePath);
            return;
        }

        QByteArray jsonData = file.readAll();
        file.close();

        QJsonDocument doc = QJsonDocument::fromJson(jsonData);
        if (!doc.isArray()) {
            qWarning("JSON is not an array.");
            return;
        }

        QJsonArray rooms = doc.array();
        bool available = false;

        int intRoomNumber = inputroomnumber.toInt();
        for (int i = 0; i < rooms.size(); i++) {
            QJsonObject room = rooms[i].toObject();
            if (room.contains("booking_status") && room["booking_status"].toString() == "unavailable" &&
                room.contains("room_number") && room["room_number"] == intRoomNumber
                && room["booked_by"].toString() == inputbookername)
            {
                room["booked_by"] = "none";
                room["booking_status"] = "available";
                rooms.replace(i, room);
                available = true;
                break;
            }
        }

        if (!available) {
            QMessageBox::information(this, "Error", "Room not found, vacant,\n "
                                                    "or name does not match the room number");
            ui->bookinputroomnumber->setFocus();
            return;
        }

        if (!file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate)) {
            QMessageBox::warning(this, "File Write Error", "Cannot write to JSON file:\n" + filePath);
            return;
        }

        QDateTime current = QDateTime::currentDateTime();
        QString text = "Cancelled Room: " + inputroomnumber + " for " + inputbookername +
                       " at " + current.toString("yyyy-MM-dd hh:mm:ss\n");

        QJsonDocument newDoc(rooms);
        file.write(newDoc.toJson());
        file.close();

        QString filePath2 = "C:/C++/Qt/projects/this-is-it/logs.txt";

        QFile file2(filePath2);

        if (!file2.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Append)) {
            QMessageBox::information(this, "File Error", "Cannot open file for writing" + filePath2);
            return;
        }

        file2.write(text.toUtf8());

        QMessageBox::information(this, "Success", "Room cancelled successfully!");
        loadJsonToTable(ui -> cancelroomtableview);
    }

    void MainWindow::on_cancelreturnbtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> mainmenupage);
    }

    // admin settings
    void MainWindow::on_viewlogsreturnbtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget( ui-> adminmenupage);
    }


    void MainWindow::on_viewlogsbtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget( ui-> viewlogspage);
        loadFileToLabel(ui -> logslist);
    }

    // add room
    void MainWindow::on_addroombtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget( ui-> addroompage);
    }


    void MainWindow::on_createroombtn_clicked()
    {
        QString inputroomnumber = ui->addinputroomnumber->text().trimmed();
        QString inputroomtype = ui->addinputroomtype->text().trimmed();
        QString inputroomprice = ui->addinputroomprice->text().trimmed();
        QString inputadminpassword = ui->addinputadminpassword->text().trimmed();

        if (inputroomnumber.isEmpty() || inputroomtype.isEmpty()
            || inputroomprice.isEmpty() || inputadminpassword.isEmpty()) {
            QMessageBox::warning(this, "No inputs", "Input is not complete. Please Try Again");
            return;
        }

        admin adm;

        QString filePath = "C:/C++/Qt/projects/this-is-it/rooms.json";
        QFile file(filePath);

        if (!file.open(QIODevice::ReadOnly)) {
            QMessageBox::warning(this, "File Open Error", "Cannot open JSON file:\n" + filePath);
            return;
        }

        QByteArray jsonData = file.readAll();
        file.close();

        QJsonDocument doc = QJsonDocument::fromJson(jsonData);
        QJsonArray rooms = doc.array();

        // 1. Check if room already exists
        for (int i = 0; i < rooms.size(); ++i) {
            QJsonObject room = rooms[i].toObject();
            if (room["room_number"].toInt() == inputroomnumber.toInt()) {
                QMessageBox::information(this, "Room Exists", "Room already exists in the system");
                return; // Stop here
            }
        }

        // 2. Check admin password
        if (adm.adminpass != inputadminpassword) {
            QMessageBox::warning(this, "Invalid Password", "Admin password is incorrect");
            return;
        }

        // 3. Add new room
        QJsonObject newRoom;
        newRoom["room_number"] = inputroomnumber.toInt();
        newRoom["room_type"] = inputroomtype;
        newRoom["price"] = inputroomprice.toInt();
        newRoom["booked_by"] = "none";
        newRoom["booking_status"] = "available";

        rooms.append(newRoom);

        // 4. Save updated JSON back to file
        if (!file.open(QIODevice::WriteOnly)) {
            QMessageBox::information(this, "File Open Error", "Cannot Open File for Writing:\n" + filePath);
            return;
        }
        QJsonDocument newDoc(rooms);
        file.write(newDoc.toJson(QJsonDocument::Indented));
        file.close();

        QMessageBox::information(this, "Success", "Room added successfully!");
    }

    void MainWindow::on_saveandexitbtn_2_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> mainmenupage);
    }


    void MainWindow::on_deletereturnbtn_2_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> adminmenupage);
    }


    void MainWindow::on_deleteroombtn_2_clicked()
    {
        // gather user inputs
        QString inputroomnumberStr = ui->deleteinputroomnumber->text().trimmed();
        QString inputadminpassword = ui->deleteinputadminpassword->text().trimmed();

        // Convert room number to int
        bool ok;
        int inputroomnumber = inputroomnumberStr.toInt(&ok);
        if (!ok) {
            QMessageBox::warning(this, "Error", "Please enter a valid room number.");
            return;
        }

        // Parse JSON data
        QString filePath = "C:/C++/Qt/projects/this-is-it/rooms.json";
        QFile file(filePath);
        if (!file.open(QIODevice::ReadOnly)) {
            QMessageBox::warning(this, "File Open Error", "Cannot open file:\n" + filePath);
            return;
        }

        QByteArray jsonData = file.readAll();
        file.close();

        QJsonDocument doc = QJsonDocument::fromJson(jsonData);
        QJsonArray rooms = doc.array();

        // Verify admin password
        admin adm;
        if (inputadminpassword != adm.adminpass) {
            QMessageBox::information(this, "Error", "Password does not match.");
            return;
        }

        bool found = false;

        // Loop through rooms to delete and renumber
        for (int i = 0; i < rooms.size(); i++) {
            QJsonObject room = rooms[i].toObject();

            if (room.contains("room_number") && room["room_number"].toInt() == inputroomnumber) {
                rooms.removeAt(i);  // remove the room
                found = true;
                i--;  // stay at current index after removal
            } else if (found) {
                int currentNum = room["room_number"].toInt();
                room["room_number"] = currentNum - 1;  // shift remaining rooms down
                rooms[i] = room;  // write updated room back to array
            }
        }

        if (!found) {
            QMessageBox::information(this, "Error", "Room does not exist.");
            return;
        }

        // Save updated array back to JSON file
        QJsonDocument newDoc(rooms);
        if (!file.open(QIODevice::WriteOnly)) {
            QMessageBox::warning(this, "Error", "Cannot write file:\n" + filePath);
            return;
        }

        file.write(newDoc.toJson());
        file.close();

        QMessageBox::information(this, "Success", "Room deleted and remaining rooms renumbered.");
    }

    void MainWindow::on_deleteroombtn_clicked()
    {
        ui -> stackedWidget -> setCurrentWidget(ui -> deleteroompage);
    }

