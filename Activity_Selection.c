#include <stdio.h>

int main() {
    int n, i, j;

    int start[100], finish[100];

    int temp, lastFinish;

    // Read the number of activities.
    printf("Enter number of activities: ");
    scanf("%d", &n);

    // Read start and finish times of each activity.
    for (i = 0; i < n; i++) {

        printf("Enter start and finish time of activity %d: ", i + 1);
        scanf("%d %d", &start[i], &finish[i]);
    }

    // Sort activities according to increasing finish time.
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {

            if (finish[i] > finish[j]) {

                // Swap finish times.
                temp = finish[i];
                finish[i] = finish[j];
                finish[j] = temp;

                // Swap corresponding start times.
                temp = start[i];
                start[i] = start[j];
                start[j] = temp;
            }
        }
    }

    // Select the first activity because it finishes earliest.
    printf("Selected activities: ");

    if (n > 0) {

        printf("A1 ");

        // Store the finishing time of the selected activity.
        lastFinish = finish[0];

        // Check the remaining activities.
        for (i = 1; i < n; i++) {

            // Select activity if it starts after the previous one finishes.
            if (start[i] >= lastFinish) {

                printf("A%d ", i + 1);

                // Update the finishing time.
                lastFinish = finish[i];
            }
        }
    }

    return 0;
}