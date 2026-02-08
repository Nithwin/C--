#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    QWidget *central = new QWidget(this);
    QVBoxLayout *layout = new QVBoxLayout();
    label = new QLabel("Welcome to my app", this);
    layout->addWidget(label);
    input = new QLineEdit(this);
    layout->addWidget(input);
    button = new QPushButton("Click Me", this);
    layout->addWidget(button);
    central->setLayout(layout);
    setCentralWidget(central);
    connect(button, &QPushButton::clicked, this, &MainWindow::onButtonClick);
    setWindowTitle("Hello This is My First App");
    resize(200,250);
}

MainWindow::~MainWindow()
{
}

void MainWindow::onButtonClick(){
    label->setText(input->text());
}
