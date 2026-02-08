#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QFileDialog>
#include <QFileInfo>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow) {
    ui->setupUi(this);

    // Media setup
    player = new QMediaPlayer(this);
    audioOutput = new QAudioOutput(this);
    playlist = new QMediaPlaylist(this);

    player->setAudioOutput(audioOutput);
    player->setPlaylist(playlist);

    audioOutput->setVolume(0.5);
    ui->volumeSlider->setRange(0, 100);
    ui->volumeSlider->setValue(50);

    ui->positionSlider->setRange(0, 0);

    // Connections
    connect(ui->openBtn, &QPushButton::clicked, this, &MainWindow::openFiles);
    connect(ui->playBtn, &QPushButton::clicked, player, &QMediaPlayer::play);
    connect(ui->pauseBtn, &QPushButton::clicked, player, &QMediaPlayer::pause);
    connect(ui->stopBtn, &QPushButton::clicked, player, &QMediaPlayer::stop);
    connect(ui->nextBtn, &QPushButton::clicked, playlist, &QMediaPlaylist::next);
    connect(ui->prevBtn, &QPushButton::clicked, playlist, &QMediaPlaylist::previous);

    connect(ui->volumeSlider, &QSlider::valueChanged, this, &MainWindow::changeVolume);
    connect(player, &QMediaPlayer::positionChanged, this, &MainWindow::updatePosition);
    connect(player, &QMediaPlayer::durationChanged, this, &MainWindow::updateDuration);

    connect(ui->positionSlider, &QSlider::sliderMoved, player, &QMediaPlayer::setPosition);
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::openFiles() {
    QStringList files = QFileDialog::getOpenFileNames(this, "Open Audio Files", "", "Audio Files (*.mp3 *.wav *.flac *.ogg)");
    if (files.isEmpty()) return;

    playlist->clear();
    for (const QString &f : files) {
        playlist->addMedia(QUrl::fromLocalFile(f));
    }
    playlist->setCurrentIndex(0);
    player->play();
}

void MainWindow::updatePosition(qint64 pos) {
    if (!ui->positionSlider->isSliderDown())
        ui->positionSlider->setValue(static_cast<int>(pos));
}

void MainWindow::updateDuration(qint64 dur) {
    ui->positionSlider->setRange(0, static_cast<int>(dur));
}

void MainWindow::changeVolume(int value) {
    audioOutput->setVolume(value / 100.0);
}
