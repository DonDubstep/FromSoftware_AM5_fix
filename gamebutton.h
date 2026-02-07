#ifndef GAMEBUTTON_H
#define GAMEBUTTON_H

#include <QWidget>
#include <QPushButton>
#include <QPainter>

class GameButton : public QPushButton
{
Q_OBJECT
public:
    GameButton(QWidget *parent);
    void set_init_settings(QString pic_path, QString game_path);
    void button_clicked();
    void start_game();
    void wait_a_sec();
    void disable_cpu0();

private:
    QString pic_path;
    QString exe_path;
};

#endif // GAMEBUTTON_H
