#include "mainwindow.h"
#include <QVBoxLayout>
#include <QFont>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    outputArea->setReadOnly(true);
    outputArea->setFont(QFont("Courier New",10));
    inputLine->setPlaceholderText("Enter command and press Enter...");
    QWidget *central = new QWidget(this);
    QVBoxLayout *layout = new QVBoxLayout(central);
    layout->addWidget(outputArea);
    layout->addWidget(inputLine);
    setCentralWidget(central);

}

MainWindow::~MainWindow()
{

}
