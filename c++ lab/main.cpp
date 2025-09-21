#include<iostream>
using namespace std;
int main(){
int number[10];
int size;
cout<< "enter the array size"<<endl;
cin>>size;
cout<<"enter your array elements"<<endl;
for(int i=0; i<size;i++){
    cin>>number[i];
}
cout<< "your array elements are: "<<endl;
for(int i=0;i<size;i++){
    cout<<number[i]<<endl;
}
int min=number[0];
for(int i=1;i<size;i++){
    if(number[i]<min){
        min=number[i];
    }
    }
cout<<"The maximum number is: "<<min<<endl;
    int max=number[0];
for(int i=1;i<size;i++){
    if(number[i]>max){
        max=number[i];
    }
    }
    cout<<"The maximum number is: "<<max<<endl;
    return 0;
}
