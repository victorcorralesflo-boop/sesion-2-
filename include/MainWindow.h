#pragma once

#include <QMainWindow>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QTextEdit>
#include "ChatController.h"

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void enviarPrompt();

private:
    QLabel *titulo;
    QLineEdit *entradaPrompt;
    QPushButton *botonEnviar;
    QTextEdit *salidaRespuesta;
    ChatController *controlador;
};
