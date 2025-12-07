#include<bits/stdc++.h>
using namespace std;    

class User{
    float Id;
    string password;

    public:
    User(float Id){
        this->Id = Id;
    }
    string userName;
    void setPassword(string password){
        this->password = password;
    }
    string getPassword(){
        return password;
    }
    
};

int main(){
    User U1(12345);
    U1.userName = "JohnDoe";
    U1.setPassword("securePassword");

    // cout << "User ID: " << U1.Id << endl; 
    cout << "User Name: " << U1.userName << endl;
    cout << "User Password: " << U1.getPassword() << endl;

    return 0;
}