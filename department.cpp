#include "department.h"

Department::Department(int i, QString n) : id(i), name(n){}

int Department::getId()
{
    return id;
}

void Department::setID(const int &i)
{
    id = i;
}

QString Department::getName()
{
    return name;
}

void Department::Setname(const QString &n)
{
    name = n;
}
