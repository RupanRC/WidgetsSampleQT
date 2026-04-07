# Basic Qt Widgets Showcase — Design Spec

## Overview
A single-window Qt Widgets application that displays 14 common Qt widgets in a scrollable form layout, each paired with a descriptive label.

## Architecture
- **MainWindow** — QMainWindow subclass, 600x800 default size
- **Central widget** — QScrollArea wrapping a single QWidget
- **Layout** — QFormLayout on the inner widget, one row per showcased widget
- **Implementation** — All widgets created programmatically in `mainwindow.cpp` (not via .ui)

## Widgets Showcased
| Label | Widget | Purpose |
|-------|--------|---------|
| "Static Label:" | QLabel | Display static text |
| "Push Button:" | QPushButton | Clickable button |
| "Line Edit:" | QLineEdit | Single-line text input |
| "Text Edit:" | QTextEdit | Multi-line text editor |
| "Check Box:" | QCheckBox | Boolean toggle |
| "Radio Buttons:" | QGroupBox + 3 QRadioButton | Mutually exclusive selection |
| "Combo Box:" | QComboBox | Dropdown selector |
| "Spin Box:" | QSpinBox | Integer input |
| "Slider:" | QSlider | Range selection (horizontal) |
| "Progress Bar:" | QProgressBar | Visual progress indicator |
| "Date Edit:" | QDateEdit | Date picker |
| "Dial:" | QDial | Rotary value selector |
| "LCD Number:" | QLCDNumber | LCD-style number display |
| "Calendar:" | QCalendarWidget | Month calendar view |

## File Changes
- `mainwindow.h` — No changes needed (keeps existing Ui::MainWindow pattern)
- `mainwindow.cpp` — Replace auto-generated UI setup with programmatic widget creation
- `mainwindow.ui` — Can be removed from .pro and deleted (not needed for programmatic approach)
- `WidgetsSampleQT.pro` — Remove FORMS entry, no new modules needed

## Dependencies
- Qt Widgets module (already declared in .pro)
- No additional Qt modules required
