#include <stdio.h>

#define ROW 10
#define COL 10

int hall[ROW][COL];

void sellticket(int *seat){

        *seat=1;
}

int cancelticket(int *seat){

        *seat=0;

}

void cancelticketuser(){
    int r,c;

    printf("Enter your row (0-9): ");
    scanf("%d",&r);

    printf("Enter your col (0-9): ");
    scanf("%d",&c);
    
        cancelticket(&hall[r][c]);
        printf("Ticket cancelled.\n");
    
}

void sellticketuser(){
    int r,c;

    printf("Enter your row (0-9): ");
    scanf("%d",&r);

    printf("Enter your col (0-9): ");
    scanf("%d",&c);

    if (hall[r][c] != 0) {
        printf("Seat already occupied!\n");
    } else {
        sellticket(&hall[r][c]);
        printf("Ticket sold successfully.\n");
    }
    
}

int emptyseats(int hall[ROW][COL],int r,int c){

    if(r==ROW){
        return 0;
    }
else if (c==COL){
    return emptyseats(hall,r+1,0);
}

if(hall[r][c]==0){
    return 1 + emptyseats(hall,r,c+1);
}
return emptyseats(hall,r,c+1);
}

int printboard(){

    for(int i=0;i<ROW;i++){
        for(int j=0;j<COL;j++){
            printf("%d",hall[i][j]);
        }
    }
}



int main(){
    for(int i=0;i<ROW;i++){
        for(int j=0;j<COL;j++){
            hall[i][j]=0;
        }
    }

    int choice,count;

    printf("1-Sell ticket\n");
    printf("2-Cancel ticket\n");
    printf("3-Show empty seats\n");
    printf("4-Print hall\n");
    printf("0-Exit\n");

    while(choice!=0){
    printf("\nEnter your choice:");
    scanf("%d",&choice);

    switch (choice){
    case 1:
        sellticketuser();
        break;
    case 2:
        cancelticketuser();
    case 3:
        printf("Empty seats: %d\n",emptyseats(hall,0,0));
        break;    
    case 4:
        printboard();
        break;
    case 0:
        return 0;
    }
}

    return 0;
}