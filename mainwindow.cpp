
#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QString>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    counter = 0;

    ui->txtResults->setText("0");
    ui->labelinfo->setText("Painiketta Count painettu 0 kertaa");

    connect(ui->btncount, &QPushButton::clicked,
            this, &MainWindow::countClicked);

    connect(ui->btnreset, &QPushButton::clicked,
            this, &MainWindow::resetClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::countClicked()
{
    counter++;

    QString s = QString::number(counter);

    ui->txtResults->setText(s);

    ui->labelinfo->setText(
        "Painiketta Count painettu " + s + " kertaa"
        );
}

void MainWindow::resetClicked()
{
    counter = 0;

    QString s = QString::number(counter);

    ui->txtResults->setText(s);

    ui->labelinfo->setText(
        "Painiketta Count painettu " + s + " kertaa"
        );
}
