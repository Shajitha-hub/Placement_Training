#include<stdio.h>
#include<string.h>
struct Student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct Student s3){
    struct Student *ptr=&s3;
    ptr->id=109;
    strcpy(ptr->name,"kumar");
    printf("%d %s",ptr->id,ptr->name);
}
void display(struct Student s2){
    s2.id=10;
    strcpy(s2.name,"jagan");
    printf("%d %s\n",s2.id,s2.name);
}
int main(){
    //structure pointer
    struct Student s1;
    struct Student *ptr=&s1;
    ptr->id=101;
    strcpy(ptr->name,"jagan");
    ptr->cgpa=9.9;
    ptr->grade='B';
    printf("%d %s %f %c\n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);
    //function passing
    struct Student s2;
    display(s2);
    //function passing using pointer
    struct Student s3;
    print(s3);
}