#include <stdio.h>

#define ROW 10
#define COL 10

int board[ROW][COL];

/* ---------- POINTER CORE ---------- */
void park_here(int *place) {
    *place = 1;
}

void cancel_here(int *place) {
    *place = 0;
}

/* ---------- USER FUNCTIONS ---------- */
void otopark_user() {
    int r, c;

    printf("Enter your row (0-9): ");
    scanf("%d", &r);
    printf("Enter your col (0-9): ");
    scanf("%d", &c);

    if (board[r][c] == 0) {
        park_here(&board[r][c]);
        printf("Car parked.\n");
    } else {
        printf("It is not empty!\n");
    }
}

void cancel_user() {
    int r, c;

    printf("Enter your row (0-9): ");
    scanf("%d", &r);
    printf("Enter your col (0-9): ");
    scanf("%d", &c);

    if (board[r][c] == 1) {
        cancel_here(&board[r][c]);
        printf("Parking cancelled.\n");
    } else {
        printf("Already empty!\n");
    }
}

/* ---------- RECURSIVE FUNCTION ---------- */
int empty_places(int board[ROW][COL], int r, int c) {

    if (r == ROW)
        return 0;

    if (c == COL)
        return empty_places(board, r + 1, 0);

    if (board[r][c] == 0)
        return 1 + empty_places(board, r, c + 1);

    return empty_places(board, r, c + 1);
}

int close(int board[ROW][COL],int r,int c){
    
        if(r==ROW)
        return 0;

        if(c==COL)
        return close(board,r+1,0);

        if (board[r][c] == 0){
        printf("row %d col %d is okey to park",r,c);
        return 0;
        }else 
        return close(board,r,c+1);
    }


int control(int board[ROW][COL],int r,int c){
    
        if(r==ROW){
        printf("All places are not availbale!");
        return 0;
        }

        if(c==COL)
        return control(board,r+1,0);

        if(board[r][c]==0){
        printf("This is okey to park!");
        return 0;
    }   
        return control(board,r,c+1);
}


/* ---------- PRINT ---------- */
void print_board() {
    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COL; j++) {
            printf("%d ", board[i][j]);
        }
        printf("\n");
    }
}

/* ---------- MAIN ---------- */
int main() {

    for (int i = 0; i < ROW; i++)
        for (int j = 0; j < COL; j++)
            board[i][j] = 0;

            close(board,0,0);
            control(board,0,0);

    int choice;

    do {
        printf("\n1-Park here\n");
        printf("2-Cancel park place\n");
        printf("3-Show empty places count\n");
        printf("4-Print board\n");
        printf("0-Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            otopark_user();
            break;
        case 2:
            cancel_user();
            break;
        case 3:
            printf("Empty places: %d\n", empty_places(board, 0, 0));
            break;
        case 4:
            print_board();
            break;
        case 0:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}
