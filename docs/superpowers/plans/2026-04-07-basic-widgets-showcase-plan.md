# Basic Widgets Showcase Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** Display 14 basic Qt widgets in a scrollable form layout within the existing Qt project.

**Architecture:** Replace the .ui-based MainWindow with a programmatic QScrollArea containing a QWidget with QFormLayout. Each row pairs a descriptive label with a widget instance.

**Tech Stack:** C++17, Qt Widgets (Qt 5/6), qmake

---

### Task 1: Update mainwindow.h — Remove Ui dependency, add widget members

**Files:**
- Modify: `C:\RC\Projects\WidgetsSampleQT\mainwindow.h`

- [ ] **Step 1: Rewrite mainwindow.h**

Replace the Ui-based header with a clean programmatic version:

```cpp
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

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private:
    void setupUI();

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
    QCalendarWidget *calendarWidget;
};

#endif // MAINWINDOW_H
```

- [ ] **Step 2: Build to verify compilation fails (expected — .cpp still uses old Ui)**

Run: `qtcreator_build`
Expected: FAIL — mainwindow.cpp still references `Ui::MainWindow`

---

### Task 2: Rewrite mainwindow.cpp — Programmatic widget creation

**Files:**
- Modify: `C:\RC\Projects\WidgetsSampleQT\mainwindow.cpp`

- [ ] **Step 1: Rewrite mainwindow.cpp with full programmatic UI**

Replace the entire file with:

```cpp
#include "mainwindow.h"

#include <QScrollArea>
#include <QWidget>
#include <QFormLayout>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>
#include <QTextEdit>
#include <QCheckBox>
#include <QGroupBox>
#include <QRadioButton>
#include <QVBoxLayout>
#include <QComboBox>
#include <QSpinBox>
#include <QSlider>
#include <QProgressBar>
#include <QDateEdit>
#include <QDial>
#include <QLCDNumber>
#include <QCalendarWidget>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setWindowTitle("Qt Widgets Showcase");
    resize(600, 800);
    setupUI();
}

MainWindow::~MainWindow()
{
}

void MainWindow::setupUI()
{
    scrollArea = new QScrollArea(this);
    scrollArea->setWidgetResizable(true);
    setCentralWidget(scrollArea);

    scrollContent = new QWidget(scrollArea);
    scrollArea->setWidget(scrollContent);

    formLayout = new QFormLayout(scrollContent);
    formLayout->setSpacing(12);
    formLayout->setContentsMargins(16, 16, 16, 16);

    // QLabel
    labelWidget = new QLabel("Hello, Qt Widgets!", scrollContent);
    labelWidget->setStyleSheet("font-weight: bold; color: #2196F3;");
    formLayout->addRow("QLabel:", labelWidget);

    // QPushButton
    buttonWidget = new QPushButton("Click Me", scrollContent);
    formLayout->addRow("QPushButton:", buttonWidget);

    // QLineEdit
    lineEditWidget = new QLineEdit(scrollContent);
    lineEditWidget->setPlaceholderText("Type something here...");
    formLayout->addRow("QLineEdit:", lineEditWidget);

    // QTextEdit
    textEditWidget = new QTextEdit(scrollContent);
    textEditWidget->setPlaceholderText("Multi-line text...");
    textEditWidget->setMaximumHeight(80);
    formLayout->addRow("QTextEdit:", textEditWidget);

    // QCheckBox
    checkBoxWidget = new QCheckBox("Enable feature", scrollContent);
    formLayout->addRow("QCheckBox:", checkBoxWidget);

    // QRadioButton (grouped)
    radioGroupBox = new QGroupBox(scrollContent);
    QVBoxLayout *radioLayout = new QVBoxLayout(radioGroupBox);
    QRadioButton *radio1 = new QRadioButton("Option A", radioGroupBox);
    QRadioButton *radio2 = new QRadioButton("Option B", radioGroupBox);
    QRadioButton *radio3 = new QRadioButton("Option C", radioGroupBox);
    radio1->setChecked(true);
    radioLayout->addWidget(radio1);
    radioLayout->addWidget(radio2);
    radioLayout->addWidget(radio3);
    radioLayout->addStretch();
    formLayout->addRow("QRadioButton:", radioGroupBox);

    // QComboBox
    comboBoxWidget = new QComboBox(scrollContent);
    comboBoxWidget->addItems({"Red", "Green", "Blue", "Yellow"});
    formLayout->addRow("QComboBox:", comboBoxWidget);

    // QSpinBox
    spinBoxWidget = new QSpinBox(scrollContent);
    spinBoxWidget->setRange(0, 100);
    spinBoxWidget->setValue(42);
    formLayout->addRow("QSpinBox:", spinBoxWidget);

    // QSlider
    sliderWidget = new QSlider(Qt::Horizontal, scrollContent);
    sliderWidget->setRange(0, 100);
    sliderWidget->setValue(50);
    formLayout->addRow("QSlider:", sliderWidget);

    // QProgressBar
    progressBarWidget = new QProgressBar(scrollContent);
    progressBarWidget->setValue(65);
    formLayout->addRow("QProgressBar:", progressBarWidget);

    // QDateEdit
    dateEditWidget = new QDateEdit(scrollContent);
    dateEditWidget->setCalendarPopup(true);
    dateEditWidget->setDate(QDate::currentDate());
    formLayout->addRow("QDateEdit:", dateEditWidget);

    // QDial
    dialWidget = new QDial(scrollContent);
    dialWidget->setRange(0, 100);
    dialWidget->setValue(30);
    dialWidget->setMaximumHeight(80);
    formLayout->addRow("QDial:", dialWidget);

    // QLCDNumber
    lcdNumberWidget = new QLCDNumber(scrollContent);
    lcdNumberWidget->setDigitCount(5);
    lcdNumberWidget->display(12345);
    lcdNumberWidget->setMaximumHeight(50);
    formLayout->addRow("QLCDNumber:", lcdNumberWidget);

    // QCalendarWidget
    calendarWidget = new QCalendarWidget(scrollContent);
    calendarWidget->setMaximumHeight(200);
    calendarWidget->setSelectedDate(QDate::currentDate());
    formLayout->addRow("QCalendarWidget:", calendarWidget);
}
```

- [ ] **Step 2: Build to verify compilation succeeds**

Run: `qtcreator_build`
Expected: PASS — no errors, no warnings

---

### Task 3: Remove .ui file and update project

**Files:**
- Modify: `C:\RC\Projects\WidgetsSampleQT\WidgetsSampleQT.pro`
- Delete: `C:\RC\Projects\WidgetsSampleQT\mainwindow.ui`

- [ ] **Step 1: Remove FORMS entry from WidgetsSampleQT.pro**

Change this section:
```
FORMS += \
    mainwindow.ui
```
To nothing (remove the FORMS block entirely).

- [ ] **Step 2: Delete mainwindow.ui**

Run: Remove the file `C:\RC\Projects\WidgetsSampleQT\mainwindow.ui`

- [ ] **Step 3: Clean and rebuild**

Run: `qtcreator_clean_project` then `qtcreator_build`
Expected: PASS — clean build with no errors

---

### Task 4: Run and verify

- [ ] **Step 1: Run the application**

Run: `qtcreator_run_project`
Expected: Application launches showing a 600x800 window titled "Qt Widgets Showcase" with a scrollable form containing all 14 widgets, each with a descriptive label.

- [ ] **Step 2: Verify all widgets are visible and functional**

Check that the following appear in order:
1. QLabel showing "Hello, Qt Widgets!" in blue bold text
2. QPushButton labeled "Click Me"
3. QLineEdit with placeholder "Type something here..."
4. QTextEdit (80px height) with placeholder "Multi-line text..."
5. QCheckBox labeled "Enable feature"
6. QGroupBox with 3 radio buttons (Option A checked)
7. QComboBox with Red, Green, Blue, Yellow
8. QSpinBox showing 42 (range 0-100)
9. QSlider (horizontal) at 50
10. QProgressBar at 65%
11. QDateEdit with calendar popup, today's date
12. QDial at 30
13. QLCDNumber displaying 12345
14. QCalendarWidget showing current month
