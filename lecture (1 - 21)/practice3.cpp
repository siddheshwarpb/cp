#include <iostream>
#include <cstdio>  
using namespace std;

int main() {
    int choice;
    float area;
    scanf("%d", &choice);

    switch (choice) {
        case 1: {
            float radius;
            scanf("%f", &radius); 
            area = 3.14f * radius * radius; 
            printf("%.6f", area);
            break;
        }
        
        case 2: {
            float length, breadth;
            scanf("%f %f", &length, &breadth);  
            area = length * breadth;
            printf("%.6f", area);
            break;
        }

        case 3: {
            float base, height;
            scanf("%f %f", &base, &height);  
            area = 0.5f * base * height;  
            printf("%.6f", area);
            break;
        }
        
        default:
            printf("Invalid Choice\n");
    }
    return 0;
}