#include "MainWindow.h"
#include <QWidget>
#include <QVBoxLayout>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) {
    QWidget *ventana = new QWidget(this);
    setCentralWidget(ventana);

    titulo = new QLabel("PromptLab Qt - Sesión 2", this);

    entradaPrompt = new QLineEdit(this);
    entradaPrompt->setPlaceholderText("Escribe tu prompt aquí...");

    botonEnviar = new QPushButton("Enviar", this);

    salidaRespuesta = new QTextEdit(this);
    salidaRespuesta->setReadOnly(true);
    salidaRespuesta->setText("Aquí aparecerá la respuesta simulada.");

    controlador = new ChatController();

    QVBoxLayout *layout = new QVBoxLayout();
    layout->addWidget(titulo);
    layout->addWidget(entradaPrompt);
    layout->addWidget(botonEnviar);
    layout->addWidget(salidaRespuesta);

    ventana->setLayout(layout);

    connect(botonEnviar, &QPushButton::clicked, this, &MainWindow::enviarPrompt);

    setWindowTitle("PromptLab Qt");
    resize(500, 300);
}

MainWindow::~MainWindow() {
    delete controlador;
}

void MainWindow::enviarPrompt() {
    QString texto = entradaPrompt->text();
    QString respuesta = controlador->processPrompt(texto);

    salidaRespuesta->append(respuesta);
    entradaPrompt->clear();
}
