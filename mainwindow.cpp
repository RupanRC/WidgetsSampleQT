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

    labelWidget = new QLabel("Hello, Qt Widgets!", scrollContent);
    labelWidget->setStyleSheet("font-weight: bold; color: #2196F3;");
    formLayout->addRow("QLabel:", labelWidget);

    buttonWidget = new QPushButton("Click Me", scrollContent);
    formLayout->addRow("QPushButton:", buttonWidget);

    lineEditWidget = new QLineEdit(scrollContent);
    lineEditWidget->setPlaceholderText("Type something here...");
    formLayout->addRow("QLineEdit:", lineEditWidget);

    textEditWidget = new QTextEdit(scrollContent);
    textEditWidget->setPlaceholderText("Multi-line text...");
    textEditWidget->setMaximumHeight(80);
    formLayout->addRow("QTextEdit:", textEditWidget);

    checkBoxWidget = new QCheckBox("Enable feature", scrollContent);
    formLayout->addRow("QCheckBox:", checkBoxWidget);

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

    comboBoxWidget = new QComboBox(scrollContent);
    comboBoxWidget->addItems({"Red", "Green", "Blue", "Yellow"});
    formLayout->addRow("QComboBox:", comboBoxWidget);

    spinBoxWidget = new QSpinBox(scrollContent);
    spinBoxWidget->setRange(0, 100);
    spinBoxWidget->setValue(42);
    formLayout->addRow("QSpinBox:", spinBoxWidget);

    sliderWidget = new QSlider(Qt::Horizontal, scrollContent);
    sliderWidget->setRange(0, 100);
    sliderWidget->setValue(50);
    formLayout->addRow("QSlider:", sliderWidget);

    progressBarWidget = new QProgressBar(scrollContent);
    progressBarWidget->setValue(65);
    formLayout->addRow("QProgressBar:", progressBarWidget);

    dateEditWidget = new QDateEdit(scrollContent);
    dateEditWidget->setCalendarPopup(true);
    dateEditWidget->setDate(QDate::currentDate());
    formLayout->addRow("QDateEdit:", dateEditWidget);

    dialWidget = new QDial(scrollContent);
    dialWidget->setRange(0, 100);
    dialWidget->setValue(30);
    dialWidget->setMaximumHeight(80);
    formLayout->addRow("QDial:", dialWidget);

    lcdNumberWidget = new QLCDNumber(scrollContent);
    lcdNumberWidget->setDigitCount(5);
    lcdNumberWidget->display(12345);
    lcdNumberWidget->setMaximumHeight(50);
    formLayout->addRow("QLCDNumber:", lcdNumberWidget);

    calendarWidget = new QCalendarWidget(scrollContent);
    calendarWidget->setMaximumHeight(200);
    calendarWidget->setSelectedDate(QDate::currentDate());
    formLayout->addRow("QCalendarWidget:", calendarWidget);
}
