#include "searchdialog.h"
#include "ui_searchdialog.h"
#include "QMessageBox"

searchdialog::searchdialog(QWidget *parent,QPlainTextEdit *textEdit)
    : QDialog(parent)
    , ui(new Ui::searchdialog)
{
    ui->setupUi(this);

    pTextEdit=textEdit;
    ui->rbDown->setChecked(true);
}

searchdialog::~searchdialog()
{
    delete ui;
}


void searchdialog::on_btnFindNext_clicked()
{
    QString target =ui->searchText->text();
    if(target==""||pTextEdit==nullptr)
        return;
    QString text =pTextEdit->toPlainText();
    QTextCursor c=pTextEdit->textCursor();
    int index=-1;

    if(ui->rbDown->isChecked()){
        index=text.indexOf(target,c.position(),ui->checkBox->isChecked()?Qt::CaseSensitive:Qt::CaseSensitive);
        if(index>=0){
            c.setPosition(index);
            c.setPosition(index+target.length(),QTextCursor::KeepAnchor);

            pTextEdit->setTextCursor(c);
        }
    }
    else if(ui->rbUp->isChecked()){
        index=text.lastIndexOf(target,c.position()-text.length()-1,ui->checkBox->isChecked()?Qt::CaseSensitive:Qt::CaseSensitive);
        if(index>=0){
            c.setPosition(index+target.length());
            c.setPosition(index,QTextCursor::KeepAnchor);

            pTextEdit->setTextCursor(c);
        }
    }
    if(index<0){
        QMessageBox msg(this);
        msg.setWindowTitle("sadj");
        msg.setText(QString("找不到")+target);
        msg.exec();
    }

}


void searchdialog::on_btnCancel_clicked()
{
    accept();
}

