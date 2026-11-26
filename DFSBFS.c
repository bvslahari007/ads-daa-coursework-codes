//
// Created by Lahari on 09-08-2026.
//

#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int g[MAX][MAX];
int v[MAX];
int n;

// M-1
void bfs() {

    int start;
    int q[MAX];
    int f = 0;
    int r = 0;

    for (int i = 0; i < n; i++) {
        v[i] = 0;
    }

    printf("Starting vertex\n");
    scanf("%d", &start);

    q[r++] = start;
    v[start] = 1;

    while (f < r) {

        int curr = q[f++];
        printf("%d ", curr);

        for (int i = 0; i < n; i++) {

            if (g[curr][i] == 1 && v[i] == 0) {
                q[r++] = i;
                v[i] = 1;
            }
        }
    }
}

// M-2
void dfs(int start) {

    v[start] = 1;
    printf("%d ", start);

    for (int i = 0; i < n; i++) {

        if (g[start][i] == 1 && v[i] == 0) {
            dfs(i);
        }
    }
}

int main() {

    printf("Enter number of vertices\n");
    scanf("%d", &n);

    printf("Enter adjacency matrix\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &g[i][j]);
        }
    }

    int opt = 0;

    while (opt != 9) {

        printf("\nEnter your option\n");
        printf("1 -> BFS\n");
        printf("2 -> DFS\n");
        printf("9 -> Exit\n");

        scanf("%d", &opt);

        switch (opt) {

            case 1:
                bfs();
                break;
            case 2:
                for (int i = 0; i < n; i++) {
                    v[i] = 0;
                }
                int start;
                printf("Enter starting vertex\n");
                scanf("%d", &start);
                printf("DFS Traversal: ");
                dfs(start);
                break;

            case 9:
                printf("Exited the program\n");
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}