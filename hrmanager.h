#ifndef HRMANAGER_H
#define HRMANAGER_H
#include <QVector>
#include "employee.h"

class HRManager
{
public:
    HRManager();


   void addEmployee(const Employee& e);
   void removeEmployee(int index);
   void editEmployee(int index, const Employee& newData);
   const QVector<Employee>& getEmployee();

private:


    QVector<Employee> employee{};
};

#endif // HRMANAGER_H
