#ifndef DEPARTMENT_H
#define DEPARTMENT_H
#include <QString>
class Department
{
public:
    Department(int i, QString n);

    int getId();
    void setID(const int& i);

    QString getName();
    void Setname(const QString& n);



private:
    int id{};
    QString name{};


};

#endif // DEPARTMENT_H
