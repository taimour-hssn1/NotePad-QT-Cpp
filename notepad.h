#ifndef NOTEPAD_H
#define NOTEPAD_H

#include <QMainWindow>
#include "QString"


QT_BEGIN_NAMESPACE
namespace Ui {
class NotePad;
}
QT_END_NAMESPACE

class NotePad : public QMainWindow
{
    Q_OBJECT

public:
    explicit NotePad(QWidget *parent = nullptr);
    ~NotePad();

private slots:

    //slots for file functions
    void on_action_status_Bar_toggled(bool checked);
    void on_textEdit_cursorPositionChanged();
    void on_action_save_triggered();
    void on_action_new_tab_triggered();
    void on_action_save_as_triggered();
    void on_action_open_triggered();
    void on_action_print_triggered();
    void on_action_close_window_triggered();
    void on_action_exit_triggered();


    // slots for edit functions
    void on_action_find_triggered();
    void on_action_find_next_triggered();
    void on_action_find_previous_triggered();
    void on_action_replace_triggered();
    void on_action_time_date_triggered();



    // save functionality
    bool saveAsFile();
    bool saveFile();
    void saveBeforeExit();

    //file functionality
    void findText();
    void findNext(QString lastSearchText, int lastSearchIndex);
    void findPrev(QString lastSearchText, int lastSearchIndex);
    void highlightMatch(QString lastSearchText, int idx, bool forward);
    void replaceText();
    void insertTimeDate();
    void goToLine();


    void on_action_go_to_triggered();

private:
    Ui::NotePad *ui;
    QString currFile;

};
#endif // NOTEPAD_H
