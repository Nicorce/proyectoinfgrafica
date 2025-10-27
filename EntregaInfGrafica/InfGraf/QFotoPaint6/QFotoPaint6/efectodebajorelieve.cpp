#include "efectodebajorelieve.h"
#include "ui_efectodebajorelieve.h"
#include "imagenes.h"

EfectoDeBajoRelieve::EfectoDeBajoRelieve(int numfoto, int numres, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::EfectoDeBajoRelieve)
{
    ui->setupUi(this);
    activar_callback_fotos(false);
    nfoto =numfoto;
    nres = numres;
    ntextura = 3;
    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura);
    if (parent)
        move(parent->x()+DESP_X_HIJO, parent->y()+DESP_Y_HIJO);
}

EfectoDeBajoRelieve::~EfectoDeBajoRelieve()
{
    activar_callback_fotos(true);
    delete ui;
}

void EfectoDeBajoRelieve::on_radioButton_clicked()
{
    ntextura = 0;
    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura);
}


void EfectoDeBajoRelieve::on_radioButton_2_clicked()
{
    ntextura = 1;
    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura);
}


void EfectoDeBajoRelieve::on_radioButton_3_clicked()
{
    ntextura = 2;
    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura);
}


void EfectoDeBajoRelieve::on_radioButton_4_clicked()
{
    ntextura = 3;
    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura);
}


void EfectoDeBajoRelieve::on_spinBox_valueChanged(int arg1)
{

    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura);
}


void EfectoDeBajoRelieve::on_EfectoDeBajoRelieve_accepted()
{

    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura, true);
    destroyWindow("Bajorrelieve");
}


void EfectoDeBajoRelieve::on_EfectoDeBajoRelieve_rejected()
{
    destroyWindow("Bajorrelieve");
}


void EfectoDeBajoRelieve::on_dial_valueChanged(int value)
{
    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura);
}


void EfectoDeBajoRelieve::on_horizontalSlider_valueChanged(int value)
{
    ver_bajorrelieve(nfoto,nres, ui->horizontalSlider->value()/100, ui->dial->value(),ui->spinBox->value(),ntextura);
}

