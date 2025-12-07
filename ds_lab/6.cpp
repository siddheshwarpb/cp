#include <iostream>
using namespace std;

struct student {
    char name[50];
    int id;
};

int main() {
    int n;
    cin >> n;
    student s[100];
    for (int i = 0; i < n; i++) {
        cin >> s[i].name >> s[i].id;
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (s[i].id > s[j].id) {
                student temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        cout << s[i].name << " " << s[i].id << endl;
    }
    return 0;
}