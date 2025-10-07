#include <stdio.h>

int main() {
    int reading[7];
    char *days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int i, total = 0, longest = 0, shortest, goalDays = 0, over45 = 0;
    int longestDay = 0, shortestDay = 0;
    float average, consistency;

    printf("Enter your daily reading time (in minutes):\n");
    for (i = 0; i < 7; i++) {
        printf("%s: ", days[i]);
        scanf("%d", &reading[i]);
        total += reading[i];
        if (i == 0)
            shortest = reading[i];
        if (reading[i] > longest) {
            longest = reading[i];
            longestDay = i;
        }
        if (reading[i] < shortest) {
            shortest = reading[i];
            shortestDay = i;
        }
        if (reading[i] >= 20)
            goalDays++;
        if (reading[i] > 45)
            over45++;
    }

    average = total / 7.0;
    consistency = (goalDays / 7.0) * 100;

    printf("\n===== Weekly Reading Summary =====\n");
    printf("Total reading time: %d hours and %d minutes\n", total / 60, total % 60);
    printf("Average daily reading time: %.2f minutes\n", average);
    printf("Longest reading session: %d minutes on %s\n", longest, days[longestDay]);
    printf("Shortest reading session: %d minutes on %s\n", shortest, days[shortestDay]);
    printf("Days meeting 20-minute goal: %d\n", goalDays);
    printf("Days reading more than 45 minutes: %d\n", over45);
    printf("Consistency: %.2f%%\n", consistency);

    printf("\n===== Feedback =====\n");
    if (consistency == 100)
        printf("Excellent! You maintained your reading habit every day!\n");
    else if (consistency >= 70)
        printf("Good job! You’re developing a strong reading habit.\n");
    else if (consistency >= 40)
        printf("Not bad, but try to read more regularly!\n");
    else
        printf("Keep trying! Set smaller goals to build consistency.\n");

    return 0;
}

