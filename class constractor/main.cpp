#include <iostream>
using namespace std;
class Hello{
 public:
     Hello(string name)
     {
         setName(name);
     }
     void setName(string name)
     {
     userName=name;
     }
     string getName()
     {
         return userName;
     }
      void display(){
    cout<< "welcome Mr."<<getName()<<endl;
    }
 private:
    string userName;
};
int main()
{
    Hello h("Abdisa ketema");
    string n;
    cout<<"My first user is "<< h.getName()<<endl;
    cout<< "Enter your name please "<<endl;
    getline(cin,n);
    h.setName(n);
    h.display();
    return 0;
}
