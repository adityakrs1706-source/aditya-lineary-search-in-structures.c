#include <stdio.h>
struct student {
    char name[50];
    int marks;
};
int main() {
    struct student s1[3]={
        {"Alice", 85},
        {"Bob", 90},
        {"Charlie", 78}
    };
    int key,found = 0;
    printf("Enter the marks to search for: ");
    scanf("%d", &key);
    for (int i = 0; i < 3; i++) {
        if (s1[i].marks == key) {
           found = 1;
           break;
        }
    }
    if (found==1) {
        printf("Student with marks %d found.\n", key);
    } else {
        printf("Student with marks %d not found.\n", key);
    }
    return 0;
}
            