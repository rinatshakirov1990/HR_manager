#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <QString>

class Employee
{
public:
    Employee(QString n, int i, QString p, QString d,double s);

    QString getName() const;
    void setName(const QString& n);

    int getID() const;
    void setID(const int& i);

    QString getPosition() const;
    void setPosition(const QString& p);

    QString getDepartment() const;
    void setDepartment(const QString& d);

    double getSalary() const;
    void setSalary(const double& s);


private:

    QString name{};
    int id{};
    QString position{};
    QString department{};
    double salary{};

};

#endif // EMPLOYEE_H
