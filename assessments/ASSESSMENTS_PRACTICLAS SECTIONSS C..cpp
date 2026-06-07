//Section C: Mini Capstone Project Mini Project: Student Productivity TrackerObjective Build a console-based Student Productivity Tracker that logs daily study hours and generates a weekly report. Your application must:1. Menu-driven program,2. Log daily study hours,,3. Generatesh Weeklyseh Reports,4. Stores Data Usings Filesh .

#include <stdio.h>
int main() 
{
    int choice;
    float hours[7], total = 0, avg;
    FILE *fp;
    do {
        printf("\n1. Add Study Hours\n");
        printf("2. Show Weekly Report\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        if(choice == 1) 
		{
            fp = fopen("study.txt", "w");
            for(int i = 0; i < 7; i++) 
			{
                printf("Day %d hours: ", i+1);
                scanf("%f", &hours[i]);
                fprintf(fp, "%.2f\n", hours[i]);
            }
            fclose(fp);
            printf("Data saved successfully!\n");
        }
        else if(choice == 2) 
		{
            fp = fopen("study.txt", "r");
            total = 0;
            for(int i = 0; i < 7; i++) 
			{
                fscanf(fp, "%f", &hours[i]);
                total += hours[i];
            }
            fclose(fp);
            avg = total / 7;
            printf("Total Hours: %.2f\n", total);
            printf("Average Hours: %.2f\n", avg);
        }
    } while(choice != 3);
}
