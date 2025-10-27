/********************************************************************************
** Form generated from reading UI file 'efectodebajorelieve.ui'
**
** Created by: Qt User Interface Compiler version 6.7.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EFECTODEBAJORELIEVE_H
#define UI_EFECTODEBAJORELIEVE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDial>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_EfectoDeBajoRelieve
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label;
    QSlider *horizontalSlider;
    QLabel *label_2;
    QDial *dial;
    QLabel *label_3;
    QRadioButton *radioButton;
    QRadioButton *radioButton_2;
    QRadioButton *radioButton_3;
    QRadioButton *radioButton_4;
    QLabel *label_4;
    QSpinBox *spinBox;

    void setupUi(QDialog *EfectoDeBajoRelieve)
    {
        if (EfectoDeBajoRelieve->objectName().isEmpty())
            EfectoDeBajoRelieve->setObjectName("EfectoDeBajoRelieve");
        EfectoDeBajoRelieve->setWindowModality(Qt::WindowModality::WindowModal);
        EfectoDeBajoRelieve->resize(609, 331);
        buttonBox = new QDialogButtonBox(EfectoDeBajoRelieve);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(50, 240, 171, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label = new QLabel(EfectoDeBajoRelieve);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 30, 271, 16));
        label->setStyleSheet(QString::fromUtf8("background-color: rgb(128, 128, 128);\n"
"color: rgb(255, 255, 255);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        horizontalSlider = new QSlider(EfectoDeBajoRelieve);
        horizontalSlider->setObjectName("horizontalSlider");
        horizontalSlider->setGeometry(QRect(20, 50, 271, 21));
        horizontalSlider->setMinimum(0);
        horizontalSlider->setMaximum(300);
        horizontalSlider->setPageStep(16);
        horizontalSlider->setValue(100);
        horizontalSlider->setOrientation(Qt::Orientation::Horizontal);
        horizontalSlider->setTickPosition(QSlider::TickPosition::TicksBelow);
        horizontalSlider->setTickInterval(25);
        label_2 = new QLabel(EfectoDeBajoRelieve);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 100, 271, 16));
        label_2->setStyleSheet(QString::fromUtf8("background-color: rgb(128, 128, 128);\n"
"color: rgb(255, 255, 255);"));
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        dial = new QDial(EfectoDeBajoRelieve);
        dial->setObjectName("dial");
        dial->setGeometry(QRect(90, 130, 111, 101));
        dial->setMaximum(360);
        dial->setWrapping(true);
        dial->setNotchTarget(3.000000000000000);
        dial->setNotchesVisible(true);
        label_3 = new QLabel(EfectoDeBajoRelieve);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(310, 30, 271, 16));
        label_3->setStyleSheet(QString::fromUtf8("background-color: rgb(128, 128, 128);\n"
"color: rgb(255, 255, 255);"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        radioButton = new QRadioButton(EfectoDeBajoRelieve);
        radioButton->setObjectName("radioButton");
        radioButton->setGeometry(QRect(370, 60, 112, 26));
        radioButton_2 = new QRadioButton(EfectoDeBajoRelieve);
        radioButton_2->setObjectName("radioButton_2");
        radioButton_2->setGeometry(QRect(370, 90, 112, 26));
        radioButton_3 = new QRadioButton(EfectoDeBajoRelieve);
        radioButton_3->setObjectName("radioButton_3");
        radioButton_3->setGeometry(QRect(370, 120, 112, 26));
        radioButton_4 = new QRadioButton(EfectoDeBajoRelieve);
        radioButton_4->setObjectName("radioButton_4");
        radioButton_4->setGeometry(QRect(370, 150, 112, 26));
        radioButton_4->setChecked(true);
        label_4 = new QLabel(EfectoDeBajoRelieve);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(300, 190, 271, 16));
        label_4->setStyleSheet(QString::fromUtf8("background-color: rgb(128, 128, 128);\n"
"color: rgb(255, 255, 255);"));
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);
        spinBox = new QSpinBox(EfectoDeBajoRelieve);
        spinBox->setObjectName("spinBox");
        spinBox->setGeometry(QRect(390, 240, 48, 29));
        spinBox->setMinimum(3);
        spinBox->setMaximum(31);
        spinBox->setSingleStep(2);

        retranslateUi(EfectoDeBajoRelieve);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, EfectoDeBajoRelieve, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, EfectoDeBajoRelieve, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(EfectoDeBajoRelieve);
    } // setupUi

    void retranslateUi(QDialog *EfectoDeBajoRelieve)
    {
        EfectoDeBajoRelieve->setWindowTitle(QCoreApplication::translate("EfectoDeBajoRelieve", "Efecto De Bajo Relieve", nullptr));
        label->setText(QCoreApplication::translate("EfectoDeBajoRelieve", "Grado del efecto", nullptr));
        label_2->setText(QCoreApplication::translate("EfectoDeBajoRelieve", "Angulo del efecto", nullptr));
        label_3->setText(QCoreApplication::translate("EfectoDeBajoRelieve", "Textura", nullptr));
        radioButton->setText(QCoreApplication::translate("EfectoDeBajoRelieve", "Arena", nullptr));
        radioButton_2->setText(QCoreApplication::translate("EfectoDeBajoRelieve", "Cielo", nullptr));
        radioButton_3->setText(QCoreApplication::translate("EfectoDeBajoRelieve", "Gris", nullptr));
        radioButton_4->setText(QCoreApplication::translate("EfectoDeBajoRelieve", "Madera", nullptr));
        label_4->setText(QCoreApplication::translate("EfectoDeBajoRelieve", "Tama\303\261o de Sobel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class EfectoDeBajoRelieve: public Ui_EfectoDeBajoRelieve {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EFECTODEBAJORELIEVE_H
