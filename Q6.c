
#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    char batch[20];
    char member[20];
    char date[20];
};

int main(){
    int n;
    printf("Enter number of students: ");
    scanf("%d",&n);

    struct Student s[n];

    for(int i=0;i<n;i++){
        printf("Enter ID Name Batch Membership Date: ");
        scanf("%d %s %s %s %s",
            &s[i].id, s[i].name, s[i].batch, s[i].member, s[i].date);
    }

    printf("\nStudents:\n");
    for(int i=0;i<n;i++){
        printf("%d %s %s %s %s\n",
            s[i].id, s[i].name, s[i].batch, s[i].member, s[i].date);
    }

    return 0;
}
