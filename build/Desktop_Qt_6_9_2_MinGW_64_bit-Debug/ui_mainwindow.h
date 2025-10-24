/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QGridLayout *gridLayout;
    QPushButton *num5;
    QPushButton *num7;
    QPushButton *btnEqual;
    QPushButton *btnCE;
    QPushButton *btnZhuan;
    QPushButton *num4;
    QPushButton *btnSquare;
    QPushButton *btnSqrt;
    QPushButton *num3;
    QPushButton *num0;
    QPushButton *num8;
    QPushButton *btnDivide;
    QPushButton *num2;
    QPushButton *num1;
    QPushButton *btnPlus;
    QPushButton *btnPeriod;
    QPushButton *btnC;
    QPushButton *btnMulti;
    QPushButton *btnFen;
    QPushButton *num6;
    QPushButton *btnPercentage;
    QPushButton *num9;
    QPushButton *btnSubtract;
    QLineEdit *display;
    QPushButton *btnDel;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(397, 442);
        QIcon icon;
        icon.addFile(QString::fromUtf8("C:/Users/lenovo/OneDrive/\346\241\214\351\235\242/sb/a1.jpg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        MainWindow->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	font: 18pt \"Microsoft YaHei UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"	background-color: rgb(255, 170, 255);\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(centralwidget->sizePolicy().hasHeightForWidth());
        centralwidget->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setSpacing(3);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(1, 1, 1, 1);
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        num5 = new QPushButton(centralwidget);
        num5->setObjectName("num5");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(num5->sizePolicy().hasHeightForWidth());
        num5->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num5, 4, 1, 1, 1);

        num7 = new QPushButton(centralwidget);
        num7->setObjectName("num7");
        sizePolicy1.setHeightForWidth(num7->sizePolicy().hasHeightForWidth());
        num7->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num7, 3, 0, 1, 1);

        btnEqual = new QPushButton(centralwidget);
        btnEqual->setObjectName("btnEqual");
        sizePolicy1.setHeightForWidth(btnEqual->sizePolicy().hasHeightForWidth());
        btnEqual->setSizePolicy(sizePolicy1);
        btnEqual->setStyleSheet(QString::fromUtf8("\n"
"background-color: rgb(234, 255, 216);"));

        gridLayout->addWidget(btnEqual, 6, 3, 1, 1);

        btnCE = new QPushButton(centralwidget);
        btnCE->setObjectName("btnCE");
        sizePolicy1.setHeightForWidth(btnCE->sizePolicy().hasHeightForWidth());
        btnCE->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnCE, 1, 1, 1, 1);

        btnZhuan = new QPushButton(centralwidget);
        btnZhuan->setObjectName("btnZhuan");
        sizePolicy1.setHeightForWidth(btnZhuan->sizePolicy().hasHeightForWidth());
        btnZhuan->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnZhuan, 6, 0, 1, 1);

        num4 = new QPushButton(centralwidget);
        num4->setObjectName("num4");
        sizePolicy1.setHeightForWidth(num4->sizePolicy().hasHeightForWidth());
        num4->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num4, 4, 0, 1, 1);

        btnSquare = new QPushButton(centralwidget);
        btnSquare->setObjectName("btnSquare");
        sizePolicy1.setHeightForWidth(btnSquare->sizePolicy().hasHeightForWidth());
        btnSquare->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnSquare, 2, 2, 1, 1);

        btnSqrt = new QPushButton(centralwidget);
        btnSqrt->setObjectName("btnSqrt");
        sizePolicy1.setHeightForWidth(btnSqrt->sizePolicy().hasHeightForWidth());
        btnSqrt->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnSqrt, 2, 1, 1, 1);

        num3 = new QPushButton(centralwidget);
        num3->setObjectName("num3");
        sizePolicy1.setHeightForWidth(num3->sizePolicy().hasHeightForWidth());
        num3->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num3, 5, 2, 1, 1);

        num0 = new QPushButton(centralwidget);
        num0->setObjectName("num0");
        sizePolicy1.setHeightForWidth(num0->sizePolicy().hasHeightForWidth());
        num0->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num0, 6, 1, 1, 1);

        num8 = new QPushButton(centralwidget);
        num8->setObjectName("num8");
        sizePolicy1.setHeightForWidth(num8->sizePolicy().hasHeightForWidth());
        num8->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num8, 3, 1, 1, 1);

        btnDivide = new QPushButton(centralwidget);
        btnDivide->setObjectName("btnDivide");
        sizePolicy1.setHeightForWidth(btnDivide->sizePolicy().hasHeightForWidth());
        btnDivide->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnDivide, 2, 3, 1, 1);

        num2 = new QPushButton(centralwidget);
        num2->setObjectName("num2");
        sizePolicy1.setHeightForWidth(num2->sizePolicy().hasHeightForWidth());
        num2->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num2, 5, 1, 1, 1);

        num1 = new QPushButton(centralwidget);
        num1->setObjectName("num1");
        sizePolicy1.setHeightForWidth(num1->sizePolicy().hasHeightForWidth());
        num1->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num1, 5, 0, 1, 1);

        btnPlus = new QPushButton(centralwidget);
        btnPlus->setObjectName("btnPlus");
        sizePolicy1.setHeightForWidth(btnPlus->sizePolicy().hasHeightForWidth());
        btnPlus->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnPlus, 5, 3, 1, 1);

        btnPeriod = new QPushButton(centralwidget);
        btnPeriod->setObjectName("btnPeriod");
        sizePolicy1.setHeightForWidth(btnPeriod->sizePolicy().hasHeightForWidth());
        btnPeriod->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnPeriod, 6, 2, 1, 1);

        btnC = new QPushButton(centralwidget);
        btnC->setObjectName("btnC");
        sizePolicy1.setHeightForWidth(btnC->sizePolicy().hasHeightForWidth());
        btnC->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnC, 1, 2, 1, 1);

        btnMulti = new QPushButton(centralwidget);
        btnMulti->setObjectName("btnMulti");
        sizePolicy1.setHeightForWidth(btnMulti->sizePolicy().hasHeightForWidth());
        btnMulti->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnMulti, 3, 3, 1, 1);

        btnFen = new QPushButton(centralwidget);
        btnFen->setObjectName("btnFen");
        sizePolicy1.setHeightForWidth(btnFen->sizePolicy().hasHeightForWidth());
        btnFen->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnFen, 2, 0, 1, 1);

        num6 = new QPushButton(centralwidget);
        num6->setObjectName("num6");
        sizePolicy1.setHeightForWidth(num6->sizePolicy().hasHeightForWidth());
        num6->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num6, 4, 2, 1, 1);

        btnPercentage = new QPushButton(centralwidget);
        btnPercentage->setObjectName("btnPercentage");
        sizePolicy1.setHeightForWidth(btnPercentage->sizePolicy().hasHeightForWidth());
        btnPercentage->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnPercentage, 1, 0, 1, 1);

        num9 = new QPushButton(centralwidget);
        num9->setObjectName("num9");
        sizePolicy1.setHeightForWidth(num9->sizePolicy().hasHeightForWidth());
        num9->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(num9, 3, 2, 1, 1);

        btnSubtract = new QPushButton(centralwidget);
        btnSubtract->setObjectName("btnSubtract");
        sizePolicy1.setHeightForWidth(btnSubtract->sizePolicy().hasHeightForWidth());
        btnSubtract->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnSubtract, 4, 3, 1, 1);

        display = new QLineEdit(centralwidget);
        display->setObjectName("display");
        sizePolicy1.setHeightForWidth(display->sizePolicy().hasHeightForWidth());
        display->setSizePolicy(sizePolicy1);
        display->setStyleSheet(QString::fromUtf8("font: 24pt \"Microsoft YaHei UI\";"));
        display->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout->addWidget(display, 0, 0, 1, 4);

        btnDel = new QPushButton(centralwidget);
        btnDel->setObjectName("btnDel");
        sizePolicy1.setHeightForWidth(btnDel->sizePolicy().hasHeightForWidth());
        btnDel->setSizePolicy(sizePolicy1);

        gridLayout->addWidget(btnDel, 1, 3, 1, 1);


        verticalLayout->addLayout(gridLayout);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 397, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\350\256\241\347\256\227\346\234\272 \351\273\204\345\207\257\350\257\272 2023414290111", nullptr));
        num5->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
        num7->setText(QCoreApplication::translate("MainWindow", "7", nullptr));
        btnEqual->setText(QCoreApplication::translate("MainWindow", "=", nullptr));
        btnCE->setText(QCoreApplication::translate("MainWindow", "CE", nullptr));
        btnZhuan->setText(QCoreApplication::translate("MainWindow", "+/-", nullptr));
        num4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        btnSquare->setText(QCoreApplication::translate("MainWindow", "\342\210\232", nullptr));
        btnSqrt->setText(QCoreApplication::translate("MainWindow", "X^2", nullptr));
        num3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        num0->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        num8->setText(QCoreApplication::translate("MainWindow", "8", nullptr));
        btnDivide->setText(QCoreApplication::translate("MainWindow", "/", nullptr));
        num2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        num1->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        btnPlus->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        btnPeriod->setText(QCoreApplication::translate("MainWindow", ".", nullptr));
        btnC->setText(QCoreApplication::translate("MainWindow", "C", nullptr));
        btnMulti->setText(QCoreApplication::translate("MainWindow", "\303\227", nullptr));
        btnFen->setText(QCoreApplication::translate("MainWindow", "1/X", nullptr));
        num6->setText(QCoreApplication::translate("MainWindow", "6", nullptr));
        btnPercentage->setText(QCoreApplication::translate("MainWindow", "%", nullptr));
        num9->setText(QCoreApplication::translate("MainWindow", "9", nullptr));
        btnSubtract->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
        display->setPlaceholderText(QCoreApplication::translate("MainWindow", "0", nullptr));
        btnDel->setText(QCoreApplication::translate("MainWindow", "\342\214\253", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
