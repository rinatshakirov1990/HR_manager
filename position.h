#ifndef POSITION_H
#define POSITION_H
#include <QString>
class Position
{
public:
    Position(int i, QString n, int d);

    int getID();
    void setID(const int& i);

    QString getName();
    void setName(const QString& n);

    int getDepartmentID();
    void setDepartmentID(const int& d);

private:
    int id{};
    QString name{};
    int departmentID{};
};

#endif // POSITION_H
