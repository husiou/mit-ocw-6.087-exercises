#include <stdio.h>
#include <string.h>

// typedef char user[25];
typedef struct {
    char name[25];
    char password[12];
    int id;
} User;

struct Student {
    char name[12];
    float gpa;
};

int main(void) {
    // typedef = reserved keyword that gives an exiting datatype a nickname
    // user name = "Joe";
    // printf("Hello %s", name);
    User user1 = {"Joe", "daknf293", 8283};
    printf("%s", user1.name);
    printf("%s", user1.password);
    printf("%d", user1.id);

    // arr of struct
    struct Student student1 = {"Joe", 3.5};
    struct Student student2 = {"Alice", 3.9};

    struct Student students[2] = {student1, student2};

    for(int i = 0; i < sizeof(students)/sizeof(students[0]); i++) {
        printf("student's name is %s students' gpa is %lf\n"
            , students[i].name, students[i].gpa);
    }
}