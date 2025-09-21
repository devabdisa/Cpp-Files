#include <iostream>

using namespace std;
class Employee {
public:
    string Name;
    string Company;
    int Age;
    void IntroduceYourself(){
    cout<< "name: "<<Name<<endl;
    cout<< "company: "<<Company<<endl;
    cout<< "age: "<<Age<<endl;}
    Employee()
};

int main()
{
    int number;
    Employee employee1;
    employee1.Name = "Abdisa";
    employee1.Company = "YT.Abdisa";
    employee1.Age =19;
    employee1.IntroduceYourself();
    Employee employee2;
    employee2.Name = "Amanuel";
    employee2.Company = "YT.Amanuel";
    employee2.Age =18;
    employee2.IntroduceYourself();
}
