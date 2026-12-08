/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.6.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QLabel *label0;
    QLineEdit *lineEditN;
    QLabel *label1;
    QLineEdit *lineEditRows;
    QLabel *label2;
    QLineEdit *lineEditCols;
    QLabel *label3;
    QLineEdit *lineEditK;
    QPushButton *pushButton;
    QPlainTextEdit *textOutput;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        label0 = new QLabel(centralwidget);
        label0->setObjectName("label0");

        verticalLayout->addWidget(label0);

        lineEditN = new QLineEdit(centralwidget);
        lineEditN->setObjectName("lineEditN");

        verticalLayout->addWidget(lineEditN);

        label1 = new QLabel(centralwidget);
        label1->setObjectName("label1");

        verticalLayout->addWidget(label1);

        lineEditRows = new QLineEdit(centralwidget);
        lineEditRows->setObjectName("lineEditRows");

        verticalLayout->addWidget(lineEditRows);

        label2 = new QLabel(centralwidget);
        label2->setObjectName("label2");

        verticalLayout->addWidget(label2);

        lineEditCols = new QLineEdit(centralwidget);
        lineEditCols->setObjectName("lineEditCols");

        verticalLayout->addWidget(lineEditCols);

        label3 = new QLabel(centralwidget);
        label3->setObjectName("label3");

        verticalLayout->addWidget(label3);

        lineEditK = new QLineEdit(centralwidget);
        lineEditK->setObjectName("lineEditK");

        verticalLayout->addWidget(lineEditK);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");

        verticalLayout->addWidget(pushButton);

        textOutput = new QPlainTextEdit(centralwidget);
        textOutput->setObjectName("textOutput");
        textOutput->setReadOnly(true);

        verticalLayout->addWidget(textOutput);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\320\233\320\260\320\261\320\276\321\200\320\260\321\202\320\276\321\200\320\275\320\260\321\217 \321\200\320\260\320\261\320\276\321\202\320\260 6", nullptr));
        label0->setText(QCoreApplication::translate("MainWindow", "\320\240\320\260\320\267\320\274\320\265\321\200 \320\274\320\260\321\201\321\201\320\270\320\262\320\260 (1..100)", nullptr));
        label1->setText(QCoreApplication::translate("MainWindow", "\320\241\321\202\321\200\320\276\320\272 (1..20)", nullptr));
        label2->setText(QCoreApplication::translate("MainWindow", "\320\241\321\202\320\276\320\273\320\261\321\206\320\276\320\262 (1..20)", nullptr));
        label3->setText(QCoreApplication::translate("MainWindow", "\320\235\320\276\320\274\320\265\321\200 \320\275\320\276\320\262\320\276\320\263\320\276 \321\201\321\202\320\276\320\273\320\261\321\206\320\260", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "\320\222\321\213\320\277\320\276\320\273\320\275\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
