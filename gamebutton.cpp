#include "gamebutton.h"
#include <QDebug>
#include <QIcon>
GameButton::GameButton(QWidget *parent) : QPushButton(parent)
{
    connect(this, &QPushButton::clicked, this, &GameButton::button_clicked);
}

void GameButton::set_init_settings(QString pic_path, QString game_path, QString exe_name, QString game_name_in_process)
{
    this->exe_path = game_path;
    this->process_name = game_name_in_process;
    this->exe_name = exe_name;
    setStyleSheet(
        "QPushButton {"
        " border: none;"
        " border-image: url("+ pic_path +") 0 0 0 0 stretch stretch;"
        "}"
                );
}

void GameButton::button_clicked()
{
    start_game();
    wait_a_sec();
    disable_cpu0();
}



void GameButton::start_game()
{
    QString command_qstring = "cd /d \"" + this->exe_path + "\" && start \"\" \"" + this->exe_name + "\"";
    const char* command = convert_QString_to_char(command_qstring);
    system(command);


}
#include <thread>
#include <chrono>
void GameButton::wait_a_sec()
{
    std::this_thread::sleep_for(std::chrono::seconds(7));

}

void GameButton::disable_cpu0()
{
    QString command_qstring = "powershell -command \"$p = Get-Process '" + this->process_name + "'; $p.ProcessorAffinity = 0xFE\">MY_DEBUG_TEXTER.txt";

    const char* command = convert_QString_to_char(command_qstring);

    system(command);
}



const char *GameButton::convert_QString_to_char(QString command)
{
    const char* result = command.toStdString().c_str();
    return result;
}

