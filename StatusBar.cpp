#include "notepad.h"
#include "ui_notepad.h"
#include "QString"


// Update line/column
void NotePad::on_textEdit_cursorPositionChanged()
{
    QTextCursor cursor = ui->textEdit->textCursor();
    int line = cursor.blockNumber() + 1;
    int column = cursor.columnNumber() + 1;
    int charCount = ui->textEdit->toPlainText().length();

    QString message = QString("Line %1 | Column %2 | %3 characters").arg(line).arg(column).arg(charCount);
    statusBar()->showMessage(message);
}
