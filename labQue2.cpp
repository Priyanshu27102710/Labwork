#include<iostream>

using namespace std;

class car
{
    public:
    int car_id;
    string car_company_name;
    string car_color;
    string car_model;
    int car_release_year;

    void car_details(int id, string company_name, string color, string model, int release_year)
    {
        car_id = id;
        car_company_name = company_name;
        car_color = color;
        car_model = model;
        car_release_year = release_year;
    }

    void car_display()
    {
        cout<<"Car ID = "<<car_id<<endl;
        cout<<"Car Company Name = "<<car_company_name<<endl;
        cout<<"Car Color = "<<car_color<<endl;
        cout<<"Car Model = "<<car_model<<endl;
        cout<<"Car Release Year = "<<car_release_year<<endl;
    }

};

int main(){

    car c1;
    c1.car_details(101,"Maruti Suzuki","Red","Swift",2020);
    c1.car_display();           

    car c2;
    c2.car_details(102,"Hyundai","Blue","i20",2021);            
    c2.car_display();

    car c3;
    c3.car_details(103,"Honda","White","City",2019);
    c3.car_display();

    car c4;
    c4.car_details(104,"Tata","Black","Nexon",2022);
    c4.car_display();

    return 0;
}