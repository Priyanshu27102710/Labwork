#include <iostream>

using namespace std;

class employee
{

    public:
    int emp_id;
    string emp_name;
    int emp_age;
    string emp_role;
    int emp_salary;
    string emp_city;
    int emp_experience;
    string emp_company_name;

    void employee_details(int id, string name, int age, string role, int salary, string city,int experience,string company_name)
    {
        emp_id = id;
        emp_name = name;
        emp_age = age;
        emp_role = role;
        emp_salary = salary;
        emp_city = city;
        emp_experience = experience;
        emp_company_name = company_name;

    }
    
    void employee_display()
    {
        cout<<"Employee ID = "<<emp_id<<endl;
        cout<<"Employee Name = "<<emp_name<<endl;
        cout<<"Employee Age = "<<emp_age<<endl;
        cout<<"Employee Role = "<<emp_role<<endl;
        cout<<"Employee Salary = "<<emp_salary<<endl;
        cout<<"Employee City = "<<emp_city<<endl;
        cout<<"Employee Experience = "<<emp_experience<<endl;
        cout<<"Employee Company Name ="<<emp_company_name<<endl;
    }

    

};


int main()
{

    employee e1;
    e1.employee_details(101,"harshil",20,"Software Engineer",50000,"bhopal",5,"ABC Company");
    e1.employee_display();

    employee e2;
    e2.employee_details(102,"harsh",25,"Software Engineer",30000,"bhavnagar",3,"xyz Company");
    e2.employee_display();

    employee e3;
    e3.employee_details(103,"dev",22,"Software Engineer",20000,"surat",2,"zxc Company");
    e3.employee_display();

    employee e4;
    e4.employee_details(104,"sonu",21,"Software Engineer",10000,"Ahamdabad",1,"nmk Company");
    e4.employee_display();

    employee e5;
    e5.employee_details(105,"jay",30,"Software Engineer",70000,"Nagpur",1,"pop Company");
    e5.employee_display();

    
    return 0;
}
    
