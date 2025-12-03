
#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    int pop;
    int last;
};

int main(){
    int cap, Q;
    printf("Enter shelf capacity: ");
    scanf("%d", &cap);
    printf("Enter number of queries: ");
    scanf("%d", &Q);

    struct Book shelf[cap];
    int size = 0, time = 1;

    while(Q--){
        char op[10];
        printf("\nEnter operation (ADD/ACCESS): ");
        scanf("%s", op);

        if(strcmp(op,"ADD")==0){
            int id, p;
            printf("Enter book ID and popularity: ");
            scanf("%d %d", &id, &p);

            int found = -1;
            for(int i=0;i<size;i++){
                if(shelf[i].id == id){
                    found = i;
                    break;
                }
            }

            if(found != -1){
                shelf[found].pop = p;
                shelf[found].last = time++;
            } else {
                if(size < cap){
                    shelf[size].id = id;
                    shelf[size].pop = p;
                    shelf[size].last = time++;
                    size++;
                } else {
                    int minI = 0;
                    for(int i=1;i<size;i++)
                        if(shelf[i].last < shelf[minI].last) minI = i;
                    shelf[minI].id = id;
                    shelf[minI].pop = p;
                    shelf[minI].last = time++;
                }
            }
        }

        else if(strcmp(op,"ACCESS")==0){
            int id;
            printf("Enter book ID: ");
            scanf("%d", &id);

            int found = -1;
            for(int i=0;i<size;i++){
                if(shelf[i].id == id){
                    found=i;
                    break;
                }
            }

            if(found==-1){
                printf("-1\n");
            } else {
                printf("%d\n", shelf[found].pop);
                shelf[found].last = time++;
            }
        }
    }
    return 0;
}
