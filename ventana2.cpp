#include "ventana2.h"
#include "ui_ventana2.h"
#include <QMessageBox>
#include <QDate>


ventana2::ventana2(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ventana2)
{
    ui->setupUi(this);
}

ventana2::~ventana2()
{
    delete ui;
}



void ventana2::on_btnRegistrar_clicked()
{
    QString nombre = ui->lineEditNombre->text();
    QString apellido = ui->lineEditApellido->text();
    QString anioTexto = ui->lineEditAnio->text();
    QString correo = ui->lineEditCorreo->text();

    if(nombre == "" || apellido == "" || anioTexto == "" || correo == "")
    {
        QMessageBox::warning(this, "Error", "Todos los campos son obligatorios");
        return;
    }

    int anio = anioTexto.toInt();
    int anioActual = QDate::currentDate().year();
    int edad = anioActual - anio;
    if(edad < 18)
    {
        QMessageBox::critical(this, "Error", "Debe ser mayor o igual a 18 años");
        return;
    }


    QMessageBox::information(this, "Registro",
                             "Registro correcto\nEdad calculada: " + QString::number(edad));

}


