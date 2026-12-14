
#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QString>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Asetetaan laskurin alkuarvot
    counter = 0;

    ui->txtResult->setText("0");
    ui->labelInfo->setText("Painiketta Count painettu 0 kertaa");

    // Yhdistetään painikkeet SLOT-funktioihin
    connect(ui->btnCount, &QPushButton::clicked,
            this, &MainWindow::countClicked);

    connect(ui->btnReset, &QPushButton::clicked,
            this, &MainWindow::resetClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Count-painikkeen toiminta
void MainWindow::countClicked()
{
    counter++;

    QString s = QString::number(counter);

    ui->txtResult->setText(s);

    ui->labelInfo->setText(
        "Painiketta Count painettu " + s + " kertaa"
        );
}

// Reset-painikkeen toiminta
void MainWindow::resetClicked()
{
    counter = 0;

    QString s = QString::number(counter);

    ui->txtResult->setText(s);

    ui->labelInfo->setText(
        "Painiketta Count painettu " + s + " kertaa"
        );
}
