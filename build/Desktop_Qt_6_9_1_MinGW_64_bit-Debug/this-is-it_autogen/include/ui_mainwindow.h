/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_2;
    QStackedWidget *stackedWidget;
    QWidget *loginpage;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QFormLayout *formLayout;
    QLabel *label_2;
    QLineEdit *inputusername;
    QLabel *label_3;
    QLineEdit *inputpassword;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *exitbtn;
    QPushButton *loginbtn;
    QWidget *mainmenupage;
    QGridLayout *gridLayout_4;
    QGridLayout *gridLayout_3;
    QLabel *label_4;
    QPushButton *viewallroomsbtn;
    QPushButton *bookaroombtn;
    QPushButton *cancelaroombtn;
    QPushButton *adminsettingsbtn;
    QPushButton *saveandexitbtn;
    QWidget *viewallroomspage;
    QGridLayout *gridLayout_10;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_12;
    QTableView *tableView;
    QHBoxLayout *horizontalLayout_12;
    QSpacerItem *horizontalSpacer_4;
    QPushButton *viewreturnbtn;
    QWidget *bookaroompage;
    QGridLayout *gridLayout_5;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_5;
    QTableView *bookroomtableview;
    QVBoxLayout *verticalLayout_2;
    QFormLayout *formLayout_2;
    QLabel *label_6;
    QLineEdit *bookinputroomnumber;
    QLabel *label_7;
    QLineEdit *bookinputbookername;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *bookreturnbtn;
    QPushButton *bookbtn;
    QWidget *cancelaroompage;
    QGridLayout *gridLayout_6;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_9;
    QTableView *cancelroomtableview;
    QVBoxLayout *verticalLayout_5;
    QFormLayout *formLayout_3;
    QLabel *label_10;
    QLineEdit *cancelinputroomnumber;
    QLabel *label_11;
    QLineEdit *cancelinputbookername;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *cancelreturnbtn;
    QPushButton *cancelbtn;
    QWidget *adminmenupage;
    QGridLayout *gridLayout_8;
    QGridLayout *gridLayout_7;
    QPushButton *addroombtn;
    QPushButton *deleteroombtn;
    QPushButton *viewlogsbtn;
    QPushButton *saveandexitbtn_2;
    QLabel *label_8;
    QWidget *addroompage;
    QGridLayout *gridLayout_13;
    QVBoxLayout *verticalLayout_7;
    QLabel *label_14;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_15;
    QLineEdit *addinputroomnumber;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_16;
    QLineEdit *addinputroomtype;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_17;
    QLineEdit *addinputroomprice;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_18;
    QLineEdit *addinputadminpassword;
    QHBoxLayout *horizontalLayout_8;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *createreturnbtn;
    QPushButton *createroombtn;
    QWidget *deleteroompage;
    QGridLayout *gridLayout_14;
    QVBoxLayout *verticalLayout_8;
    QLabel *label_19;
    QHBoxLayout *horizontalLayout_10;
    QLabel *label_20;
    QLineEdit *deleteinputroomnumber;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_21;
    QLineEdit *deleteinputadminpassword;
    QHBoxLayout *horizontalLayout_9;
    QSpacerItem *horizontalSpacer_6;
    QPushButton *deletereturnbtn_2;
    QPushButton *deleteroombtn_2;
    QWidget *viewlogspage;
    QGridLayout *gridLayout_11;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_13;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents_3;
    QGridLayout *gridLayout_12;
    QLabel *logslist;
    QPushButton *viewlogsreturnbtn;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(339, 346);
        MainWindow->setStyleSheet(QString::fromUtf8("sdsas"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout_2 = new QGridLayout(centralwidget);
        gridLayout_2->setObjectName("gridLayout_2");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        loginpage = new QWidget();
        loginpage->setObjectName("loginpage");
        gridLayout = new QGridLayout(loginpage);
        gridLayout->setObjectName("gridLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(loginpage);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label->setWordWrap(false);

        verticalLayout->addWidget(label);

        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        label_2 = new QLabel(loginpage);
        label_2->setObjectName("label_2");
        label_2->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, label_2);

        inputusername = new QLineEdit(loginpage);
        inputusername->setObjectName("inputusername");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, inputusername);

        label_3 = new QLabel(loginpage);
        label_3->setObjectName("label_3");
        label_3->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, label_3);

        inputpassword = new QLineEdit(loginpage);
        inputpassword->setObjectName("inputpassword");
        inputpassword->setEchoMode(QLineEdit::EchoMode::Password);

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, inputpassword);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        exitbtn = new QPushButton(loginpage);
        exitbtn->setObjectName("exitbtn");
        exitbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout->addWidget(exitbtn);

        loginbtn = new QPushButton(loginpage);
        loginbtn->setObjectName("loginbtn");
        loginbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout->addWidget(loginbtn);


        formLayout->setLayout(2, QFormLayout::ItemRole::FieldRole, horizontalLayout);


        verticalLayout->addLayout(formLayout);


        gridLayout->addLayout(verticalLayout, 0, 0, 1, 1);

        stackedWidget->addWidget(loginpage);
        mainmenupage = new QWidget();
        mainmenupage->setObjectName("mainmenupage");
        gridLayout_4 = new QGridLayout(mainmenupage);
        gridLayout_4->setObjectName("gridLayout_4");
        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        label_4 = new QLabel(mainmenupage);
        label_4->setObjectName("label_4");
        label_4->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_4->setWordWrap(false);

        gridLayout_3->addWidget(label_4, 0, 0, 1, 1);

        viewallroomsbtn = new QPushButton(mainmenupage);
        viewallroomsbtn->setObjectName("viewallroomsbtn");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(viewallroomsbtn->sizePolicy().hasHeightForWidth());
        viewallroomsbtn->setSizePolicy(sizePolicy);
        viewallroomsbtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        viewallroomsbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_3->addWidget(viewallroomsbtn, 1, 0, 1, 1);

        bookaroombtn = new QPushButton(mainmenupage);
        bookaroombtn->setObjectName("bookaroombtn");
        sizePolicy.setHeightForWidth(bookaroombtn->sizePolicy().hasHeightForWidth());
        bookaroombtn->setSizePolicy(sizePolicy);
        bookaroombtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        bookaroombtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_3->addWidget(bookaroombtn, 2, 0, 1, 1);

        cancelaroombtn = new QPushButton(mainmenupage);
        cancelaroombtn->setObjectName("cancelaroombtn");
        sizePolicy.setHeightForWidth(cancelaroombtn->sizePolicy().hasHeightForWidth());
        cancelaroombtn->setSizePolicy(sizePolicy);
        cancelaroombtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        cancelaroombtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_3->addWidget(cancelaroombtn, 3, 0, 1, 1);

        adminsettingsbtn = new QPushButton(mainmenupage);
        adminsettingsbtn->setObjectName("adminsettingsbtn");
        sizePolicy.setHeightForWidth(adminsettingsbtn->sizePolicy().hasHeightForWidth());
        adminsettingsbtn->setSizePolicy(sizePolicy);
        adminsettingsbtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        adminsettingsbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_3->addWidget(adminsettingsbtn, 4, 0, 1, 1);

        saveandexitbtn = new QPushButton(mainmenupage);
        saveandexitbtn->setObjectName("saveandexitbtn");
        sizePolicy.setHeightForWidth(saveandexitbtn->sizePolicy().hasHeightForWidth());
        saveandexitbtn->setSizePolicy(sizePolicy);
        saveandexitbtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        saveandexitbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_3->addWidget(saveandexitbtn, 5, 0, 1, 1);


        gridLayout_4->addLayout(gridLayout_3, 0, 0, 1, 1);

        stackedWidget->addWidget(mainmenupage);
        viewallroomspage = new QWidget();
        viewallroomspage->setObjectName("viewallroomspage");
        gridLayout_10 = new QGridLayout(viewallroomspage);
        gridLayout_10->setObjectName("gridLayout_10");
        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setObjectName("verticalLayout_9");
        label_12 = new QLabel(viewallroomspage);
        label_12->setObjectName("label_12");
        label_12->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label_12->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_12->setWordWrap(false);

        verticalLayout_9->addWidget(label_12);

        tableView = new QTableView(viewallroomspage);
        tableView->setObjectName("tableView");
        tableView->setStyleSheet(QString::fromUtf8("QTableView {\n"
"	font: 16pt \"Viner Hand ITC\";\n"
"}"));

        verticalLayout_9->addWidget(tableView);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_4);

        viewreturnbtn = new QPushButton(viewallroomspage);
        viewreturnbtn->setObjectName("viewreturnbtn");
        viewreturnbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_12->addWidget(viewreturnbtn);


        verticalLayout_9->addLayout(horizontalLayout_12);


        gridLayout_10->addLayout(verticalLayout_9, 0, 0, 1, 1);

        stackedWidget->addWidget(viewallroomspage);
        bookaroompage = new QWidget();
        bookaroompage->setObjectName("bookaroompage");
        gridLayout_5 = new QGridLayout(bookaroompage);
        gridLayout_5->setObjectName("gridLayout_5");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        label_5 = new QLabel(bookaroompage);
        label_5->setObjectName("label_5");
        label_5->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label_5->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_5->setWordWrap(false);

        verticalLayout_3->addWidget(label_5);

        bookroomtableview = new QTableView(bookaroompage);
        bookroomtableview->setObjectName("bookroomtableview");

        verticalLayout_3->addWidget(bookroomtableview);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        formLayout_2 = new QFormLayout();
        formLayout_2->setObjectName("formLayout_2");
        label_6 = new QLabel(bookaroompage);
        label_6->setObjectName("label_6");
        label_6->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        formLayout_2->setWidget(0, QFormLayout::ItemRole::LabelRole, label_6);

        bookinputroomnumber = new QLineEdit(bookaroompage);
        bookinputroomnumber->setObjectName("bookinputroomnumber");

        formLayout_2->setWidget(0, QFormLayout::ItemRole::FieldRole, bookinputroomnumber);

        label_7 = new QLabel(bookaroompage);
        label_7->setObjectName("label_7");
        label_7->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        formLayout_2->setWidget(1, QFormLayout::ItemRole::LabelRole, label_7);

        bookinputbookername = new QLineEdit(bookaroompage);
        bookinputbookername->setObjectName("bookinputbookername");

        formLayout_2->setWidget(1, QFormLayout::ItemRole::FieldRole, bookinputbookername);


        verticalLayout_2->addLayout(formLayout_2);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        bookreturnbtn = new QPushButton(bookaroompage);
        bookreturnbtn->setObjectName("bookreturnbtn");
        bookreturnbtn->setStyleSheet(QString::fromUtf8("QPushButton {	\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_2->addWidget(bookreturnbtn);

        bookbtn = new QPushButton(bookaroompage);
        bookbtn->setObjectName("bookbtn");
        bookbtn->setStyleSheet(QString::fromUtf8("QPushButton {	\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_2->addWidget(bookbtn);


        verticalLayout_2->addLayout(horizontalLayout_2);


        verticalLayout_3->addLayout(verticalLayout_2);


        gridLayout_5->addLayout(verticalLayout_3, 0, 0, 1, 1);

        stackedWidget->addWidget(bookaroompage);
        cancelaroompage = new QWidget();
        cancelaroompage->setObjectName("cancelaroompage");
        gridLayout_6 = new QGridLayout(cancelaroompage);
        gridLayout_6->setObjectName("gridLayout_6");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        label_9 = new QLabel(cancelaroompage);
        label_9->setObjectName("label_9");
        label_9->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label_9->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_9->setWordWrap(false);

        verticalLayout_4->addWidget(label_9);

        cancelroomtableview = new QTableView(cancelaroompage);
        cancelroomtableview->setObjectName("cancelroomtableview");

        verticalLayout_4->addWidget(cancelroomtableview);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        formLayout_3 = new QFormLayout();
        formLayout_3->setObjectName("formLayout_3");
        label_10 = new QLabel(cancelaroompage);
        label_10->setObjectName("label_10");
        label_10->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        formLayout_3->setWidget(0, QFormLayout::ItemRole::LabelRole, label_10);

        cancelinputroomnumber = new QLineEdit(cancelaroompage);
        cancelinputroomnumber->setObjectName("cancelinputroomnumber");

        formLayout_3->setWidget(0, QFormLayout::ItemRole::FieldRole, cancelinputroomnumber);

        label_11 = new QLabel(cancelaroompage);
        label_11->setObjectName("label_11");
        label_11->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        formLayout_3->setWidget(1, QFormLayout::ItemRole::LabelRole, label_11);

        cancelinputbookername = new QLineEdit(cancelaroompage);
        cancelinputbookername->setObjectName("cancelinputbookername");

        formLayout_3->setWidget(1, QFormLayout::ItemRole::FieldRole, cancelinputbookername);


        verticalLayout_5->addLayout(formLayout_3);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        cancelreturnbtn = new QPushButton(cancelaroompage);
        cancelreturnbtn->setObjectName("cancelreturnbtn");
        cancelreturnbtn->setStyleSheet(QString::fromUtf8("QPushButton {	\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_3->addWidget(cancelreturnbtn);

        cancelbtn = new QPushButton(cancelaroompage);
        cancelbtn->setObjectName("cancelbtn");
        cancelbtn->setStyleSheet(QString::fromUtf8("QPushButton {	\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_3->addWidget(cancelbtn);


        verticalLayout_5->addLayout(horizontalLayout_3);


        verticalLayout_4->addLayout(verticalLayout_5);


        gridLayout_6->addLayout(verticalLayout_4, 0, 0, 1, 1);

        stackedWidget->addWidget(cancelaroompage);
        adminmenupage = new QWidget();
        adminmenupage->setObjectName("adminmenupage");
        gridLayout_8 = new QGridLayout(adminmenupage);
        gridLayout_8->setObjectName("gridLayout_8");
        gridLayout_7 = new QGridLayout();
        gridLayout_7->setObjectName("gridLayout_7");
        addroombtn = new QPushButton(adminmenupage);
        addroombtn->setObjectName("addroombtn");
        sizePolicy.setHeightForWidth(addroombtn->sizePolicy().hasHeightForWidth());
        addroombtn->setSizePolicy(sizePolicy);
        addroombtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        addroombtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_7->addWidget(addroombtn, 1, 0, 1, 1);

        deleteroombtn = new QPushButton(adminmenupage);
        deleteroombtn->setObjectName("deleteroombtn");
        sizePolicy.setHeightForWidth(deleteroombtn->sizePolicy().hasHeightForWidth());
        deleteroombtn->setSizePolicy(sizePolicy);
        deleteroombtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        deleteroombtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_7->addWidget(deleteroombtn, 2, 0, 1, 1);

        viewlogsbtn = new QPushButton(adminmenupage);
        viewlogsbtn->setObjectName("viewlogsbtn");
        sizePolicy.setHeightForWidth(viewlogsbtn->sizePolicy().hasHeightForWidth());
        viewlogsbtn->setSizePolicy(sizePolicy);
        viewlogsbtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        viewlogsbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_7->addWidget(viewlogsbtn, 3, 0, 1, 1);

        saveandexitbtn_2 = new QPushButton(adminmenupage);
        saveandexitbtn_2->setObjectName("saveandexitbtn_2");
        sizePolicy.setHeightForWidth(saveandexitbtn_2->sizePolicy().hasHeightForWidth());
        saveandexitbtn_2->setSizePolicy(sizePolicy);
        saveandexitbtn_2->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        saveandexitbtn_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 28pt \"Viner Hand ITC\";\n"
"}"));

        gridLayout_7->addWidget(saveandexitbtn_2, 4, 0, 1, 1);

        label_8 = new QLabel(adminmenupage);
        label_8->setObjectName("label_8");
        label_8->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label_8->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_8->setWordWrap(false);

        gridLayout_7->addWidget(label_8, 0, 0, 1, 1);


        gridLayout_8->addLayout(gridLayout_7, 0, 0, 1, 1);

        stackedWidget->addWidget(adminmenupage);
        addroompage = new QWidget();
        addroompage->setObjectName("addroompage");
        gridLayout_13 = new QGridLayout(addroompage);
        gridLayout_13->setObjectName("gridLayout_13");
        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        label_14 = new QLabel(addroompage);
        label_14->setObjectName("label_14");
        label_14->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label_14->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_14->setWordWrap(false);

        verticalLayout_7->addWidget(label_14);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label_15 = new QLabel(addroompage);
        label_15->setObjectName("label_15");
        label_15->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_4->addWidget(label_15);

        addinputroomnumber = new QLineEdit(addroompage);
        addinputroomnumber->setObjectName("addinputroomnumber");

        horizontalLayout_4->addWidget(addinputroomnumber);


        verticalLayout_7->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_16 = new QLabel(addroompage);
        label_16->setObjectName("label_16");
        label_16->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_5->addWidget(label_16);

        addinputroomtype = new QLineEdit(addroompage);
        addinputroomtype->setObjectName("addinputroomtype");

        horizontalLayout_5->addWidget(addinputroomtype);


        verticalLayout_7->addLayout(horizontalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        label_17 = new QLabel(addroompage);
        label_17->setObjectName("label_17");
        label_17->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_6->addWidget(label_17);

        addinputroomprice = new QLineEdit(addroompage);
        addinputroomprice->setObjectName("addinputroomprice");

        horizontalLayout_6->addWidget(addinputroomprice);


        verticalLayout_7->addLayout(horizontalLayout_6);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        label_18 = new QLabel(addroompage);
        label_18->setObjectName("label_18");
        label_18->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_7->addWidget(label_18);

        addinputadminpassword = new QLineEdit(addroompage);
        addinputadminpassword->setObjectName("addinputadminpassword");

        horizontalLayout_7->addWidget(addinputadminpassword);


        verticalLayout_7->addLayout(horizontalLayout_7);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_5);

        createreturnbtn = new QPushButton(addroompage);
        createreturnbtn->setObjectName("createreturnbtn");
        createreturnbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_8->addWidget(createreturnbtn);

        createroombtn = new QPushButton(addroompage);
        createroombtn->setObjectName("createroombtn");
        createroombtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_8->addWidget(createroombtn);


        verticalLayout_7->addLayout(horizontalLayout_8);


        gridLayout_13->addLayout(verticalLayout_7, 0, 0, 1, 1);

        stackedWidget->addWidget(addroompage);
        deleteroompage = new QWidget();
        deleteroompage->setObjectName("deleteroompage");
        gridLayout_14 = new QGridLayout(deleteroompage);
        gridLayout_14->setObjectName("gridLayout_14");
        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName("verticalLayout_8");
        label_19 = new QLabel(deleteroompage);
        label_19->setObjectName("label_19");
        label_19->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label_19->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_19->setWordWrap(false);

        verticalLayout_8->addWidget(label_19);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        label_20 = new QLabel(deleteroompage);
        label_20->setObjectName("label_20");
        label_20->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_10->addWidget(label_20);

        deleteinputroomnumber = new QLineEdit(deleteroompage);
        deleteinputroomnumber->setObjectName("deleteinputroomnumber");

        horizontalLayout_10->addWidget(deleteinputroomnumber);


        verticalLayout_8->addLayout(horizontalLayout_10);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        label_21 = new QLabel(deleteroompage);
        label_21->setObjectName("label_21");
        label_21->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 10pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_11->addWidget(label_21);

        deleteinputadminpassword = new QLineEdit(deleteroompage);
        deleteinputadminpassword->setObjectName("deleteinputadminpassword");

        horizontalLayout_11->addWidget(deleteinputadminpassword);


        verticalLayout_8->addLayout(horizontalLayout_11);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_6);

        deletereturnbtn_2 = new QPushButton(deleteroompage);
        deletereturnbtn_2->setObjectName("deletereturnbtn_2");
        deletereturnbtn_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_9->addWidget(deletereturnbtn_2);

        deleteroombtn_2 = new QPushButton(deleteroompage);
        deleteroombtn_2->setObjectName("deleteroombtn_2");
        deleteroombtn_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 12pt \"Viner Hand ITC\";\n"
"}"));

        horizontalLayout_9->addWidget(deleteroombtn_2);


        verticalLayout_8->addLayout(horizontalLayout_9);


        gridLayout_14->addLayout(verticalLayout_8, 0, 0, 1, 1);

        stackedWidget->addWidget(deleteroompage);
        viewlogspage = new QWidget();
        viewlogspage->setObjectName("viewlogspage");
        gridLayout_11 = new QGridLayout(viewlogspage);
        gridLayout_11->setObjectName("gridLayout_11");
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        label_13 = new QLabel(viewlogspage);
        label_13->setObjectName("label_13");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label_13->sizePolicy().hasHeightForWidth());
        label_13->setSizePolicy(sizePolicy1);
        label_13->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	font: 24pt \"Viner Hand ITC\";\n"
"}"));
        label_13->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_13->setWordWrap(false);

        verticalLayout_6->addWidget(label_13);

        scrollArea = new QScrollArea(viewlogspage);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAsNeeded);
        scrollArea->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustToContents);
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents_3 = new QWidget();
        scrollAreaWidgetContents_3->setObjectName("scrollAreaWidgetContents_3");
        scrollAreaWidgetContents_3->setGeometry(QRect(0, 0, 311, 242));
        gridLayout_12 = new QGridLayout(scrollAreaWidgetContents_3);
        gridLayout_12->setObjectName("gridLayout_12");
        logslist = new QLabel(scrollAreaWidgetContents_3);
        logslist->setObjectName("logslist");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::MinimumExpanding, QSizePolicy::Policy::MinimumExpanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(logslist->sizePolicy().hasHeightForWidth());
        logslist->setSizePolicy(sizePolicy2);
        logslist->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	\n"
"	font: 14pt \"Viner Hand ITC\";\n"
"}"));
        logslist->setScaledContents(true);
        logslist->setWordWrap(true);

        gridLayout_12->addWidget(logslist, 0, 0, 1, 1);

        scrollArea->setWidget(scrollAreaWidgetContents_3);

        verticalLayout_6->addWidget(scrollArea);

        viewlogsreturnbtn = new QPushButton(viewlogspage);
        viewlogsreturnbtn->setObjectName("viewlogsreturnbtn");
        viewlogsreturnbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	font: 14pt \"Viner Hand ITC\";\n"
"}"));

        verticalLayout_6->addWidget(viewlogsreturnbtn);


        gridLayout_11->addLayout(verticalLayout_6, 0, 0, 1, 1);

        stackedWidget->addWidget(viewlogspage);

        gridLayout_2->addWidget(stackedWidget, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Username: ", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Password: ", nullptr));
        exitbtn->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        loginbtn->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        viewallroomsbtn->setText(QCoreApplication::translate("MainWindow", "View All Rooms", nullptr));
        bookaroombtn->setText(QCoreApplication::translate("MainWindow", "Book a Room", nullptr));
        cancelaroombtn->setText(QCoreApplication::translate("MainWindow", "Cancel a Room", nullptr));
        adminsettingsbtn->setText(QCoreApplication::translate("MainWindow", "Admin Settings", nullptr));
        saveandexitbtn->setText(QCoreApplication::translate("MainWindow", "Save and Exit", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        viewreturnbtn->setText(QCoreApplication::translate("MainWindow", "Return", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Room Number:", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Booker Name:", nullptr));
        bookreturnbtn->setText(QCoreApplication::translate("MainWindow", "Return", nullptr));
        bookbtn->setText(QCoreApplication::translate("MainWindow", "Book ", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "Room Number:", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "Booker Name:", nullptr));
        cancelreturnbtn->setText(QCoreApplication::translate("MainWindow", "Return", nullptr));
        cancelbtn->setText(QCoreApplication::translate("MainWindow", "Cancel", nullptr));
        addroombtn->setText(QCoreApplication::translate("MainWindow", "Add a Room", nullptr));
        deleteroombtn->setText(QCoreApplication::translate("MainWindow", "Delete A Room", nullptr));
        viewlogsbtn->setText(QCoreApplication::translate("MainWindow", "View Logs", nullptr));
        saveandexitbtn_2->setText(QCoreApplication::translate("MainWindow", "Save and Exit", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        label_15->setText(QCoreApplication::translate("MainWindow", "Room Number:", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Room Type:", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Price:", nullptr));
        label_18->setText(QCoreApplication::translate("MainWindow", "Password:", nullptr));
        createreturnbtn->setText(QCoreApplication::translate("MainWindow", "Return", nullptr));
        createroombtn->setText(QCoreApplication::translate("MainWindow", "Create Room", nullptr));
        label_19->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        label_20->setText(QCoreApplication::translate("MainWindow", "Room Number:", nullptr));
        label_21->setText(QCoreApplication::translate("MainWindow", "Password:", nullptr));
        deletereturnbtn_2->setText(QCoreApplication::translate("MainWindow", "Return", nullptr));
        deleteroombtn_2->setText(QCoreApplication::translate("MainWindow", "Delete Room", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "Nandemonai Hoteru", nullptr));
        logslist->setText(QString());
        viewlogsreturnbtn->setText(QCoreApplication::translate("MainWindow", "Return", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
