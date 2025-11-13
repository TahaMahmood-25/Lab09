#include <stdio.h>

void inputData(int arr[], int n);
float averagePatients(int arr[], int n);
int busiestDay(int arr[], int n);
int slowestDay(int arr[], int n);

int main() {
    int arr[7]; 
    
    inputData(arr, 7); 

    float avg = averagePatients(arr, 7);
    printf("Average Patients per Day: %.2f\n", avg);

    int busy = busiestDay(arr, 7);
    int slow = slowestDay(arr, 7);

    printf("Busiest Day: Day %d (%d patients)\n", busy + 1, arr[busy]);
    printf("Slowest Day: Day %d (%d patients)\n", slow + 1, arr[slow]);

    return 0;
}


void inputData(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter number of patients for Day %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}


float averagePatients(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return (float)sum / n;
}


int busiestDay(int arr[], int n) {
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIndex])
            maxIndex = i;
    }
    return maxIndex;
}


int slowestDay(int arr[], int n) {
    int minIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[minIndex])
            minIndex = i;
    }
    return minIndex;
}
