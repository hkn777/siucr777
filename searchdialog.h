#ifndef SEARCHDIALOG_H
#define SEARCHDIALOG_H

#include <QDialog>
#include <QPlainTextEdit>

namespace Ui {
class searchdialog;
}

class searchdialog : public QDialog
{
    Q_OBJECT

public:
    explicit searchdialog(QWidget *parent = nullptr,QPlainTextEdit *textEdit=nullptr);
    ~searchdialog();

private slots:


    void on_btnFindNext_clicked();

    void on_btnCancel_clicked();

private:
    Ui::searchdialog *ui;

    QPlainTextEdit *pTextEdit;
};

#endif // SEARCHDIALOG_H
