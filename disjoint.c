#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int parent[MAX];
int rankArr[MAX];

/* Make Set */
void makeSet(int x) {
    if (x < 0 || x >= MAX) {
        printf("\nInvalid element! Range is 0 to %d\n", MAX - 1);
        return;
    }

    if (parent[x] != -1) {
        printf("\nElement %d is already in a set\n", x);
        return;
    }

    parent[x] = x;
    rankArr[x] = 0;
    printf("\nSet created for element %d\n", x);
}

/* Find Set with Path Compression */
int findSet(int x) {
    if (x < 0 || x >= MAX) {
        printf("\nInvalid element!\n");
        return -1;
    }

    if (parent[x] == -1) {
        printf("\nElement %d is not in any set\n", x);
        return -1;
    }

    if (parent[x] != x) {
        parent[x] = findSet(parent[x]);  // Path compression
    }

    return parent[x];
}

/* Union by Rank */
void unionSets(int x, int y) {
    int repX = findSet(x);
    int repY = findSet(y);

    if (repX == -1 || repY == -1)
        return;

    if (repX != repY) {
        if (rankArr[repX] > rankArr[repY]) {
            parent[repY] = repX;
        } 
        else if (rankArr[repX] < rankArr[repY]) {
            parent[repX] = repY;
        } 
        else {
            parent[repY] = repX;
            rankArr[repX]++;
        }

        printf("\nSets containing %d and %d have been merged\n", x, y);
    } 
    else {
        printf("\nElements %d and %d are already in the same set\n", x, y);
    }
}

/* Display Sets */
void displaySets(int n) {
    printf("\nElement : Representative\n");

    for (int i = 0; i < n; i++) {
        if (parent[i] != -1) {
            printf("%d : %d\n", i, findSet(i));
        }
    }
}

/* Main Function */
int main() {
    int n = MAX;

    for (int i = 0; i < n; i++) {
        parent[i] = -1;
        rankArr[i] = 0;
    }

    int choice, x, y;

    do {
        printf("\n----- DISJOINT SET MENU -----\n");
        printf("1. Make Set\n");
        printf("2. Find Set\n");
        printf("3. Union Sets\n");
        printf("4. Display Sets\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("\nEnter the element: ");
                scanf("%d", &x);
                makeSet(x);
                break;

            case 2:
                printf("\nEnter the element: ");
                scanf("%d", &x);
                y = findSet(x);
                if (y != -1)
                    printf("Representative of %d is %d\n", x, y);
                break;

            case 3:
                printf("\nEnter first element: ");
                scanf("%d", &x);
                printf("Enter second element: ");
                scanf("%d", &y);
                unionSets(x, y);
                break;

            case 4:
                displaySets(n);
                break;

            case 5:
                exit(0);

            default:
                printf("\nInvalid choice!\n");
        }

    } while (1);

    return 0;
}
