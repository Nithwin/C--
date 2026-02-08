#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void openFiles();
    void updatePosition(qint64 pos);
    void updateDuration(qint64 dur);
    void changeVolume(int value);

private:
    Ui::MainWindow *ui;

    QMediaPlayer *player;
    QAudioOutput *audioOutput;
    QMediaPlaylist *playlist;
};

#endif // MAINWINDOW_H
