#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 1007

typedef struct Medicine{
    char id[30], name[55], man[30], reg[15];
    int batch;
    struct Medicine *next;
}Med;

Med* table[SIZE]={0};
int counter=1;

int hash(char *id){
    int sum=0;
    for(int i=0;i<strlen(id);i++) sum+=id[i];
    return sum%SIZE;
}

char upper(char c){
    if(c>='a' && c<='z') return c-32;
    return c;
}

void view(){
    int empty=1;
    for(int i=0;i<SIZE;i++){
        Med *cur=table[i];
        while(cur){
            empty=0;
            printf("%s | %s | %s | %s | %d\n",
            cur->id,cur->name,cur->man,cur->reg,cur->batch);
            cur=cur->next;
        }
    }
    if(empty) printf("There is no medicine(s)!\n");
}

void insert(){
    Med *m=malloc(sizeof(Med));

    do{
        printf("Medicine Name[5-50]: ");
        scanf(" %[^\n]",m->name);
    }while(strlen(m->name)<5 || strlen(m->name)>50);

    do{
        printf("Manufacturer[3-25][end Ltd.]: ");
        scanf(" %[^\n]",m->man);
    }while(strlen(m->man)<3 || strlen(m->man)>25 ||
          strcmp(m->man+strlen(m->man)-4,"Ltd.")!=0);

    do{
        printf("Reg No[10 digits]: ");
        scanf("%s",m->reg);
    }while(strlen(m->reg)!=10);

    do{
        printf("Batch/Lot >=16: ");
        scanf("%d",&m->batch);
    }while(m->batch<16);

    sprintf(m->id,"M%05d-%s-%c%c",counter++,m->reg,
            upper(m->man[0]),upper(m->name[0]));

    int key=hash(m->id);
    m->next=table[key];
    table[key]=m;

    printf("Inserted! ID: %s (index %d)\n",m->id,key);
}

void removeMed(){
    char id[30];
    printf("Input Medicine ID: ");
    scanf("%s",id);

    int key=hash(id);
    Med *cur=table[key], *prev=NULL;

    while(cur && strcmp(cur->id,id)!=0){
        prev=cur;
        cur=cur->next;
    }

    if(!cur){
        printf("Medicine not found\n");
        return;
    }

    printf("%s | %s | %s | %s | %d\n",
    cur->id,cur->name,cur->man,cur->reg,cur->batch);

    char c;
    printf("Delete? [y/n]: ");
    scanf(" %c",&c);

    if(c=='y'){
        if(prev) prev->next=cur->next;
        else table[key]=cur->next;
        free(cur);
        printf("Deleted\n");
    }
}

int main(){
    int ch;
    do{
        printf("\nSunib Hospital\n");
        printf("1.View\n2.Insert\n3.Remove\n4.Exit\n>> ");
        scanf("%d",&ch);

        if(ch==1) view();
        else if(ch==2) insert();
        else if(ch==3) removeMed();

    }while(ch!=4);

    return 0;
}
