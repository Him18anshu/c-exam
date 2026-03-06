// ques 1 Implement a C program to find an average and a grade of a student. Consider 5 subjects.
//  Assign out of 100 marks for each subject. Use conditions for evaluate grades based on average value.
 #include <stdio.h>

int main() {
    float marks[5];
    float sum = 0, average;
    int i;

    printf("--- Student Grade Calculator ---\n");
    printf("Enter marks for 5 subjects (out of 100):\n");

    for(i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);

        if(marks[i] < 0 || marks[i] > 100) {
            printf("Invalid input! Marks should be between 0 and 100.\n");
            return 1; 
        }
        sum += marks[i];
    }

   
    average = sum / 5;

    printf("\nTotal Marks: %f / 500.00", sum);
    printf("\nAverage: %f", average);
    printf("\nGrade: ");

   
    if (average >= 90) {
        printf("A+ (Excellent)\n");
    } else if (average >= 80) {
        printf("A (Very Good)\n");
    } else if (average >= 70) {
        printf("B (Good)\n");
    } else if (average >= 60) {
        printf("C (Satisfactory)\n");
    } else if (average >= 50) {
        printf("D (Pass)\n");
    } else {
        printf("F (Fail)\n");
    }

    return 0;
}




























































