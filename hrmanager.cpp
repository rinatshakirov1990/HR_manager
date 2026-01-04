#include "hrmanager.h"

HRManager::HRManager() {}

void HRManager::addEmployee(const Employee &e)
{
    employee.push_back(e);
}

void HRManager::removeEmployee(int index)
{
    if(index >= 0 && index < employee.size())
    employee.removeAt(index);
}

void HRManager::editEmployee(int index, const Employee &newData)
{
    if(index < 0 || index >= employee.size())
        return;

    Employee &emp = employee[index];
    emp.setName(newData.getName());
    emp.setPosition(newData.getPosition());
    emp.setDepartment(newData.getDepartment());
    emp.setSalary(newData.getSalary());

}

const QVector<Employee> &HRManager::getEmployee()
{
    return employee;
}






