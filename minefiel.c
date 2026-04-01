#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROW 10
#define COL 10

int board[ROW][COL];

/*  
+ matris oluşturulacak 
+ kullanıcıdan satır sütun alınacak 
+ alınan hücre açılacak
+ eğer mayın varsa patlayacak
+ kullanıcının bastığı yer boşasa etrafındaki kareler de açılacak
+ mayın olan yerler * boş yerler sıfır ile tutulacak
+ boş yerler açıldıktan sonra * ---> 0 olacak ve haritada görünecek 
+ tüm matrisi dolaşacağız 
+ mayınlar rastgele yerleşecek 
-----sonraki aşama: açılan hücrelere yakındakilerin toplamını yaz------
-----tüm mayınlar patlarsa oyun bitecek------
*/
void mine(){

    int r= rand() % 4;
    int c=rand() % 4;

    board[r][c]='*';
    
}

void map(){
    
    for(int i=0;i<ROW;i++){
        for(int j=0;j<COL;j++){

            if(j<1){
                printf("%d ", i);
            }else if(i<1){
                printf(" %d ",j);
            }else{
                printf(" . ");
            }      
        }
        printf("\n\n");
    }
}

int bom(int *box){
    *box='*';
}

int succes(int *box){
    *box=0;
}

int userchoice(){
    
    int r,c,placed;

    while(placed<3){
    printf("Enter your row (0-9): ");
    scanf("%d",&r);
    printf("Enter your row (0-9): ");
    scanf("%d",&r);

    if(board[r][c]=='*'){
        bom(&board[r][c]);
    }else{
        succes(&board[r][c]);
        succes(&board[r+1][c]);
        succes(&board[r-1][c]);
        succes(&board[r][c+1]);
        succes(&board[r][c-1]);
        }
    }
}

void travel(int board[10][10],int r,int c){

    if(r==ROW)
        return ;
    if(c==COL)
        return travel(board,r+1,0);
}

int main(){
 
srand(time(NULL));
map();
mine();
userchoice();
travel(board,0,0);

}