#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setWindowTitle("Миадзаки фикс");
    QString elden_ring_exe_path = "D:\\Games\\\"ELDEN RING\"\\\"Elden Ring\"\\Game";
    QString elden_exe_name = "ersc_launcher.exe";
    QString dark_souls3_exe_path = "D:\\Games\\steamapps\\common\\\"DARK SOULS III\"\\Game";
    QString dark_exe_name = "ds3sc_launcher.exe";
    QString elden_ring_pic_path = "src/elden_ring_icon.jpg";
    QString dark_souls3_pic_path = "src/dark_souls3_icon.png";
    QString process_elden_ring = "eldenring";
    QString process_darksouls3 = "DarkSoulsIII";
    ui->Elden_ring_button->set_init_settings(elden_ring_pic_path, elden_ring_exe_path, elden_exe_name, process_elden_ring);
    ui->Dark_Souls3_button->set_init_settings(dark_souls3_pic_path, dark_souls3_exe_path, dark_exe_name, process_darksouls3);
}

MainWindow::~MainWindow()
{
    delete ui;
}

