#include "notepad.h"
#include "ui_notepad.h"

#include <QLabel>
#include <QTextCursor>
#include "QMessageBox"
#include "QFile"
#include "QTextStream"
#include "QFileDialog"
#include "QPrintDialog"
#include "QPrinter"

void NotePad::on_action_save_triggered()
{
    saveFile();
}

void NotePad::on_action_new_tab_triggered()
{
    saveBeforeExit();
    setWindowTitle("Untitled - NotePad");
}

void NotePad::on_action_save_as_triggered()
{
    saveAsFile();
}

void NotePad::on_action_open_triggered()
{
    saveBeforeExit();
    QString filename = QFileDialog::getOpenFileName(
        this,
        "Open File",
        "",
        "Text Files (*.txt);; All Files(*)"
        );

    if (filename.isEmpty())
    {
        return;
    }

    QFile file(filename);

    if(!file.open(QIODevice::ReadOnly | QIODevice::Text))   return;
    QTextStream in(&file);
    QString content = in.readAll();
    file.close();

    ui->textEdit->setPlainText(content);
    currFile = filename;

    ui->textEdit->document()->setModified(false);
    setWindowTitle(currFile + " -NotePad");
}

void NotePad::on_action_print_triggered()
{
    QPrinter printer;
    QPrintDialog dialog(&printer, this);
    dialog.setWindowTitle("Print Document");

    if (dialog.exec() == QDialog::Accepted) {
        ui->textEdit->print(&printer);
    }
}

void NotePad::on_action_close_window_triggered()
{
    QApplication::quit();
}

void NotePad::on_action_exit_triggered()
{
    QApplication::quit();
}

void NotePad::saveBeforeExit() {
    QTextEdit *textEdit = ui->textEdit;

    if (textEdit->document()->isModified()) {

        QMessageBox::StandardButton reply;
        reply = QMessageBox::question(
            this,
            "Unsaved Changes",
            "Do you want to save changes?",
            QMessageBox::Yes | QMessageBox::No | QMessageBox::Cancel
            );

        if (reply == QMessageBox::Yes) {
            if(!saveFile())
                return;
        }
        else if (reply == QMessageBox::Cancel) {
            return;
        }
    }

    textEdit->clear();
    currFile = "";
    textEdit->document()->setModified(false);
}

bool NotePad::saveFile() {
    if (currFile.isEmpty()) return saveAsFile();

    QFile file(currFile);
    if(!file.open(QIODevice::WriteOnly | QIODevice::Text))
        return false;

    QTextStream out(&file);
    out << ui->textEdit->toPlainText();
    file.close();

    ui->textEdit->document()->setModified(false);
    return true;
}

bool NotePad::saveAsFile()
{
    QString filename = QFileDialog::getSaveFileName(
        this,
        "Save as",
        "",
        "Text Files (*.txt);; All Files(*)"
        );

    if (filename.isEmpty())
    {
        return false;
    }
    currFile = filename;
    setWindowTitle(currFile + " - NotePad");
    return saveFile();
}
