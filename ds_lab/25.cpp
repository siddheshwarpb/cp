#include<bits/stdc++.h>
#define MAX 5
#define ll long long

using namespace std;

class Stack {
    int arr[MAX];
    int top;

    public:

    Stack(){
        top = -1;
    }
    void push(int val){
        if(top == MAX -1) cout<<"Stack overflow."<<endl;
        else{
        arr[++top] = val;
        cout<<val<<" pushed in the stack."<<endl; 
        }
    }

    void pop(){
        if(top == -1) cout<<"Stack underflow."<<endl;
        else cout<<arr[top--]<<" popped form the stack."<<endl;       
    }
    void display(){
        if(top == -1) cout<<"the stack is empty."<<endl;
        else {cout<<"Stack elements from the top to the bottom:"<<endl;
        for(int i=top ; i>=0 ; i--){
             cout << arr[i] << " ";
        }  
    }
        cout<<endl;
    }
};

int main(){
    Stack s;
    int choice , val;

    do{
        cout << "\n------ Stack Menu ------" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice){
        case 1:
            cout<<"enter the value push:";
            cin>>val;
            s.push(val);
            break;
        case 2:
        s.pop();
        break;

        case 3:
        s.display();
        break;

        case 4:
        cout<<"Exiting the program......";
        break;

        default:
        cout<<"Enter the valid choice between 1-4.";
        }
    }  while (choice!=4);

    return 0;
    
}