//Reg no: CT100/G/30656/26
//Name: Joel muriithi

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    // 1D ARRAY - WEEKLY REVENUE TRACKER

    float revenue[7];
    float totalRevenue = 0, averageRevenue;

    int i, j, k;

    printf("===== WEEKLY REVENUE TRACKER =====\n");

    for (i = 0; i < 7; i++) {

        printf("Enter revenue for day %d: KSh. ", i + 1);
        scanf("%f", &revenue[i]);

        totalRevenue += revenue[i];
    }

    averageRevenue = totalRevenue / 7;

    printf("\nTotal Weekly Revenue: KSh. %.2f\n", totalRevenue);
    printf("Average Daily Revenue: KSh. %.2f\n", averageRevenue);


    // 2D ARRAY - ROOM OCCUPANCY (ONE BRANCH)

    int occupancy[5][10];

    int occupied, vacant;

    printf("\n===== ROOM OCCUPANCY - ONE BRANCH =====\n");

    srand(time(NULL));

    for (i = 0; i < 5; i++) {

        occupied = 0;
        vacant = 0;

        for (j = 0; j < 10; j++) {

            occupancy[i][j] = rand() % 2;

            if (occupancy[i][j] == 1) {
                occupied++;
            }
            else {
                vacant++;
            }
        }

        printf("\nFloor %d:\n", i + 1);
        printf("Occupied rooms: %d\n", occupied);
        printf("Vacant rooms: %d\n", vacant);
    }


    // 3D ARRAY - MULTIPLE BRANCHES

    int chain[3][5][10];

    int totalOccupied = 0;

    printf("\n===== HOTEL CHAIN OCCUPANCY =====\n");

    for (i = 0; i < 3; i++) {

        for (j = 0; j < 5; j++) {

            for (k = 0; k < 10; k++) {

                chain[i][j][k] = rand() % 2;

                if (chain[i][j][k] == 1) {
                    totalOccupied++;
                }
            }
        }

        printf("Branch %d occupancy recorded.\n", i + 1);
    }

    printf("\nTotal Occupied Rooms Across All Branches: %d\n", totalOccupied);

    printf("Total Rooms Across All Branches: 150\n");

    return 0;
}