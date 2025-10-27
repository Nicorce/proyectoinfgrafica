#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <opencv2/opencv.hpp>
#include <qfiledialog.h>
#include <vector>
using namespace std;
using namespace cv;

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
    QString nombre= QFileDialog::getOpenFileName();
    Mat img= imread(nombre.toLatin1().data(),-1);
    namedWindow("Imagen", WINDOW_FREERATIO);
    imshow("Imagen", img);
    qDebug("Anchura=%d, altura=%d", img.cols, img.rows);
    qDebug("Profundidad=%d, canales=%d", img.depth(), img.channels());

}
void MainWindow::on_pushButton_2_clicked()
{
    Mat img(150, 200, CV_8UC3, CV_RGB(255,255,0));
    img=Scalar(0,255,0);
    namedWindow("Nueva");
    imshow("Nueva", img);

}

void MainWindow::on_pushButton_3_clicked()
{
    Mat img= imread("imagen.jpg"); // Poner aquí el nombre de la imagen
    namedWindow("Imagen", 0);
    imshow("Imagen", img);

}


void MainWindow::on_pushButton_4_clicked()
{
    Mat img= imread("imagen.jpg");
    Mat fragmento= img(Rect(0, 200, 300, 200));
    imshow("Trozo", fragmento);
    fragmento= CV_RGB(255,0,0);
    imshow("Imagen", img);

}


void MainWindow::on_pushButton_5_clicked()
{
    Mat img= imread("imagen.jpg");
    namedWindow("Imagen", WINDOW_NORMAL); //Probar: WINDOW_FREERATIO
    imshow("Imagen", img);
    setWindowProperty("Imagen", WND_PROP_FULLSCREEN, 1);
    waitKey(0);
    setWindowProperty("Imagen", WND_PROP_FULLSCREEN, 0);
}


void MainWindow::on_pushButton_6_clicked()
{
    namedWindow("Imagen", 0);
    Mat img(240, 320, CV_8UC3);
    for (int i= 0; i<256; i++) {
        img= CV_RGB((i&7)*36,(i&28)*9,i&224);
        imshow ("Imagen", img);
        moveWindow("Imagen", i, 100);
        waitKey(10);
    }

}


void MainWindow::on_pushButton_7_clicked()
{
    destroyAllWindows();
}


void MainWindow::on_pushButton_8_clicked()
{
    Mat img= imread("imagen.jpg", 1);
    vector<int> params;
    params.push_back(IMWRITE_JPEG_QUALITY);
    params.push_back(2);
    imwrite("salida.jpg", img, params);
}

