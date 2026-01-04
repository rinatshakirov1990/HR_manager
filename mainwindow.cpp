#include "mainwindow.h"
#include "ui_mainwindow.h"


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

void MainWindow::updateTable()
{
    ui->tableWidget->clearContents();
    ui->tableWidget->setRowCount(0);

    const QVector<Employee>& employees = hRManager.getEmployee();

    for(int i = 0; i < employees.size(); ++i)
    {
        const Employee& emp = employees[i];

        ui->tableWidget->insertRow(i);

        ui->tableWidget->setItem(i, 0, new QTableWidgetItem(QString::number(emp.getID())));
        ui->tableWidget->setItem(i, 1, new QTableWidgetItem(emp.getName()));
        ui->tableWidget->setItem(i, 2, new QTableWidgetItem(emp.getPosition()));
        ui->tableWidget->setItem(i, 3, new QTableWidgetItem(emp.getDepartment()));
        ui->tableWidget->setItem(i, 4, new QTableWidgetItem(QString::number(emp.getSalary())));
    }
}



