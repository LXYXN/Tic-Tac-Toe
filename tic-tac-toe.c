#include <stdio.h>
#include <conio.h>

char tile[10] = { 'o', '1', '2', '3', '4', '5', '6', '7', '8', '9' };

int wincondition();
void grid();

int main()
{
    int player = 1, i, choice;

    char mark;
    do
    {
        grid();
        player = (player % 2) ? 1 : 2;

        printf("Player %d, enter a number:  ", player);
        scanf("%d", &choice);

        mark = (player == 1) ? 'X' : 'O';

        if (choice == 1 && tile[1] == '1')
            tile[1] = mark;
            
        else if (choice == 2 && tile[2] == '2')
            tile[2] = mark;
            
        else if (choice == 3 && tile[3] == '3')
            tile[3] = mark;
            
        else if (choice == 4 && tile[4] == '4')
            tile[4] = mark;
            
        else if (choice == 5 && tile[5] == '5')
            tile[5] = mark;
            
        else if (choice == 6 && tile[6] == '6')
            tile[6] = mark;
            
        else if (choice == 7 && tile[7] == '7')
            tile[7] = mark;
            
        else if (choice == 8 && tile[8] == '8')
            tile[8] = mark;
            
        else if (choice == 9 && tile[9] == '9')
            tile[9] = mark;
            
        else
        {
            printf("Invalid move ");

            player--;
            getch();
        }
        i = wincondition();

        player++;
    }while (i ==  - 1);
    
    grid();
    
    if (i == 1)
        printf("==>\aPlayer %d win ", --player);
    else
        printf("==>\aGame draw");

    getch();

    return 0;
}

/*********************************************

FUNCTION TO RETURN GAME STATUS
1 FOR GAME IS OVER WITH RESULT
-1 FOR GAME IS IN PROGRESS
O GAME IS OVER AND NO RESULT
 **********************************************/

int wincondition()
{
    if (tile[1] == tile[2] && tile[2] == tile[3])
        return 1;
        
    else if (tile[4] == tile[5] && tile[5] == tile[6])
        return 1;
        
    else if (tile[7] == tile[8] && tile[8] == tile[9])
        return 1;
        
    else if (tile[1] == tile[4] && tile[4] == tile[7])
        return 1;
        
    else if (tile[2] == tile[5] && tile[5] == tile[8])
        return 1;
        
    else if (tile[3] == tile[6] && tile[6] == tile[9])
        return 1;
        
    else if (tile[1] == tile[5] && tile[5] == tile[9])
        return 1;
        
    else if (tile[3] == tile[5] && tile[5] == tile[7])
        return 1;
        
    else if (tile[1] != '1' && tile[2] != '2' && tile[3] != '3' &&
        tile[4] != '4' && tile[5] != '5' && tile[6] != '6' && tile[7] 
        != '7' && tile[8] != '8' && tile[9] != '9')

        return 0;
    else
        return  - 1;
}


/*******************************************************************
FUNCTION TO DRAW BOARD OF TIC TAC TOE WITH PLAYERS MARK
 ********************************************************************/


void grid()
{
    system("cls");
    printf("\n\n\tTic Tac Toe\n\n");

    printf("Player 1 (X)  -  Player 2 (O)\n\n\n");


    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", tile[1], tile[2], tile[3]);

    printf("_____|_____|_____\n");
    printf("     |     |     \n");

    printf("  %c  |  %c  |  %c \n", tile[4], tile[5], tile[6]);

    printf("_____|_____|_____\n");
    printf("     |     |     \n");

    printf("  %c  |  %c  |  %c \n", tile[7], tile[8], tile[9]);

    printf("     |     |     \n\n");
}

/*******************************************************************
END OF PROJECT
 ********************************************************************/
