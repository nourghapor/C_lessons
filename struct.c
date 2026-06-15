#include <stdio.h>
#include <string.h>

struct student {
    int id;           
    char name[50];    
    float gpa;        
};

void updateStudent(struct student *s, int id, const char *name, float gpa) {
    s->id = id;                
    strcpy(s->name, name);     
    s->gpa = gpa;              
}

void printStudent(const struct student *s) {
    printf("ID: %d\n", s->id);          
    printf("Name: %s\n", s->name);      
    printf("GPA: %.2f\n", s->gpa);      
}

int main() {
    struct student s1 = {100 , "Selami Veli" , 3.2};
    printStudent(&s1);
    updateStudent(&s1, 1, "Selami sahin", 3.4);
    printStudent(&s1);
    return 0;
}
