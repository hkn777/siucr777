#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
#include "math.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    btnNums={{Qt::Key_0,ui->num0},
             {Qt::Key_1,ui->num1},
             {Qt::Key_2,ui->num2},
             {Qt::Key_3,ui->num3},
             {Qt::Key_4,ui->num4},
             {Qt::Key_5,ui->num5},
             {Qt::Key_6,ui->num6},
             {Qt::Key_7,ui->num7},
             {Qt::Key_8,ui->num8},
             {Qt::Key_9,ui->num9},
               };


    connect(ui->num0,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num1,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num2,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num3,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num4,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num5,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num6,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num7,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num8,SIGNAL(clicked()),this,SLOT(btnNumClicked()));
    connect(ui->num9,SIGNAL(clicked()),this,SLOT(btnNumClicked()));

    connect(ui->btnPlus,SIGNAL(clicked()),this,SLOT(btnBinaryOperatorClicked()));
    connect(ui->btnSubtract,SIGNAL(clicked()),this,SLOT(btnBinaryOperatorClicked()));
    connect(ui->btnMulti,SIGNAL(clicked()),this,SLOT(btnBinaryOperatorClicked()));
    connect(ui->btnDivide,SIGNAL(clicked()),this,SLOT(btnBinaryOperatorClicked()));

    connect(ui->btnSquare,SIGNAL(clicked()),this,SLOT(btnUaryOperatorClicked()));
    connect(ui->btnFen,SIGNAL(clicked()),this,SLOT(btnUaryOperatorClicked()));
    connect(ui->btnSqrt,SIGNAL(clicked()),this,SLOT(btnUaryOperatorClicked()));
    connect(ui->btnPercentage,SIGNAL(clicked()),this,SLOT(btnUaryOperatorClicked()));
    connect(ui->btnZhuan,SIGNAL(clicked()),this,SLOT(btnUaryOperatorClicked()));

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnNumClicked()
{
    QString digit=qobject_cast<QPushButton*>(sender())->text();
    if(digit=="0"&&operand=="0")
        digit="";
    if(digit!="0"&&operand=="0")
        operand="";
    operand+=digit;
    ui->display->setText(operand);

}

void MainWindow::on_btnPeriod_clicked()
{
    if(!operand.contains("."))
        operand=operand+qobject_cast<QPushButton*>(sender())->text();
    ui->display->setText(operand);
}

void MainWindow::on_btnDel_clicked()
{
    operand=operand.left(operand.length()-1);
    ui->display->setText(operand);
}

void MainWindow::on_btnC_clicked()
{
    operand.clear();
    operands.clear();
    opcode.clear();
    opcodes.clear();
    ui->display->setText(operand);
    ui->statusbar->showMessage(QString("operands is %1,opcode is %2").arg(operands.size()).arg(opcodes.size()));
}

void MainWindow::on_btnCE_clicked()
{
    operand.clear();
    ui->display->setText(operand);
}

void MainWindow::keyPressEvent(QKeyEvent *event)
{
    foreach(auto btnKey ,btnNums.keys()){
        if(event->key()==btnKey)
            btnNums[btnKey]->animateClick();
    }
    if(event->key()==Qt::Key_Period)
        ui->btnPeriod->animateClick();
    if(event->key()==Qt::Key_Backspace)
        ui->btnDel->animateClick();
}

QString MainWindow::calculation(bool *ok)
{
    double result =0;
    if(operands.size()==2 && opcodes.size()>0){
        //取操作数
        double operand1 = operands.front().toDouble();
        operands.pop_front();
        double operand2 = operands.front().toDouble();
        operands.pop_front();

        //取操作符
        QString op = opcodes.front();
        opcodes.pop_front();

        if(op == "+"){
            result = operand1+operand2;
        }
        else if(op == "-"){
            result = operand1-operand2;
        }
        else if(op == "×"){
            result = operand1*operand2;
        }
        else if(op == "/"){
            result = operand1/operand2;
        }

        operands.push_back(QString::number(result));

        ui->statusbar->showMessage(QString("operands is %1,opcode is %2").arg(operands.size()).arg(opcodes.size()));
    }
    else
        ui->statusbar->showMessage(QString("operands is %1,opcode is %2").arg(operands.size()).arg(opcodes.size()));
    return QString::number(result);
}

void MainWindow::btnBinaryOperatorClicked()
{
    QString opcode=qobject_cast<QPushButton*>(sender())->text();
    qDebug()<<opcode;

    if(operand != ""){
        operands.push_back(operand);
        operand="";

        opcodes.push_back(opcode);

        QString result=calculation();

        ui->display->setText(result);
    }
}

void MainWindow::btnUaryOperatorClicked()
{
    if(operand!=""&&operands.size()==0){

        double result=operand.toDouble();

        operand="";

        QString op=qobject_cast<QPushButton*>(sender())->text();

        if(op=="%")
            result /=100.0;
        else if (op=="1/X")
            result =1/result;
        else if (op=="X^2")
            result =result*result;
        else if (op=="√")
            result =sqrt(result);
        else if (op=="+/-")
            result=-result;

        ui->display->setText(QString::number(result));
        operands.push_back(QString::number(result));
    }
    else if(operands.size()!=0)
    {
        double result = operands.front().toDouble();
        QString op=qobject_cast<QPushButton*>(sender())->text();

        if(op=="%")
            result /=100.0;
        else if (op=="1/X")
            result =1/result;
        else if (op=="X^2")
            result =result*result;
        else if (op=="√")
            result =sqrt(result);
        else if (op=="+/-")
            result=-result;

        ui->display->setText(QString::number(result));
        operands.push_back(QString::number(result));
    }
}

void MainWindow::on_btnEqual_clicked()
{
    if(operand!=""){
        operands.push_back(operand);
        operand="";
    }
    QString result=calculation();
    ui->display->setText(result);
}
