/********************************************************************************
** Form generated from reading UI file 'notepad.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NOTEPAD_H
#define UI_NOTEPAD_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_NotePad
{
public:
    QAction *action_zoom_in;
    QAction *action_zoom_out;
    QAction *action_restore_default_zoom;
    QAction *action_status_Bar;
    QAction *action_wor_wrap;
    QAction *action_undo;
    QAction *action_cut;
    QAction *action_copy;
    QAction *action_paste;
    QAction *action_delete;
    QAction *action_clear_formatting;
    QAction *action_define_with_bing;
    QAction *action_find;
    QAction *action_find_next;
    QAction *action_find_previous;
    QAction *action_replace;
    QAction *action_go_to;
    QAction *action_select_all;
    QAction *action_time_date;
    QAction *action_font;
    QAction *action_new_tab;
    QAction *action_new_window;
    QAction *action_new_markdown_tab;
    QAction *action_open;
    QAction *action_recent;
    QAction *action_save;
    QAction *action_save_as;
    QAction *action_save_all;
    QAction *action_page_setup;
    QAction *action_print;
    QAction *action_close_tab;
    QAction *action_close_window;
    QAction *action_exit;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QTextEdit *textEdit;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuEdit;
    QMenu *menuView;
    QMenu *menuZoom;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *NotePad)
    {
        if (NotePad->objectName().isEmpty())
            NotePad->setObjectName("NotePad");
        NotePad->resize(826, 570);
        action_zoom_in = new QAction(NotePad);
        action_zoom_in->setObjectName("action_zoom_in");
        action_zoom_out = new QAction(NotePad);
        action_zoom_out->setObjectName("action_zoom_out");
        action_restore_default_zoom = new QAction(NotePad);
        action_restore_default_zoom->setObjectName("action_restore_default_zoom");
        action_status_Bar = new QAction(NotePad);
        action_status_Bar->setObjectName("action_status_Bar");
        action_status_Bar->setCheckable(true);
        action_wor_wrap = new QAction(NotePad);
        action_wor_wrap->setObjectName("action_wor_wrap");
        action_wor_wrap->setCheckable(true);
        action_undo = new QAction(NotePad);
        action_undo->setObjectName("action_undo");
        action_cut = new QAction(NotePad);
        action_cut->setObjectName("action_cut");
        action_copy = new QAction(NotePad);
        action_copy->setObjectName("action_copy");
        action_paste = new QAction(NotePad);
        action_paste->setObjectName("action_paste");
        action_delete = new QAction(NotePad);
        action_delete->setObjectName("action_delete");
        action_clear_formatting = new QAction(NotePad);
        action_clear_formatting->setObjectName("action_clear_formatting");
        action_define_with_bing = new QAction(NotePad);
        action_define_with_bing->setObjectName("action_define_with_bing");
        action_find = new QAction(NotePad);
        action_find->setObjectName("action_find");
        action_find_next = new QAction(NotePad);
        action_find_next->setObjectName("action_find_next");
        action_find_previous = new QAction(NotePad);
        action_find_previous->setObjectName("action_find_previous");
        action_replace = new QAction(NotePad);
        action_replace->setObjectName("action_replace");
        action_go_to = new QAction(NotePad);
        action_go_to->setObjectName("action_go_to");
        action_select_all = new QAction(NotePad);
        action_select_all->setObjectName("action_select_all");
        action_time_date = new QAction(NotePad);
        action_time_date->setObjectName("action_time_date");
        action_font = new QAction(NotePad);
        action_font->setObjectName("action_font");
        action_new_tab = new QAction(NotePad);
        action_new_tab->setObjectName("action_new_tab");
        action_new_window = new QAction(NotePad);
        action_new_window->setObjectName("action_new_window");
        action_new_markdown_tab = new QAction(NotePad);
        action_new_markdown_tab->setObjectName("action_new_markdown_tab");
        action_open = new QAction(NotePad);
        action_open->setObjectName("action_open");
        action_recent = new QAction(NotePad);
        action_recent->setObjectName("action_recent");
        action_save = new QAction(NotePad);
        action_save->setObjectName("action_save");
        action_save_as = new QAction(NotePad);
        action_save_as->setObjectName("action_save_as");
        action_save_all = new QAction(NotePad);
        action_save_all->setObjectName("action_save_all");
        action_page_setup = new QAction(NotePad);
        action_page_setup->setObjectName("action_page_setup");
        action_print = new QAction(NotePad);
        action_print->setObjectName("action_print");
        action_close_tab = new QAction(NotePad);
        action_close_tab->setObjectName("action_close_tab");
        action_close_window = new QAction(NotePad);
        action_close_window->setObjectName("action_close_window");
        action_exit = new QAction(NotePad);
        action_exit->setObjectName("action_exit");
        centralwidget = new QWidget(NotePad);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");

        verticalLayout->addWidget(textEdit);

        NotePad->setCentralWidget(centralwidget);
        menubar = new QMenuBar(NotePad);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 826, 21));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        menuEdit = new QMenu(menubar);
        menuEdit->setObjectName("menuEdit");
        menuView = new QMenu(menubar);
        menuView->setObjectName("menuView");
        menuZoom = new QMenu(menuView);
        menuZoom->setObjectName("menuZoom");
        NotePad->setMenuBar(menubar);
        statusBar = new QStatusBar(NotePad);
        statusBar->setObjectName("statusBar");
        statusBar->setMinimumSize(QSize(20, 20));
        NotePad->setStatusBar(statusBar);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuEdit->menuAction());
        menubar->addAction(menuView->menuAction());
        menuFile->addAction(action_new_tab);
        menuFile->addAction(action_new_window);
        menuFile->addAction(action_new_markdown_tab);
        menuFile->addAction(action_open);
        menuFile->addAction(action_recent);
        menuFile->addAction(action_save);
        menuFile->addAction(action_save_as);
        menuFile->addAction(action_save_all);
        menuFile->addSeparator();
        menuFile->addAction(action_page_setup);
        menuFile->addAction(action_print);
        menuFile->addSeparator();
        menuFile->addAction(action_close_tab);
        menuFile->addAction(action_close_window);
        menuFile->addAction(action_exit);
        menuEdit->addAction(action_undo);
        menuEdit->addSeparator();
        menuEdit->addSeparator();
        menuEdit->addAction(action_cut);
        menuEdit->addAction(action_copy);
        menuEdit->addAction(action_paste);
        menuEdit->addAction(action_delete);
        menuEdit->addSeparator();
        menuEdit->addAction(action_clear_formatting);
        menuEdit->addAction(action_define_with_bing);
        menuEdit->addSeparator();
        menuEdit->addAction(action_find);
        menuEdit->addAction(action_find_next);
        menuEdit->addAction(action_find_previous);
        menuEdit->addAction(action_replace);
        menuEdit->addAction(action_go_to);
        menuEdit->addSeparator();
        menuEdit->addAction(action_select_all);
        menuEdit->addAction(action_time_date);
        menuEdit->addSeparator();
        menuEdit->addAction(action_font);
        menuView->addAction(menuZoom->menuAction());
        menuView->addAction(action_status_Bar);
        menuView->addAction(action_wor_wrap);
        menuZoom->addAction(action_zoom_in);
        menuZoom->addAction(action_zoom_out);
        menuZoom->addAction(action_restore_default_zoom);

        retranslateUi(NotePad);

        QMetaObject::connectSlotsByName(NotePad);
    } // setupUi

    void retranslateUi(QMainWindow *NotePad)
    {
        NotePad->setWindowTitle(QCoreApplication::translate("NotePad", "NotePad", nullptr));
        action_zoom_in->setText(QCoreApplication::translate("NotePad", "Zoom in", nullptr));
        action_zoom_out->setText(QCoreApplication::translate("NotePad", "Zoom out", nullptr));
#if QT_CONFIG(shortcut)
        action_zoom_out->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+-", nullptr));
#endif // QT_CONFIG(shortcut)
        action_restore_default_zoom->setText(QCoreApplication::translate("NotePad", "Restore Default Zoom", nullptr));
        action_status_Bar->setText(QCoreApplication::translate("NotePad", "Status Bar", nullptr));
        action_wor_wrap->setText(QCoreApplication::translate("NotePad", "Word wrap", nullptr));
        action_undo->setText(QCoreApplication::translate("NotePad", "Undo", nullptr));
#if QT_CONFIG(shortcut)
        action_undo->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+Z", nullptr));
#endif // QT_CONFIG(shortcut)
        action_cut->setText(QCoreApplication::translate("NotePad", "Cut", nullptr));
#if QT_CONFIG(shortcut)
        action_cut->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+X", nullptr));
#endif // QT_CONFIG(shortcut)
        action_copy->setText(QCoreApplication::translate("NotePad", "Copy", nullptr));
#if QT_CONFIG(shortcut)
        action_copy->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+C", nullptr));
#endif // QT_CONFIG(shortcut)
        action_paste->setText(QCoreApplication::translate("NotePad", "Paste", nullptr));
#if QT_CONFIG(shortcut)
        action_paste->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+V", nullptr));
#endif // QT_CONFIG(shortcut)
        action_delete->setText(QCoreApplication::translate("NotePad", "Delete", nullptr));
#if QT_CONFIG(shortcut)
        action_delete->setShortcut(QCoreApplication::translate("NotePad", "Del", nullptr));
#endif // QT_CONFIG(shortcut)
        action_clear_formatting->setText(QCoreApplication::translate("NotePad", "Clear formatting", nullptr));
        action_define_with_bing->setText(QCoreApplication::translate("NotePad", "Define with Bing", nullptr));
#if QT_CONFIG(shortcut)
        action_define_with_bing->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+E", nullptr));
#endif // QT_CONFIG(shortcut)
        action_find->setText(QCoreApplication::translate("NotePad", "Find", nullptr));
#if QT_CONFIG(shortcut)
        action_find->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+F", nullptr));
#endif // QT_CONFIG(shortcut)
        action_find_next->setText(QCoreApplication::translate("NotePad", "Find next", nullptr));
#if QT_CONFIG(shortcut)
        action_find_next->setShortcut(QCoreApplication::translate("NotePad", "F3", nullptr));
#endif // QT_CONFIG(shortcut)
        action_find_previous->setText(QCoreApplication::translate("NotePad", "Find previous", nullptr));
#if QT_CONFIG(shortcut)
        action_find_previous->setShortcut(QCoreApplication::translate("NotePad", "Shift+F3", nullptr));
#endif // QT_CONFIG(shortcut)
        action_replace->setText(QCoreApplication::translate("NotePad", "Replace", nullptr));
#if QT_CONFIG(shortcut)
        action_replace->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+H", nullptr));
#endif // QT_CONFIG(shortcut)
        action_go_to->setText(QCoreApplication::translate("NotePad", "Go to", nullptr));
#if QT_CONFIG(shortcut)
        action_go_to->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+G", nullptr));
#endif // QT_CONFIG(shortcut)
        action_select_all->setText(QCoreApplication::translate("NotePad", "Select all", nullptr));
#if QT_CONFIG(shortcut)
        action_select_all->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+A", nullptr));
#endif // QT_CONFIG(shortcut)
        action_time_date->setText(QCoreApplication::translate("NotePad", "Time/Date", nullptr));
#if QT_CONFIG(shortcut)
        action_time_date->setShortcut(QCoreApplication::translate("NotePad", "F5", nullptr));
#endif // QT_CONFIG(shortcut)
        action_font->setText(QCoreApplication::translate("NotePad", "Font", nullptr));
        action_new_tab->setText(QCoreApplication::translate("NotePad", "New tab", nullptr));
#if QT_CONFIG(shortcut)
        action_new_tab->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+N", nullptr));
#endif // QT_CONFIG(shortcut)
        action_new_window->setText(QCoreApplication::translate("NotePad", "New window", nullptr));
#if QT_CONFIG(shortcut)
        action_new_window->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+Shift+N", nullptr));
#endif // QT_CONFIG(shortcut)
        action_new_markdown_tab->setText(QCoreApplication::translate("NotePad", "New Markdown tab", nullptr));
        action_open->setText(QCoreApplication::translate("NotePad", "Open", nullptr));
#if QT_CONFIG(shortcut)
        action_open->setShortcut(QCoreApplication::translate("NotePad", "Return", nullptr));
#endif // QT_CONFIG(shortcut)
        action_recent->setText(QCoreApplication::translate("NotePad", "Recent", nullptr));
        action_save->setText(QCoreApplication::translate("NotePad", "Save", nullptr));
#if QT_CONFIG(shortcut)
        action_save->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+S", nullptr));
#endif // QT_CONFIG(shortcut)
        action_save_as->setText(QCoreApplication::translate("NotePad", "Save as", nullptr));
#if QT_CONFIG(shortcut)
        action_save_as->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+Shift+S", nullptr));
#endif // QT_CONFIG(shortcut)
        action_save_all->setText(QCoreApplication::translate("NotePad", "Save all", nullptr));
#if QT_CONFIG(shortcut)
        action_save_all->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+Alt+S", nullptr));
#endif // QT_CONFIG(shortcut)
        action_page_setup->setText(QCoreApplication::translate("NotePad", "Page setup", nullptr));
        action_print->setText(QCoreApplication::translate("NotePad", "Print", nullptr));
#if QT_CONFIG(shortcut)
        action_print->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+P", nullptr));
#endif // QT_CONFIG(shortcut)
        action_close_tab->setText(QCoreApplication::translate("NotePad", "Close tab", nullptr));
#if QT_CONFIG(shortcut)
        action_close_tab->setShortcut(QCoreApplication::translate("NotePad", "Ctrl+W", nullptr));
#endif // QT_CONFIG(shortcut)
        action_close_window->setText(QCoreApplication::translate("NotePad", "Close window", nullptr));
        action_exit->setText(QCoreApplication::translate("NotePad", "Exit", nullptr));
        menuFile->setTitle(QCoreApplication::translate("NotePad", "File", nullptr));
        menuEdit->setTitle(QCoreApplication::translate("NotePad", "Edit", nullptr));
        menuView->setTitle(QCoreApplication::translate("NotePad", "View", nullptr));
        menuZoom->setTitle(QCoreApplication::translate("NotePad", "Zoom", nullptr));
    } // retranslateUi

};

namespace Ui {
    class NotePad: public Ui_NotePad {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NOTEPAD_H
