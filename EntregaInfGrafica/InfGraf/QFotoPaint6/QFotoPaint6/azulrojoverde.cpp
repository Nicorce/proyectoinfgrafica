#include "azulrojoverde.h"
#include "ui_azulrojoverde.h"
#include "imagenes.h"

AzulRojoVerde::AzulRojoVerde(int numfoto,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AzulRojoVerde)
{
    ui->setupUi(this);
    nfoto=numfoto;
    activar_callback_fotos(false);
    if (parent)
        move(parent->x()+DESP_X_HIJO, parent->y()+DESP_Y_HIJO);
}

AzulRojoVerde::~AzulRojoVerde()
{
    activar_callback_fotos(true);
    delete ui;
}

void AzulRojoVerde::on_horizontalSlider_valueChanged(int value)
{
    ver_rojo_verde_azul(nfoto,ui->horizontalSlider->value(),0,0,false,false);
}


void AzulRojoVerde::on_horizontalSlider_3_valueChanged(int value)
{
    ver_rojo_verde_azul(nfoto,0,ui->horizontalSlider_3->value(),0,false,false);
}


void AzulRojoVerde::on_horizontalSlider_5_valueChanged(int value)
{
    ver_rojo_verde_azul(nfoto,0,0,ui->horizontalSlider_5->value(),false,false);
}


void AzulRojoVerde::on_horizontalSlider_2_valueChanged(int value)
{
        ver_rojo_verde_azul(nfoto,ui->horizontalSlider_2->value(),1,1,true,false);
}


void AzulRojoVerde::on_horizontalSlider_4_valueChanged(int value)
{
    ver_rojo_verde_azul(nfoto,1,ui->horizontalSlider_4->value(),1,true,false);
}


void AzulRojoVerde::on_horizontalSlider_6_valueChanged(int value)
{
    ver_rojo_verde_azul(nfoto,1,1,ui->horizontalSlider_6->value(),true,false);
}


void AzulRojoVerde::on_AzulRojoVerde_accepted()
{
    ver_rojo_verde_azul(nfoto,0,0,0,false,true);
}


void AzulRojoVerde::on_AzulRojoVerde_rejected()
{
    mostrar(nfoto);
}

