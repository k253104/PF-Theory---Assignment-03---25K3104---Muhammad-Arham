
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *lines[100];
int count = 0;

void add(){
    char temp[100];
    printf("Enter line: ");
    getchar();
    fgets(temp,100,stdin);
    temp[strcspn(temp,"\n")] = 0;
    lines[count] = malloc(strlen(temp)+1);
    strcpy(lines[count], temp);
    count++;
}

void del(){
    int idx;
    printf("Enter index to delete: ");
    scanf("%d",&idx);
    if(idx<0 || idx>=count) return;
    free(lines[idx]);
    for(int i=idx;i<count-1;i++)
        lines[i]=lines[i+1];
    count--;
}

void show(){
    printf("\nAll Lines:\n");
    for(int i=0;i<count;i++)
        printf("%d: %s\n", i, lines[i]);
}

int main(){
    int ch;

    do{
        printf("\n1.Add line\n2.Delete line\n3.Show\n0.Exit\nEnter: ");
        scanf("%d",&ch);

        if(ch==1) add();
        else if(ch==2) del();
        else if(ch==3) show();

    } while(ch!=0);

    return 0;
}
