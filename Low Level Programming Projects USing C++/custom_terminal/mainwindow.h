#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPlainTextEdit>
#include <QLineEdit>
#include <QProcess>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private slots:
    // void executeCommand();
    // void readStdOutput();
    // void readStdError();
private:
    QPlainTextEdit *outputArea;
    QLineEdit *inputLine;
    QProcess *process;
};
#endif // MAINWINDOW_H
