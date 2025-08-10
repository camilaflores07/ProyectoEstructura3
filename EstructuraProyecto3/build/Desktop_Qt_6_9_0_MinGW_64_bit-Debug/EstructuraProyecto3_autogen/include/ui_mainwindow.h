/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QTabWidget *tabWidget;
    QWidget *ListaSImple;
    QWidget *widget;
    QGroupBox *groupBox_2;
    QLabel *PosicionLS_3;
    QLineEdit *editPosLS_2;
    QLabel *NumeroLS_2;
    QLineEdit *editNumLS_2;
    QPushButton *btnInsertarLS_2;
    QGroupBox *gbBorrarLS_2;
    QLabel *PosicionLS_4;
    QLineEdit *editDelPosLS_2;
    QPushButton *btnBorrarLS_2;
    QGroupBox *gbBuscarLS_2;
    QLabel *Buscar_2;
    QLineEdit *editFindValLS_2;
    QPushButton *btnBuscarLS_2;
    QWidget *contenedorGraphicsView;
    QGraphicsView *graphicsViewLS;
    QWidget *tab_2;
    QMenuBar *menubar;
    QMenu *menuOperaciones;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        ListaSImple = new QWidget();
        ListaSImple->setObjectName("ListaSImple");
        widget = new QWidget(ListaSImple);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(0, 0, 311, 522));
        groupBox_2 = new QGroupBox(widget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(0, 0, 281, 211));
        PosicionLS_3 = new QLabel(groupBox_2);
        PosicionLS_3->setObjectName("PosicionLS_3");
        PosicionLS_3->setGeometry(QRect(10, 40, 63, 20));
        editPosLS_2 = new QLineEdit(groupBox_2);
        editPosLS_2->setObjectName("editPosLS_2");
        editPosLS_2->setGeometry(QRect(10, 60, 113, 28));
        NumeroLS_2 = new QLabel(groupBox_2);
        NumeroLS_2->setObjectName("NumeroLS_2");
        NumeroLS_2->setGeometry(QRect(10, 100, 63, 20));
        editNumLS_2 = new QLineEdit(groupBox_2);
        editNumLS_2->setObjectName("editNumLS_2");
        editNumLS_2->setGeometry(QRect(10, 120, 113, 28));
        btnInsertarLS_2 = new QPushButton(groupBox_2);
        btnInsertarLS_2->setObjectName("btnInsertarLS_2");
        btnInsertarLS_2->setGeometry(QRect(10, 170, 83, 29));
        gbBorrarLS_2 = new QGroupBox(widget);
        gbBorrarLS_2->setObjectName("gbBorrarLS_2");
        gbBorrarLS_2->setGeometry(QRect(0, 210, 281, 151));
        PosicionLS_4 = new QLabel(gbBorrarLS_2);
        PosicionLS_4->setObjectName("PosicionLS_4");
        PosicionLS_4->setGeometry(QRect(10, 40, 63, 20));
        editDelPosLS_2 = new QLineEdit(gbBorrarLS_2);
        editDelPosLS_2->setObjectName("editDelPosLS_2");
        editDelPosLS_2->setGeometry(QRect(10, 70, 113, 28));
        btnBorrarLS_2 = new QPushButton(gbBorrarLS_2);
        btnBorrarLS_2->setObjectName("btnBorrarLS_2");
        btnBorrarLS_2->setGeometry(QRect(10, 110, 83, 29));
        gbBuscarLS_2 = new QGroupBox(widget);
        gbBuscarLS_2->setObjectName("gbBuscarLS_2");
        gbBuscarLS_2->setGeometry(QRect(0, 360, 281, 121));
        Buscar_2 = new QLabel(gbBuscarLS_2);
        Buscar_2->setObjectName("Buscar_2");
        Buscar_2->setGeometry(QRect(10, 30, 63, 20));
        editFindValLS_2 = new QLineEdit(gbBuscarLS_2);
        editFindValLS_2->setObjectName("editFindValLS_2");
        editFindValLS_2->setGeometry(QRect(10, 50, 113, 28));
        btnBuscarLS_2 = new QPushButton(gbBuscarLS_2);
        btnBuscarLS_2->setObjectName("btnBuscarLS_2");
        btnBuscarLS_2->setGeometry(QRect(10, 90, 83, 29));
        contenedorGraphicsView = new QWidget(ListaSImple);
        contenedorGraphicsView->setObjectName("contenedorGraphicsView");
        contenedorGraphicsView->setGeometry(QRect(300, 0, 501, 522));
        graphicsViewLS = new QGraphicsView(contenedorGraphicsView);
        graphicsViewLS->setObjectName("graphicsViewLS");
        graphicsViewLS->setGeometry(QRect(0, 0, 481, 491));
        graphicsViewLS->viewport()->setProperty("cursor", QVariant(QCursor(Qt::CursorShape::ArrowCursor)));
        tabWidget->addTab(ListaSImple, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        tabWidget->addTab(tab_2, QString());

        gridLayout->addWidget(tabWidget, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        menuOperaciones = new QMenu(menubar);
        menuOperaciones->setObjectName("menuOperaciones");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuOperaciones->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "Insertar", nullptr));
        PosicionLS_3->setText(QCoreApplication::translate("MainWindow", "Posicion", nullptr));
        editPosLS_2->setPlaceholderText(QCoreApplication::translate("MainWindow", "0, 1, 2, 3...", nullptr));
        NumeroLS_2->setText(QCoreApplication::translate("MainWindow", "Numero", nullptr));
        editNumLS_2->setPlaceholderText(QCoreApplication::translate("MainWindow", "0, 1, 2, 3...", nullptr));
        btnInsertarLS_2->setText(QCoreApplication::translate("MainWindow", "Insertar", nullptr));
        gbBorrarLS_2->setTitle(QCoreApplication::translate("MainWindow", "Eliminar", nullptr));
        PosicionLS_4->setText(QCoreApplication::translate("MainWindow", "Posicion", nullptr));
        editDelPosLS_2->setPlaceholderText(QCoreApplication::translate("MainWindow", "0, 1, 2, 3...", nullptr));
        btnBorrarLS_2->setText(QCoreApplication::translate("MainWindow", "Eliminar", nullptr));
        gbBuscarLS_2->setTitle(QCoreApplication::translate("MainWindow", "Busqueda", nullptr));
        Buscar_2->setText(QCoreApplication::translate("MainWindow", "Numero", nullptr));
        editFindValLS_2->setPlaceholderText(QCoreApplication::translate("MainWindow", "Value to Find", nullptr));
        btnBuscarLS_2->setText(QCoreApplication::translate("MainWindow", "Buscar", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(ListaSImple), QCoreApplication::translate("MainWindow", "Tab 1", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("MainWindow", "Tab 2", nullptr));
        menuOperaciones->setTitle(QCoreApplication::translate("MainWindow", "Operaciones", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
