#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QString elden_ring_exe_path = "D:/Games/ELDEN RING/Elden Ring/Game/ersc_launcher.exe";
    QString dark_souls3_exe_path = "D:/Games/steamapps/common/DARK SOULS III/Game/ds3sc_launcher.exe";
    QString elden_ring_pic_path = "src/elden_ring_icon.jpg";
    QString dark_souls3_pic_path = "src/dark_souls3_icon.png";
    ui->Elden_ring_button->set_init_settings(elden_ring_pic_path, elden_ring_exe_path);
    ui->Dark_Souls3_button->set_init_settings(dark_souls3_pic_path, dark_souls3_exe_path);
}

MainWindow::~MainWindow()
{
    delete ui;
}

