#include<bits/stdc++.h>
using namespace std;

class Students{
    public:
    int unique_ID;
    string name;
    vector<float> marksArr;
    float result;
      void funcResult(){
        float sum=0;
        for(int i=0 ; i<marksArr.size() ; i++){
            sum+=marksArr[i];
        }
        cout<<"Total Sum : "<<sum;
        if(sum>=(40*marksArr.size())){
            cout<<" - Pass"<<endl;
        }
        else{
            cout<<" - Fail"<<endl;
        }
    }

};

int main(){
    Students S1;
    S1.name = "siddheswar";
    S1.unique_ID=104;
    S1.marksArr = {90,80,70,60};

    cout<<"Student Info : "<<endl;
    cout<<"Name: "<<S1.name<<endl;
    cout<<"Student ID: "<<S1.unique_ID<<endl;
    cout<<"Result: ";
    S1.funcResult();
    
    Students S2;
    S2.name = "sagar";
    S2.unique_ID=77;
    S2.marksArr = {95,85,75,65};

    cout<<"Student Info : "<<endl;
    cout<<"Name: "<<S2.name<<endl;
    cout<<"Student ID: "<<S2.unique_ID<<endl;
    cout<<"Result: ";
    S2.funcResult();


}