#include <stdio.h>
int main() {
    int graph[3][3] ={ {0,1,0},
                       {1,0,1},
                       {0,1,0} };
    printf("Adjacency Matrix:\n");
    for(int i = 0;i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d",graph[i][j]);
        }
        printf("\n");
    }
    return 0;
}
/*
Adjacency Matrix:
010
101
010
*L/
