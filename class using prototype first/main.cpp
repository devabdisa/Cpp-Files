#include <iostream>

using namespace std;
class Hello
{
public:
    void setName(string name);
    string getName();
    void display();
private:
    string username;
};
void Hello::setName(string name)
{
    username=name;
}
string Hello::getName()
{
    return username;
}
 void Hello::display()
 {
     cout<< "welcome,Mr."<<getName()<<endl;
 }
int main()
{
    Hello h;
    string n;
    cout<<"my first user is "<< h.getName()<<endl;
    cout<< "enter your name please "<<endl;
    getline(cin,n);
    h.setName(n);
    h.display();
    return 0;
}

