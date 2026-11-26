#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define SIZE 50

char undo[MAX][SIZE];
char redo[MAX][SIZE];

int topU = -1;
int topR = -1;

void push(int *top, char stack[MAX][SIZE], char word[SIZE])
{
    if (*top == MAX - 1)
    {
        printf("Stack Overflow\n");
        return;
    }

    (*top)++;

    int i = 0;
    while (word[i] != '\0')
    {
        stack[*top][i] = word[i];
        i++;
    }
    stack[*top][i] = '\0';
}

void pop(int *top, char stack[MAX][SIZE], char word[])
{
    if (*top == -1)
    {
        printf("Stack Underflow\n");
        return;
    }

    int i = 0;

    while (stack[*top][i] != '\0')
    {
        word[i] = stack[*top][i];
        i++;
    }

    word[i] = '\0';

    (*top)--;
}

void addWord()
{
    char word[SIZE];

    printf("Enter word: ");
    scanf("%s", word);

    push(&topU, undo, word);

    topR = -1;

    printf("Word Added Successfully!\n");
}

void undoFunc()
{
    char temp[SIZE];

    if (topU == -1)
    {
        printf("Nothing to Undo\n");
        return;
    }

    pop  (&topU, undo, temp);
    push(&topR, redo, temp);

    printf("Undo Successful\n");
}

void redoFunc()
{
    char temp[SIZE];

    if (topR == -1)
    {
        printf("Nothing to Redo\n");
        return;
    }

    pop(&topR, redo, temp);
    push(&topU, undo, temp);

    printf("Redo Successful\n");
}

void undoRedoStack()
{
    printf("\nUNDO STACK\n");

    if (topU == -1)
        printf("Empty\n");
    else
    {
        for (int i = topU; i >= 0; i--)
            printf("%s\n", undo[i]);
    }

    printf("\nREDO STACK\n");

    if (topR == -1)
        printf("Empty\n");
    else
    {
        for (int i = topR; i >= 0; i--)
            printf("%s\n", redo[i]);
    }
}

int main()
{
    int choice = 0;

    while (choice != 9)
    {
        printf("\n1. Add Word\n");
        printf("2. Undo\n");
        printf("3. Redo\n");
        printf("4. Display Undo & Redo Stacks\n");
        printf("9. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addWord();
                break;

            case 2:
                undoFunc();
                break;

            case 3:
                redoFunc();
                break;

            case 4:
                undoRedoStack();
                break;

            case 9:
                printf("Program Ended\n");
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}