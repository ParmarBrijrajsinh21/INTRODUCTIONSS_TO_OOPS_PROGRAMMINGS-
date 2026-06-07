//2.Loops + ArraysCreate a program that:? Accepts 7 days of screen time data? Calculates and prints:? Total screen time? Average screen Heathlyes timES 

#include <stdio.h>
int main() 
{
    float screenTime[7];
    float total = 0, average;
    int i;

    // Input screen time for 7 days
    printf("Enter screen time (in hours) for 7 days:\n");

    for(i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        scanf("%f", &screenTime[i]);
        total += screenTime[i];
    }

    // Calculate average
    average = total / 7;

    // Display results
    printf("\nTotal Screen Time = %.2f hours\n", total);
    printf("Average Screen Time = %.2f hours/day\n", average);

    // Healthy limit check
    if(average > 6) {
        printf("Warning: Your average screen time exceeds the healthy limit!\n");
    } else {
        printf("Good job! Your screen time is within the healthy limit.\n");
    }
}

