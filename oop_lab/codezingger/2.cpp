#include <iostream>
using namespace std;

class Base {
public:
    int num;

    void display(int num) {
        cout << num << endl;
    }
};

class ProblemSolution : public Base {
public:
    int n;

    void solution(int num) {
        this->n = num;  
        display(this->n);  
    }
};

int main() {
    ProblemSolution P1;
    int n;
    cin >> n;
    P1.solution(n);  
    return 0;
}
