#include "gamebutton.h"
#include <QDebug>
#include <QIcon>
GameButton::GameButton(QWidget *parent) : QPushButton(parent)
{

}

void GameButton::set_init_settings(QString pic_path, QString game_path)
{
    this->exe_path = game_path;
    setStyleSheet(
        "QPushButton {"
        " border: none;"
        " border-image: url("+ pic_path +") 0 0 0 0 stretch stretch;"
        "}"
    );
}
