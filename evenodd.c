#include<stdio.h>
int main(){
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);

    if(marks < 30){
        printf("C Grade\n");
    }else if(30 <= marks && marks < 70){
        printf("B Grade\n");
    }else if(70 <= marks && marks < 90){
        printf("A Grade\n");
    }else if(90 <= marks && marks <= 100){
        printf("O Grade\n");
    }

    return 0;
}