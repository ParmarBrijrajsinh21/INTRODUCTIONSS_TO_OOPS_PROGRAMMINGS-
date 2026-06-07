//Section B: Practical Coding Tasks 1. Conditional Logic Implementation Design a “Study Mood Assistant” that:? Takes user input: hours studied today
//Displays motivation messages based on conditions? Uses if-else ladder or switch case

#include <stdio.h>
int main() 
{
    int hours;
    printf("Enter hours studied today: ");
    scanf("%d", &hours);
    if (hours == 0) 
	{
        printf("Start small today. Every hour counts!\n");
    }
    	else if (hours >= 1 && hours <= 2) {
        printf("Good start! Keep building your study habit.\n");
    }
    	else if (hours >= 3 && hours <= 5) {
        printf("Great job! You are making solid progress.\n");
    }
    	else if (hours >= 6 && hours <= 8) {
        printf("Excellent dedication! Keep up the hard work.\n");
    }
    else 
	{
        printf("Outstanding effort! Remember to take breaks and stay healthy.\n");
    }
}
