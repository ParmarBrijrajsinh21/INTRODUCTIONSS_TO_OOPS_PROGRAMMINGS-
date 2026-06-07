//4.File handling Build a program that:? Writes daily goals to a file? Reads and displays them on program restart? Uses correct file modes

#include <stdio.h>
#include <stdlib.h>
int main() 
{
    FILE *file;
    char goal[100];
    // Read and display existing goals
    file = fopen("goals.txt", "r");
    if (file != NULL) 
	{
        printf("=== Previously Saved Goals ===\n");
        while (fgets(goal, sizeof(goal), file) != NULL) 
		{
            printf("%s", goal);
        }
        fclose(file);
    } else 
	{
        printf("No previous goals found.\n");
    }
    // Add a new goal
    file = fopen("goals.txt", "a");
    if (file == NULL) 
	{
        printf("Error opening file.\n");
        return 1;
    }
    printf("\nEnter today's goal: ");
    fgets(goal, sizeof(goal), stdin);
    fprintf(file, "%s", goal);
    fclose(file);
    printf("Goal saved successfully!\n");
}
