#include "employee.h"


Employee::Employee(QString n, int i, QString p, QString d, double s): name(n), id(i), position(p), department(d), salary(s) {}

QString Employee::getName() const
{
    return name;
}
void Employee::setName(const QString& n)
{
    name = n;
}


int Employee::getID() const
{
    return id;
}
void Employee::setID(const int& i)
{
    id = i;
}


QString Employee::getPosition() const
{
    return position;
}
void Employee::setPosition(const QString& p)
{
    position = p;
}


QString Employee::getDepartment() const
{
    return department;
}
void Employee::setDepartment(const QString& d)
{
    department = d;
}

double Employee::getSalary() const
{
    return salary;
}

void Employee::setSalary(const double &s)
{
    salary = s;
}
