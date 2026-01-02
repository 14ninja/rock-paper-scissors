#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void win(void);
void lose(void);
void draw(void);

void win(void)
{
    printf("\nhuhhh, you WON :(\n\n");
}
void lose(void)
{
    printf("\nHAHHAHAHA YOU ARE SUCH A LOSERRR >.<\n\n");
}
void draw(void)
{
    printf("\ntchh...it's a DRAW ._.\n\n");
}

int main()
{
    srand(time(0));
    int player, computer = rand() % 3;
    char starter;

    printf("    </n1nj4>\n\n");
    printf("Hey, wanna play Rock Paper Scissors!?\nEnter (Y/n) to begin or exit: ");
    scanf("%c", &starter);

    if (starter == 'Y' || starter == 'y')
    {
        printf("\nQuick Game Instructions~\n");
        printf("  0 for Rock.\n  1 for Paper\n  2 for Scissors.\n");
        printf("\nEnter your choice: ");
        scanf("%d", &player);

        if (player == 0)
        {
            printf("\nYou chose [0] Rock.\n");
        }
        else if (player == 1)
        {
            printf("\nYou chose [1] Paper.\n");
        }
        else if (player == 2)
        {
            printf("\nYou chose [2] Scissors.\n");
        }

        if (computer == 0)
        {
            printf("Computer chose [0] Rock.\n");
        }
        else if (computer == 1)
        {
            printf("Computer chose [1] Paper.\n");
        }
        else if (computer == 2)
        {
            printf("Computer chose [2] Scissors.\n");
        }

        if (player == 0 && computer == 0)
        {
            draw();
        }
        else if (player == 0 && computer == 1)
        {
            lose();
        }
        else if (player == 0 && computer == 2)
        {
            win();
        }
        else if (player == 1 && computer == 0)
        {
            win();
        }
        else if (player == 1 && computer == 1)
        {
            draw();
        }
        else if (player == 1 && computer == 2)
        {
            lose();
        }
        else if (player == 2 && computer == 0)
        {
            lose();
        }
        else if (player == 2 && computer == 1)
        {
            win();
        }
        else if (player == 2 && computer == 2)
        {
            draw();
        }
        else
        {
            printf("\n:/\nSomething went wrong.\n");
        }
    }
    else if (starter == 'N' || starter == 'n')
    {
        printf("\n:P seems like you are afraid of losing, muehehehehe.\n\n");
    }
    else
    {
        printf("\n:c [Error] - Input should be either Y or N.\n\n");
    }
    return 0;
}
