#include "replacedialog.h"
#include "ui_replacedialog.h"
#include "QMessageBox"

replacedialog::replacedialog(QWidget *parent ,QPlainTextEdit *textEdit)
    : QDialog(parent)
    , ui(new Ui::replacedialog)
{
    ui->setupUi(this);
    pTextEdit=textEdit;
    ui->rbDown->setChecked(true);
}

replacedialog::~replacedialog()
{
    delete ui;
}

void replacedialog::on_btnFindNext_clicked()
{
    QString target =ui->searchText->text();

    if(target==""||pTextEdit==nullptr)
        return;

    QString text =pTextEdit->toPlainText();
    QTextCursor c=pTextEdit->textCursor();
    int index=-1;

    if(ui->rbDown->isChecked()){
        index=text.indexOf(target,c.position(),ui->checkBox2->isChecked()?Qt::CaseSensitive:Qt::CaseSensitive);
        if(index>=0){
            c.setPosition(index);
            c.setPosition(index+target.length(),QTextCursor::KeepAnchor);

            pTextEdit->setTextCursor(c);
        }
    }
    else if(ui->rbUp->isChecked()){
        index=text.lastIndexOf(target,c.position()-text.length()-1,ui->checkBox2->isChecked()?Qt::CaseSensitive:Qt::CaseSensitive);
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


void replacedialog::on_btnReplace_clicked()
{
    QString target =ui->searchText->text();
    QString to =ui->targetText->text();

    if((pTextEdit!=nullptr)&&(target!="")&&(to!="")){
        QString selText =pTextEdit->textCursor().selectedText();
        if(selText==target){
            pTextEdit->insertPlainText(to);
        }
    }

    on_btnFindNext_clicked();
}


void replacedialog::on_btnReplaceAll_clicked()
{
    QString target =ui->searchText->text();
    QString to =ui->targetText->text();
    if((pTextEdit!=nullptr)&&(target!="")&&(to!="")){
        QString text =pTextEdit->toPlainText();
        text.replace(target,to,ui->checkBox2->isChecked()?Qt::CaseInsensitive:Qt::CaseInsensitive);
        pTextEdit->clear();
        pTextEdit->insertPlainText(text);
    }
}


void replacedialog::on_btnCancle_clicked()
{
    accept();
}

