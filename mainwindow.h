#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

class QScrollArea;
class QWidget;
class QFormLayout;
class QLabel;
class QPushButton;
class QLineEdit;
class QTextEdit;
class QCheckBox;
class QGroupBox;
class QComboBox;
class QSpinBox;
class QSlider;
class QProgressBar;
class QDateEdit;
class QDial;
class QLCDNumber;
class QCalendarWidget;
class QTabWidget;
class QTableWidget;
class QTreeWidget;
class QListWidget;
class QToolBox;
class QCommandLinkButton;
class QFontComboBox;
class QKeySequenceEdit;

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private:
    void setupUI();
    QWidget* createBasicWidgetsTab();
    QWidget* createDataViewsTab();
    QWidget* createContainersTab();
    QWidget* createAdvancedTab();

    QTabWidget *tabWidget;

    // Tab 1: Basic Widgets
    QScrollArea *scrollArea;
    QWidget *scrollContent;
    QFormLayout *formLayout;
    QLabel *labelWidget;
    QPushButton *buttonWidget;
    QLineEdit *lineEditWidget;
    QTextEdit *textEditWidget;
    QCheckBox *checkBoxWidget;
    QGroupBox *radioGroupBox;
    QComboBox *comboBoxWidget;
    QSpinBox *spinBoxWidget;
    QSlider *sliderWidget;
    QProgressBar *progressBarWidget;
    QDateEdit *dateEditWidget;
    QDial *dialWidget;
    QLCDNumber *lcdNumberWidget;
    QLCDNumber *lonLcdNumberWidget;
    QCalendarWidget *calendarWidget;

    // Tab 2: Data Views
    QTableWidget *tableWidget;
    QTreeWidget *treeWidget;
    QListWidget *listWidget;

    // Tab 4: Advanced
    QCommandLinkButton *cmdLinkButton;
    QFontComboBox *fontCombo;
    QKeySequenceEdit *keySequenceEdit;
};

#endif // MAINWINDOW_H
