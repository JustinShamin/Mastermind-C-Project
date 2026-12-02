#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <string.h>

const int THREE = 3;
const int COLORS = 8;
void welcomeScreen();
void clearScreen();
void displayBoard();
void setCode();
int getColor();
void convertColor();
enum colors{BLACK, GREEN, NAVY, ORANGE, PINK, RED, VIOLET, WHITE};
const int FOUR = 4;
const int TEN = 10;
const int TRUE = 1;
const int FALSE = 0;
void populateColorArray(char colors[COLORS]);
void initializeArray(int guesses[TEN][FOUR]);
void getGuess(int guesses[TEN][FOUR], char colors[COLORS]);
int isValid(char colors[COLORS], char color);
const int NINE = 9;
const int ZERO = 0;
const int INVALID = -1;
void displayBoard(int guesses[TEN][FOUR], int clues[TEN][FOUR]);
void getClues(int guesses[TEN][FOUR], int clues[TEN][FOUR], int secretCode[FOUR], char colors[COLORS]);
void evaluatePegs(int red, int white, int clues[TEN][FOUR]);
int searchArray(int guesses[TEN][FOUR], char color, int row);
int checkWin(int clues[TEN][FOUR]);
int isDuplicate(char guess[TEN]);

int main()
{
char colors[8];
int secretCode[4];
int guesses[10][4];
int clues[10][4];
int rounds;
int win = FALSE;
srand( time(NULL) );
welcomeScreen();
clearScreen();
setCode(secretCode);
clearScreen();
populateColorArray(colors);
initializeArray(guesses);
initializeArray(clues);
//getGuess(guesses, colors);


displayBoard(guesses,clues);

    for(int i =0; i<TEN;++i)
    {
        getGuess(guesses, colors);
        getClues(guesses, clues, secretCode, colors);
        displayBoard(guesses,clues);

//        if(i!=9){
//            clearScreen();
//        }

    }
    return 0;
}

void welcomeScreen()
{
   printf("#########################################\n");
   printf("#########################################\n");
   printf("#########                       ############\n");
   printf("#########       MASTERMIND      ############\n");
   printf("#########                      ############\n");
   printf("##############################################\n");
   printf("##############################################\n");

   printf("Rules:\n");
   printf("1. The Codemaker sets a secret code\n");
   printf("2. The Codemaker tries to match the code using logic and deduction\n");
   printf("3. After each move, the Codemaker give clues to the CodeBreaker\n");
   printf("4. The Codebreaker has 10 attempts to guess the secret\n");
}



void clearScreen()
{
printf("Hit the Enter to continue\n");
char enter;
scanf("%c", &enter);
system("cls");
}
void setCode(int codeArray [FOUR])
{
int code = ZERO;
int isUsed[COLORS];
const int USED = 1;

for (int j = ZERO; j < COLORS; j++)
{
    isUsed[j] = INVALID;
}
for(int j = ZERO; j < FOUR; j++)
{
    codeArray[j] = INVALID;
}
for(code = ZERO; code < FOUR;)
{
    int color = getColor();
    printf("color = %d\n", color);

    if(isUsed[color] == -1)
    {
        printf("color = %d\n", color);
        switch(color)
        {
            case BLACK:
                isUsed[BLACK] = USED;
                codeArray[code] = BLACK;
                code++;
                break;
            case GREEN:
                isUsed[GREEN] = USED;
                codeArray[code] = GREEN;
                code++;
                break;
            case NAVY:
                isUsed[NAVY] = USED;
                codeArray[code] = NAVY;
                code++;
                break;
            case ORANGE:
                isUsed[ORANGE] = USED;
                codeArray[code] = ORANGE;
                code++;
                break;
            case PINK:
                isUsed[PINK] = USED;
                codeArray[code] = PINK;
                code++;
                break;
            case RED:
                isUsed[RED] = USED;
                codeArray[code] = RED;
                code++;
                break;
            case VIOLET:
                isUsed[VIOLET] = USED;
                codeArray[code] = VIOLET;
                code++;
                break;
            case WHITE:
                isUsed[WHITE] = USED;
                codeArray[code] = WHITE;
                code++;
                break;





        }
    }
}

int var;
//
//for(var = 0; var < FOUR; var++)
//{
//   codeArray[var] = getColor();
//
//}

printf("Interger Secret Code\n");

for(var = 0; var < FOUR; var++)
{
   printf("%d ", codeArray[var]);
}

printf(" Color Secret Code\n");

for(var = 0; var < FOUR; var++)
{
   convertColor(codeArray[var]);
}
//int color1 = getColor();//
//int color2 = getColor();//
//int color3 = getColor();//
//int color4 = getColor();//
//printf("%d", color1);
//printf("%d", color2);
//printf("%d", color3);
//printf("%d", color4);
//secretCode = 4;
//convertColor(color1);//
//convertColor(color2);//
//convertColor(color3);//
//convertColor(color4);//
}
int getColor()
{
int color = rand() % COLORS;

return color;
}
void convertColor(int color)
{
switch(color){
   case BLACK:
   printf("BLACK\n");
   break;

   case GREEN:
   printf("GREEN\n");
   break;

   case NAVY:
   printf("NAVY\n");
   break;

   case ORANGE:
   printf("ORANGE\n");
   break;

   case PINK:
   printf("PINK\n");
   break;

   case RED:
   printf("RED\n");
   break;

   case VIOLET:
   printf("VIOLET\n");
   break;

   case WHITE:
   printf("WHITE\n");
   break;
}
}


void populateColorArray(char colors[COLORS])
{
   int c;

   for(c = 0; c < COLORS; c++)
   {
         switch(c)
         {

         case BLACK:
         colors[c] = 'B';
         break;

         case GREEN:
         colors[c] = 'G';
         break;

         case NAVY:
         colors[c] = 'N';
         break;

         case ORANGE:
         colors[c] = 'O';
         break;

         case PINK:
         colors[c] = 'P';
         break;

         case RED:
         colors[c] = 'R';
         break;

         case VIOLET:
         colors[c] = 'V';
         break;

         case WHITE:
         colors[c] = 'W';
         break;
         }
   }

    for(c = 0; c < COLORS; c++)
    {
       printf("%c ", colors[c]);
    }
}
//void displayBoard()//
//{//
//printf("-----------SECRET CODE-----------\n");//
//printf("     ?   ?   ?   ?    \n");//
//printf("PLAYER GUESS        |         CLUES\n");//
//printf("?   ?    ?    ?     |  ?    ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//printf("?    ?   ?     ?    |  ?     ?    ?   ?\n");//
//}
void displayBoard(int guesses[TEN][FOUR], int clues[TEN][FOUR])
{
    printf("                                    \n");
    printf("|                                   |\n");
    printf("|                 secret            |\n");
    printf("|                  code             |\n");
    printf("---------------------------------------\n");
    printf("           ?    ?     ?    ?          \n");
    printf("      | player guesses | hints |         \n");
    int row = 0;
    int col = 0;

    for(row = NINE; row >= 0; --row)
    {
        printf("            |              ");
        for(col=0; col<FOUR;++col)
        {
            if(guesses[row][col] == INVALID)
                {
                    printf(" ? ");
                }

             else
             {
                 printf("%c", guesses[row][col]);
             }
        }
        for(col=0; col<FOUR;++col)
        {
            if(clues[row][col] == INVALID)
            {
                printf(" ?  ");
            }
            else{
                printf(" %c ", clues[row][col]);
            }

        }

        printf("\n");
    }

}
void initializeArray(int guesses[TEN][FOUR])
{
    int row;
    int col;


    // this is a nested loop to traverse a 2-d array
    for(row = 0; row < TEN; row++)
        for(col = 0; col < FOUR; col++)
            guesses[row][col] = -1;

}



void getGuess(int guesses[TEN][FOUR], char colors[COLORS])
{

    static int row = 0;
    int col = 0;
 int valid = 0;
 char guess[TEN];
 for(col = 0; col < COLORS; col++)
 {
while(!valid){
    printf("Enter your guess of four colors(no spaces, noduplicates)");
    scanf("%s", &guess);
    printf("You entered: %s\n", guess);

    if(strlen(guess) == FOUR)
        {
            for(col = 0; col < FOUR; col++)
            {
//                guess[col] = toupper(guess[col]);
                guess[col] = toupper(guess[col]);

                if(isalpha(guess[col]))
                {
//                    printf("getGuess: letter %d isalpha: checking isValid %c ...\n", col, guess[col]);

                    if(isValid(colors, guess[col]))
                    {
//                        printf("getGuess: Storing %c in row: %d col: %d\n", guess[col], row, col);
                        guesses[row][col] = guess[col];

                        if(col == THREE)
                            valid = TRUE;
                    }
                    else
                    {
                        printf("getGuess: Invalid value entered %c, try again\n", guess[col]);
                        valid = FALSE;
                        break;
                    }
                }
                else
                {
                    printf("getGuess: Invalid value entered %c, try again\n", guess[col]);
                    valid = FALSE;
                    break;
                }
            }
        }
        else
        {
            printf("getGuess: Incorrect number of letters entered\n");
            valid = FALSE;
        }
    }


    }
    row++;
 }

 int isDuplicate(char guess[TEN])
 {
//     for(int guess[TEN] = 0; guess < strlen(guess); guess++)
     for(int outer = 0; outer < strlen(guess); outer++)
     {
//         for(int [NINE] = guess[TEN] + 1 [NINE] < strlen(guess); guess++)
         for(int inner = outer + 1; inner < strlen(guess); inner++)
         {
             if(guess[outer] == guess[inner])
                return TRUE;
         }
     }

    return FALSE;
 }



int isValid(char colors[COLORS], char color)
{
    int c;
    // initialize valid to false, 0
    int valid = FALSE;

//    printf("isValid: Checking if %c isValid\n", color);

    for(c = 0; c < COLORS; c++)
    {
        if(color == colors[c])
        {
//            printf("isValid: Found it!\n");
            return TRUE;
        }
    }

    return FALSE;
}

void getClues(int guesses[TEN][FOUR], int clues[TEN][FOUR], int secretCode[FOUR], char colors[COLORS])
{
    static row = ZERO;
    int redPegs = ZERO;
    int whitePegs = ZERO;
    int idx = INVALID;

    for(int col = ZERO; col < FOUR; col++)
    {
        idx = INVALID;
        switch(secretCode[col])
        {
            case BLACK:
            idx = searchArray(guesses, colors[BLACK], row);
            break;
            case GREEN:
            idx = searchArray(guesses, colors[GREEN], row);
            break;
            case NAVY:
            idx = searchArray(guesses, colors[NAVY], row);
            break;
            case ORANGE:
            idx = searchArray(guesses, colors[ORANGE], row);
            break;
            case PINK:
            idx = searchArray(guesses, colors[PINK], row);
            break;
            case RED:
            idx = searchArray(guesses, colors[RED], row);
            break;
            case VIOLET:
            idx = searchArray(guesses, colors[VIOLET], row);
            break;
            case WHITE:
            idx = searchArray(guesses, colors[WHITE], row);
            break;

        }
                // correct color in correct position
        if(idx == col)
        {
            redPegs++;
        }
        // correct color in the wrong position
        else if(idx != INVALID && idx != col)
        {
            whitePegs++;
        }

    }
    evaluatePegs(redPegs, whitePegs, clues);
    row++;
}

int searchArray(int guesses[TEN][FOUR], char color, int row)
{
    int idx = INVALID;
    int col;

    for(col = 0; col < FOUR; col++)
    {
        if(guesses[row][col] == (int)color)
        {
            idx = col;
        }
    }
    return idx;
}

void evaluatePegs(int red, int white, int clues[TEN][FOUR])
{
    static int row = 0;
    int col;

    if (red > 0)
    {
        for(col = 0; col < red; col++)
        {
            clues[row][col] = 'R';
        }
    }

    if(white > 0)
    {
        for(col = red; col < (red + white); col++)
        {
            clues[row][col] = 'W';
        }
    }

    row++;
}
int checkWin(int clues[TEN][FOUR])
{
    static int row = 0;
    int count = 0;

    for(int col = 0; col < FOUR; col++)
    {
        if(clues[row][col] == 'R')
        {
            count++;
        }
    }
    row++;

    if(count == FOUR)
    return TRUE;
    else
    return FALSE;

}









