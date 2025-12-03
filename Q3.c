
#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    char post[50];
    double salary;
};

int main(){
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee emp[n];

    for(int i=0;i<n;i++){
        printf("Enter ID Name Designation Salary: ");
        scanf("%d %s %s %lf", &emp[i].id, emp[i].name, emp[i].post, &emp[i].salary);
    }

    printf("\nAll Employees:\n");
    for(int i=0;i<n;i++){
        printf("%d %s %s %.2f\n", emp[i].id, emp[i].name, emp[i].post, emp[i].salary);
    }

    int max = 0;
    for(int i=1;i<n;i++){
        if(emp[i].salary > emp[max].salary) max = i;
    }

    printf("\nEmployee with Highest Salary:\n");
    printf("%d %s %s %.2f\n", emp[max].id, emp[max].name, emp[max].post, emp[max].salary);

    char key[50];
    printf("\nEnter name to search: ");
    scanf("%s", key);

    int found = 0;
    for(int i=0;i<n;i++){
        if(strcmp(emp[i].name, key)==0){
            printf("Found: %d %s %s %.2f\n", emp[i].id, emp[i].name, emp[i].post, emp[i].salary);
            found = 1;
            break;
        }
    }
    if(!found) printf("Not Found\n");

    return 0;
}
