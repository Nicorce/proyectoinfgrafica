/********************************************************************************
** Form generated from reading UI file 'capturardevideo.ui'
**
** Created by: Qt User Interface Compiler version 6.7.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CAPTURARDEVIDEO_H
#define UI_CAPTURARDEVIDEO_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_CapturarDeVideo
{
public:
    QDialogButtonBox *buttonBox;
    QLabel *label_3;
    QSlider *horizontalSlider_3;
    QSpinBox *spinBox_3;

    void setupUi(QDialog *CapturarDeVideo)
    {
        if (CapturarDeVideo->objectName().isEmpty())
            CapturarDeVideo->setObjectName("CapturarDeVideo");
        CapturarDeVideo->setWindowModality(Qt::WindowModality::WindowModal);
        CapturarDeVideo->resize(400, 239);
        buttonBox = new QDialogButtonBox(CapturarDeVideo);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(150, 140, 171, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label_3 = new QLabel(CapturarDeVideo);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 70, 271, 16));
        label_3->setStyleSheet(QString::fromUtf8("background-color: rgb(128, 128, 128);\n"
"color: rgb(255, 255, 255);"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        horizontalSlider_3 = new QSlider(CapturarDeVideo);
        horizontalSlider_3->setObjectName("horizontalSlider_3");
        horizontalSlider_3->setGeometry(QRect(20, 90, 271, 21));
        horizontalSlider_3->setMinimum(0);
        horizontalSlider_3->setMaximum(256);
        horizontalSlider_3->setValue(100);
        horizontalSlider_3->setOrientation(Qt::Orientation::Horizontal);
        horizontalSlider_3->setTickPosition(QSlider::TickPosition::TicksBelow);
        horizontalSlider_3->setTickInterval(10);
        spinBox_3 = new QSpinBox(CapturarDeVideo);
        spinBox_3->setObjectName("spinBox_3");
        spinBox_3->setGeometry(QRect(300, 70, 81, 22));
        spinBox_3->setMinimum(0);
        spinBox_3->setMaximum(256);
        spinBox_3->setValue(100);

        retranslateUi(CapturarDeVideo);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, CapturarDeVideo, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, CapturarDeVideo, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(CapturarDeVideo);
    } // setupUi

    void retranslateUi(QDialog *CapturarDeVideo)
    {
        CapturarDeVideo->setWindowTitle(QCoreApplication::translate("CapturarDeVideo", "Capturar de video", nullptr));
        label_3->setText(QCoreApplication::translate("CapturarDeVideo", "Numero de frame", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CapturarDeVideo: public Ui_CapturarDeVideo {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CAPTURARDEVIDEO_H
