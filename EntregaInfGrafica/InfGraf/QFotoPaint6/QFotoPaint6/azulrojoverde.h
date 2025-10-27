#ifndef AZULROJOVERDE_H
#define AZULROJOVERDE_H

#include <QDialog>

namespace Ui {
class AzulRojoVerde;
}

class AzulRojoVerde : public QDialog
{
    Q_OBJECT

public:
    explicit AzulRojoVerde(int numfoto,QWidget *parent = nullptr);
    ~AzulRojoVerde();

private slots:
    void on_horizontalSlider_valueChanged(int value);

    void on_horizontalSlider_3_valueChanged(int value);

    void on_horizontalSlider_5_valueChanged(int value);

    void on_horizontalSlider_2_valueChanged(int value);

    void on_horizontalSlider_4_valueChanged(int value);

    void on_horizontalSlider_6_valueChanged(int value);

    void on_AzulRojoVerde_accepted();

    void on_AzulRojoVerde_rejected();

private:
    Ui::AzulRojoVerde *ui;
    int nfoto;
};

#endif // AZULROJOVERDE_H
