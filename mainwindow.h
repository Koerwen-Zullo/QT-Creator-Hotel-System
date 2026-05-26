#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTableView>
#include <qlabel.h>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_loginbtn_clicked();
    void createCentralWidget();
    void on_exitbtn_clicked();

    void on_viewallroomsbtn_clicked();

    void on_bookaroombtn_clicked();

    void on_cancelaroombtn_clicked();

    void on_adminsettingsbtn_clicked();

    void on_saveandexitbtn_clicked();

    void on_pushButton_clicked();

    void on_viewreturnbtn_clicked();

    void readJsonFile();

    void loadJsonToTable(QTableView *tableview);

    void on_bookreturnbtn_clicked();

    void on_bookbtn_clicked();

    void on_cancelbtn_clicked();

    void on_cancelreturnbtn_clicked();

    void on_viewlogsreturnbtn_clicked();

    void loadFileToLabel(QLabel *label);
    void on_viewlogsbtn_clicked();

    void on_addroombtn_clicked();

    void on_createroombtn_clicked();

    void on_saveandexitbtn_2_clicked();

    void on_deletereturnbtn_2_clicked();

    void on_deleteroombtn_2_clicked();

    void on_deleteroombtn_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
