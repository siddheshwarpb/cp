#include<bits/stdc++.h>

using namespace std;

class Student {
    string name;
    float cgpa;

    public:
    void getPercetage(){
        cout<< "Percentage: " << (cgpa * 10) << "%" << endl;
    }

    void setName(string nameVal){
        name = nameVal;
    }
    void setCGPA(float cgpaVal){
        cgpa = cgpaVal;
    }

    string getName(){
        return name;
    }
    float getCGPA(){
        return cgpa;
    }


};

int main(){
    Student S1;
    S1.setName("Siddy");
    S1.setCGPA(9.5);

    cout<<S1.getName()<<endl;
    cout<<S1.getCGPA()<<endl;
    

}