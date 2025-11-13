#include <stdio.h>

void findRoads(int roads[], int n, int target) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (roads[i] + roads[j] == target) {
                printf("\nRoad %d and Road %d have a combined traffic of %d vehicles\n", 
                       i, j, target);
            }
        }
    }
}

int main () {
    int n;
    int target;
    printf("Enter the number of roads: ");
    scanf("%d", &n);

    int roads[n];
    printf("Enter the daily vehicle count for each road:\n")
    for (int i = 0; i < n; i++) {
        printf("Road %d: ", i);
        scanf("%d", &roads[i]);
    }

    printf("Enter the target combined vehicle count: ");
    scanf("%d", &target);

    findRoads(roads, n, target);
return 0;
}
