
#include <stdio.h>
#include <stdlib.h>

#define MAX 10

struct node
{
    int data;
    struct node *next;
};

int main()
{
    int ht[MAX], key, n, i, ch;
    int index, pos;
    struct node *head[MAX], *newnode, *temp;

    // Initialize hash tables
    for(i = 0; i < MAX; i++)
    {
        ht[i] = -1;
        head[i] = NULL;
    }

    printf("Enter number of keys: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter key: ");
        scanf("%d", &key);

        // Division Method
        index = key % MAX;

        printf("Hash Index: %d\n", index);

        if(ht[index] == -1)
        {
            ht[index] = key;

            newnode = (struct node *)malloc(sizeof(struct node));
            newnode->data = key;
            newnode->next = NULL;
            head[index] = newnode;
        }
        else
        {
            printf("\nCollision occurred!");

            printf("\n1. Open Hashing (Separate Chaining)");
            printf("\n2. Closed Hashing (Linear Probing)");
            printf("\nEnter choice: ");
            scanf("%d", &ch);

            switch(ch)
            {
                case 1:
                    // Separate Chaining
                    newnode = (struct node *)malloc(sizeof(struct node));

                    if(newnode == NULL)
                    {
                        printf("Memory allocation failed!");
                        return 1;
                    }

                    newnode->data = key;
                    newnode->next = NULL;

                    temp = head[index];

                    while(temp->next != NULL)
                        temp = temp->next;

                    temp->next = newnode;

                    printf("Inserted using Separate Chaining.\n");
                    break;

                case 2:
                    // Linear Probing
                    pos = (index + 1) % MAX;

                    while(ht[pos] != -1 && pos != index)
                        pos = (pos + 1) % MAX;

                    if(ht[pos] == -1)
                    {
                        ht[pos] = key;
                        printf("Inserted at index %d.\n", pos);
                    }
                    else
                    {
                        printf("Hash Table is Full!\n");
                    }
                    break;

                default:
                    printf("Invalid choice!\n");
            }
        }
    }

    // Display Open Hashing
    printf("\nOPEN HASHING - SEPARATE CHAINING\n");
    printf("--------------------------------\n");
    printf("Index\tKey\n");

    for(i = 0; i < MAX; i++)
    {
        printf("%d\t", i);

        temp = head[i];

        if(temp == NULL)
            printf("-");

        while(temp != NULL)
        {
            printf("%d", temp->data);

            if(temp->next != NULL)
                printf(" -> ");

            temp = temp->next;
        }

        printf("\n");
    }

    // Display Closed Hashing
    printf("\nCLOSED HASHING - LINEAR PROBING\n");
    printf("--------------------------------\n");
    printf("Index\tKey\n");

    for(i = 0; i < MAX; i++)
    {
        if(ht[i] == -1)
            printf("%d\t-\n", i);
        else
            printf("%d\t%d\n", i, ht[i]);
    }

    // Free memory
    for(i = 0; i < MAX; i++)
    {
        temp = head[i];

        while(temp != NULL)
        {
            struct node *del = temp;
            temp = temp->next;
            free(del);
        }
    }

    return 0;
}
