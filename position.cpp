#include "position.h"

Position::Position(int i, QString n, int d) : id(i), name(n), departmentID(d) {}

int Position::getID()
{
    return id;
}

void Position::setID(const int &i)
{
    id = i;
}

QString Position::getName()
{
    return name;
}

void Position::setName(const QString &n)
{
    name = n;
}

int Position::getDepartmentID()
{
    return departmentID;
}

void Position::setDepartmentID(const int &d)
{
    departmentID = d;
}


