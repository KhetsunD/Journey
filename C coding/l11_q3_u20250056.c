#include <stdio.h>
#include <stdlib.h>

struct Student{
    int id;
    char name[50];
    float score;
};
void printRecords(struct Student* arr, int size){
    for(int i=0;i<size;i++){
        printf("ID: %d, Name: %s, Score: %.2f\n",arr[i].id,arr[i].name,arr[i].score);
    }
}
float findAverageScore(struct Student* arr, int size){
    float total=0;
    for(int i=0;i<size;i++){
        total+=arr[i].score;
    }
    return total/size;
} 
int main(){
    struct Student *student;
    printf("How many student records do you want to create ? ");
    int n=0;
    scanf("%d",&n);
    student=(struct Student *)(malloc(n*sizeof(struct Student)));
    if (student == NULL) {
        printf("Memory allocation failed. Exiting\n");
        return 1;
    }
    for(int i=0; i<n;i++){
        printf("--- Enter Details for Student %d ---\n",i+1);
        printf("Enter ID: ");
        scanf("%d",&student[i].id);
        printf("Enter Name: ");
        scanf("%s",&student[i].name);
        printf("Enter Score: ");
        scanf("%f",&student[i].score);
        printf("\n");
    }
    printf("--- Stored Student Records ---\n");
    printRecords(student,n);
    if(n==0){
        printf("\nAverage Score of all students : 0\n");
    }else{
        printf("\nAverage Score of all students : %.2f\n", findAverageScore(student,n));
    }
    free(student);
    student=NULL;
    printf("Memory has been freed. Program exiting .");
    return 0;
}
