#ifndef EFECTODEBAJORELIEVE_H
#define EFECTODEBAJORELIEVE_H

#include <QDialog>

namespace Ui {
class EfectoDeBajoRelieve;
}

class EfectoDeBajoRelieve : public QDialog
{
    Q_OBJECT

public:
    explicit EfectoDeBajoRelieve(int numfoto, int numres, QWidget *parent = nullptr);
    ~EfectoDeBajoRelieve();

private slots:
    void on_radioButton_clicked();

    void on_radioButton_2_clicked();

    void on_radioButton_3_clicked();

    void on_radioButton_4_clicked();

    void on_spinBox_valueChanged(int arg1);

    void on_EfectoDeBajoRelieve_accepted();

    void on_EfectoDeBajoRelieve_rejected();

    void on_dial_valueChanged(int value);

    void on_horizontalSlider_valueChanged(int value);

private:
    Ui::EfectoDeBajoRelieve *ui;
    int nfoto; int nres; int ntextura;
};

#endif // EFECTODEBAJORELIEVE_H
