#ifndef REPLACEDIALOG_H
#define REPLACEDIALOG_H

#include <QDialog>
#include <QPlainTextEdit>

namespace Ui {
class replacedialog;
}

class replacedialog : public QDialog
{
    Q_OBJECT

public:
    explicit replacedialog(QWidget *parent = nullptr,QPlainTextEdit *textEdit=nullptr);
    ~replacedialog();

private slots:
    void on_btnFindNext_clicked();

    void on_btnReplace_clicked();

    void on_btnReplaceAll_clicked();

    void on_btnCancle_clicked();

private:
    Ui::replacedialog *ui;

    QPlainTextEdit *pTextEdit;

};

#endif // REPLACEDIALOG_H
