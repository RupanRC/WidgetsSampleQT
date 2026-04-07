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

    labelWidget = new QLabel("GIS Map Configuration", scrollContent);
    labelWidget->setStyleSheet("font-weight: bold; color: #2196F3;");
    formLayout->addRow("Configuration Title:", labelWidget);

    buttonWidget = new QPushButton("Load Map", scrollContent);
    formLayout->addRow("Action:", buttonWidget);

    lineEditWidget = new QLineEdit(scrollContent);
    lineEditWidget->setPlaceholderText("Enter Location...");
    formLayout->addRow("Location Search:", lineEditWidget);

    textEditWidget = new QTextEdit(scrollContent);
    textEditWidget->setPlaceholderText("Enter GeoJSON...");
    textEditWidget->setMaximumHeight(80);
    formLayout->addRow("Custom Data:", textEditWidget);

    checkBoxWidget = new QCheckBox("Enable Vector Snapping", scrollContent);
    formLayout->addRow("Snapping Options:", checkBoxWidget);

    radioGroupBox = new QGroupBox(scrollContent);
    QVBoxLayout *radioLayout = new QVBoxLayout(radioGroupBox);
    QRadioButton *radio1 = new QRadioButton("Satellite", radioGroupBox);
    QRadioButton *radio2 = new QRadioButton("Terrain", radioGroupBox);
    QRadioButton *radio3 = new QRadioButton("Street", radioGroupBox);
    radio1->setChecked(true);
    radioLayout->addWidget(radio1);
    radioLayout->addWidget(radio2);
    radioLayout->addWidget(radio3);
    radioLayout->addStretch();
    formLayout->addRow("Base Map Layer:", radioGroupBox);

    comboBoxWidget = new QComboBox(scrollContent);
    comboBoxWidget->addItems({"EPSG:4326", "EPSG:3857"});
    formLayout->addRow("Map Projection:", comboBoxWidget);

    spinBoxWidget = new QSpinBox(scrollContent);
    spinBoxWidget->setRange(0, 22);
    spinBoxWidget->setValue(10);
    formLayout->addRow("Zoom Level:", spinBoxWidget);

    sliderWidget = new QSlider(Qt::Horizontal, scrollContent);
    sliderWidget->setRange(0, 100);
    sliderWidget->setValue(100);
    formLayout->addRow("Layer Opacity:", sliderWidget);

    progressBarWidget = new QProgressBar(scrollContent);
    progressBarWidget->setValue(0);
    formLayout->addRow("Tile Download Progress:", progressBarWidget);

    dateEditWidget = new QDateEdit(scrollContent);
    dateEditWidget->setCalendarPopup(true);
    dateEditWidget->setDate(QDate::currentDate());
    formLayout->addRow("Temporal Filter (Date):", dateEditWidget);

    dialWidget = new QDial(scrollContent);
    dialWidget->setRange(0, 360);
    dialWidget->setValue(0);
    dialWidget->setMaximumHeight(80);
    formLayout->addRow("Map Rotation (Degrees):", dialWidget);

    lcdNumberWidget = new QLCDNumber(scrollContent);
    lcdNumberWidget->setDigitCount(9);
    lcdNumberWidget->display(40.7128); // Mock Latitude
    lcdNumberWidget->setMaximumHeight(50);
    formLayout->addRow("Coordinate (Lat):", lcdNumberWidget);

    lonLcdNumberWidget = new QLCDNumber(scrollContent);
    lonLcdNumberWidget->setDigitCount(9);
    lonLcdNumberWidget->display(-74.0060); // Mock Longitude
    lonLcdNumberWidget->setMaximumHeight(50);
    formLayout->addRow("Coordinate (Lon):", lonLcdNumberWidget);

    calendarWidget = new QCalendarWidget(scrollContent);
    calendarWidget->setMaximumHeight(200);
    calendarWidget->setSelectedDate(QDate::currentDate());
    formLayout->addRow("Acquisition Date:", calendarWidget);
}
