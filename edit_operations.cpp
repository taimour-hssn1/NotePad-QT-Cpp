#include "notepad.h"
#include "ui_notepad.h"

#include "QInputDialog"
#include "QString"
#include "QTextCursor"
#include "QMessageBox"
#include "QDateTime"
#include "QTextBlock"

QString lastText;
int lastIdx;
void NotePad::on_action_find_triggered()
{
    findText();
}

void NotePad::on_action_find_next_triggered()
{
    findNext(lastText, lastIdx);
}


void NotePad::on_action_find_previous_triggered()
{
    findPrev(lastText, lastIdx);
}

void NotePad::on_action_replace_triggered()
{
    replaceText();
}

void NotePad::on_action_go_to_triggered()
{
    goToLine();
}

void NotePad::on_action_time_date_triggered()
{
    insertTimeDate();
}

void NotePad::findText() {
    bool found;
    QString text = QInputDialog::getText(this, "find", "Enter text to find: ", QLineEdit::Normal, "", &found);

    if (!found || text.isEmpty()) return;
    lastText = text;
    lastIdx = 0;
    findNext(lastText, lastIdx);
}
void NotePad::highlightMatch(QString lastSearchText, int idx, bool forward = true) {
    if (idx != -1) {
        QTextCursor cursor = ui->textEdit->textCursor();
        cursor.setPosition(idx);
        cursor.setPosition(idx + lastSearchText.length(), QTextCursor::KeepAnchor);
        ui->textEdit->setTextCursor(cursor);

        if (forward)
            lastIdx = idx + lastSearchText.length();
        else
            lastIdx = idx;
    } else {
        QMessageBox::information(this, "Find", "No more occurrences found.");
        lastIdx = 0;
    }
}

void NotePad::findNext(QString lastSearchText, int lastSearchIndex) {
    if(lastSearchText.isEmpty())    return;

    QString content = ui->textEdit->toPlainText();
    int idx = content.indexOf(lastSearchText, lastSearchIndex, Qt::CaseInsensitive);
    highlightMatch(lastSearchText, idx);
}

void NotePad::findPrev(QString lastSearchText, int lastSearchIndex) {
    if(lastSearchText.isEmpty())    return;

    QString content = ui->textEdit->toPlainText();
    int idx = content.lastIndexOf(lastSearchText, lastSearchIndex - lastSearchText.length(), Qt::CaseInsensitive);
    highlightMatch(lastSearchText, idx, false);
}

void NotePad::replaceText() {
    bool ok;

    QString findStr = QInputDialog::getText(
        this,
        "Replace",
        "Find what:",
        QLineEdit::Normal,
        "",
        &ok
        );
    if (!ok || findStr.isEmpty()) return;

    QString replaceStr = QInputDialog::getText(
        this,
        "Replace",
        "Enter replacement text:",
        QLineEdit::Normal,
        "",
        &ok
        );

    if (!ok) return;

    if (!ui->textEdit->textCursor().hasSelection()) {
        findNext(findStr, 0);
        if (!ui->textEdit->textCursor().hasSelection()) return;
    }

    QTextCursor cursor = ui->textEdit->textCursor();
    cursor.insertText(replaceStr);
}

void NotePad::goToLine() {
    bool ok;

    int lineNumber = QInputDialog::getInt(
        this,
        "Go To Line",
        "Enter Line Number:",
        1,
        1,
        ui->textEdit->document()->blockCount(),
        1,
        &ok
        );

    if(!ok) return;

    QTextBlock block = ui->textEdit->document()->findBlockByNumber(lineNumber - 1);
    QTextCursor cursor(block);
    ui->textEdit->setTextCursor(cursor);
}

void NotePad::insertTimeDate() {
    QTextCursor cursor = ui->textEdit->textCursor();
    QString timeDate = QDateTime::currentDateTime().toString("hh:mm AP dd/MM/yyyy");
    cursor.insertText(timeDate);
}



