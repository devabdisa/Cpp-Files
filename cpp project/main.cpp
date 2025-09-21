
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

const int maxrow = 10;

string courseName[maxrow] = {};
string courseId[maxrow] = {};

void openFile(){

    string line;
    int i=0;
    ifstream myfile;
    myfile.open("text.txt" , ios::out);
    if(myfile.is_open()){
        while (getline(myfile , line)){

            //This line calculates the length of the current line and stores it in the variable l
            //int l = line.length();
            //extracting
            //courseId[i] = line.substr(0,3);
            //courseName[i] = line.substr(4,1-4);

        }
    }
    else{
        cout<<"can not open the file!"<<endl;

    myfile.close();
}
}
void AddRecord(){

    char name[50];
    char id[5];

    cin.ignore();

    cout<<" enter Course id - ";
    cin.getline(id , 5);

    cout<<"course name - ";
    cin.getline(name , 50);

    for(int i=0;i<maxrow;i++){

        if(courseId[i] == "\0"){

            courseId[i]=id;

            courseName[i]=name;

            break;
        }
    }

}

void listRecord(){

    system("CLS");
    cout<<"current Records"<<endl;
    cout<<"=================================="<<endl;

    int counter = 0;
    cout<< " No. |   ID   |       NAME   "<<endl <<"-----------------------------------\n";
    for(int i=0;i<maxrow;i++){

        if(courseId[i] != "\0"){

            counter++;
            cout<<   " "  <<counter<<"    "<<courseId[i]<<"               "<<courseName[i]<<endl;

        }
        }

        if(counter == 0){
            cout<<" there is no record found!"<<endl;
        }
        cout<<"========================================"<< endl;
    }

    void SearchRecord(string search){

        system("CLS");
        int counter = 0;

        cout<<"current Records"<<endl;

        cout<<"=================================="<<endl;

        for(int i=0;i<maxrow;i++){

            if(courseId[i] == search){

                counter++;
                cout<<"  "<<counter<<"     "<<courseId[i]<< "              "<<courseName[i]<<endl;

                break;
            }

        }

         if(counter == 0){
            cout<<" there is no record found!"<<endl;
        }
        cout<<"========================================"<< endl;


    }

    void UpdateRecord(string search){

    system("CLS");

    char name[50];
    char id[5];

    int counter = 0;
    for(int i=0 ; i<maxrow ;i++){
        if(courseId[i] == search)
        {
            cout<<" course name - ";
            cin.getline(name , 50);

            courseName[i] = name;

            cout<<"update successfully!"<<endl;
            break;
        }

        }
        if(counter == 0){
            cout<<" there is no ID found!"<<endl;
        }
        cout<<"========================================"<< endl;
    }

    void DeleteRecord(string search){

        system("CLS");

        int counter = 0;

        for(int i=0 ; i<maxrow ;i++){
        if(courseId[i] == search)
        {
            counter++;

            courseName[i] = " ";
            courseId[i] = " ";

            cout<<"deleted successfully!"<<endl;
            break;
        }

        if(counter == 0){
            cout<<" there is no ID found!"<<endl;
        }
        cout<<"========================================"<< endl;
    }
    }


int main(){
    cout<<" menu "<<endl;
    string courseID;
    int option;
    system("CLS");
    do{
        cout<<" 1 - create record "<<endl;
        cout<<" 2 - update record "<<endl;
        cout<<" 3 - delete record "<<endl;
        cout<<" 4 - search record "<<endl;
        cout<<" 5 - display record "<<endl;
        cout<<" 6 - exit and save record to text-file "<<endl;
        cout<<" ============================================== "<<endl;

        cout<<" select option - ";

        cin>>option;

        switch(option)
        {
            case 1: {
              AddRecord();
              system("CLS");
            } break;
case 5: {
              listRecord();
              //system("CLS");
            } break;

            case 4: {
               cin.ignore();
               cout<<"Search by ID - ";
               getline(cin,courseID);
               SearchRecord(courseID);
            } break;

            case 2: {
              cin.ignore();
              cout<<"Search by ID - ";
              getline(cin,courseID);
              UpdateRecord(courseID);
              //system("CLS");
            } break;

            case 3: {
              cin.ignore();

              cout<< "Delete by ID - ";

              getline(cin,courseID);
              DeleteRecord(courseID);
              //system("CLS");
            } break;

            case 6: {
              openFile();
              system("CLS");
            } break;
        }

    } while(option != 6 );


}
