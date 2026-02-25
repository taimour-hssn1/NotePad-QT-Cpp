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

NotePad::NotePad(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::NotePad)
{
    ui->setupUi(this);
}

NotePad::~NotePad()
{
    delete ui;
}

void NotePad::on_action_status_Bar_toggled(bool checked)
{
    ui->statusBar->setVisible(checked);
}











