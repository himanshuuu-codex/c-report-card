#include<stdio.h>
int main() {
    char name;
    int roll_no,marks,total=0;
    float percentage;

    printf("enter your name : \n");
    scanf("%s",&name);

    printf("enter your roll_no : \n");
    scanf("%d",&roll_no);

    for (int i=0;i<5;i++) {
        printf("enter your subjects %d marks (out of 100) : \n",i+1);
        scanf("%d",&marks);    
        total = total + marks; 
    }
    percentage = (total * 100) / 500;
    printf("total marks : %d\n", total);
    printf("percentage : %.2f\n", percentage);

    if (percentage >= 90) {
        printf("grade : A\n");
    } else if (percentage >= 70) {
        printf("grade : B\n");
    } else if (percentage >= 50) {
        printf("grade : C\n");
    } else if (percentage >= 33) {
        printf("grade : D\n");
    } else {
        printf("grade : F\n");
    }

    return 0;
}
