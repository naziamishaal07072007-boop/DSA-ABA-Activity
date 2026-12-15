#include <stdio.h>
#define MAX 20

int main(void) {
    int n, adj[MAX][MAX];
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter Adjacency Matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &adj[i][j]);
    printf("Vertex\tIn-Degree\tOut-Degree\n");
    for (int i = 0; i < n; i++) {
        int inDeg = 0, outDeg = 0;
        for (int j = 0; j < n; j++) {
            outDeg += adj[i][j];
            inDeg  += adj[j][i];
        }
        printf("%d\t%d\t\t%d\n", i, inDeg, outDeg);
    }
    return 0;
}
