#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "ventana2.h"

#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    QString usuario = ui->usuario->text();
    QString contrasenia = ui->contrasenia->text();


    QString userCorrecto = "marjorie";
    QString passCorrecto = "1234";

    if(usuario == userCorrecto && contrasenia == passCorrecto)
    {

        ventana2 *v = new ventana2();
        v->show();
        this->close();

    }
    else
    {
        QMessageBox::warning(this, "Error", "Usuario o contraseña incorrectos");
    }

}


