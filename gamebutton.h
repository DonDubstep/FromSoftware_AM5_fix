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
    void set_init_settings(QString pic_path, QString game_path, QString exe_name, QString game_name_in_process);
    void button_clicked();
    void start_game();
    void wait_a_sec();
    void disable_cpu0();

    const char* convert_QString_to_char(QString command);

private:
    QString pic_path;
    QString exe_path;
    QString process_name;
    QString exe_name;
};

#endif // GAMEBUTTON_H
