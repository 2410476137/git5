#include <stdio.h>

// Function to calculate the average of 3 subjects
float calculate_average(int marks[3]) {
    int sum = 0;
    for (int j = 0; j < 3; j++) {
        sum += marks[j];
    }
    return sum / 3.0;
}

// Function to determine grade based on average
char get_grade(float avg) {
    if (avg >= 80) return 'A';
    else if (avg >= 60) return 'B';
    else if (avg >= 40) return 'C';
    else return 'F';
}

// Function to calculate total marks of a student
int get_total(int marks[3]) {
    int sum = 0;
    for (int j = 0; j < 3; j++) {
        sum += marks[j];
    }
    return sum;
}

int main() {
    // Marks of 3 students in 3 subjects
    int student_marks[3][3] = {
        {50, 60, 70},
        {80, 90, 100},
        {30, 40, 50}
    };
    
    // Student names
    char student_name[3][10] = {"Ali", "Bob", "Cat"};
    float average;
    int i;

    printf("=========================================\n");
    printf(" Student Name   Grade   Average Marks\n");
    printf("=========================================\n");

    // Loop through each student
    for (i = 0; i < 3; i++) {
        average = calculate_average(student_marks[i]);
        char grade = get_grade(average);

        if (grade == 'A')
            printf(" %-13s   A       %.2f\n", student_name[i], average);
        else if (grade == 'B')
            printf(" %-13s   B       %.2f\n", student_name[i], average);
        else if (grade == 'C')
            printf(" %-13s   C       %.2f\n", student_name[i], average);
        else
            printf(" %-13s   F       %.2f\n", student_name[i], average);
    }

    printf("=========================================\n");

    // Find the topper student
    int maximum = 0, position = 0;
    for (i = 0; i < 3; i++) {
        int total = get_total(student_marks[i]);
        if (total > maximum) {
            maximum = total;
            position = i;
        }
    }

    // Display topper
    printf("\nTopper: %s with total marks = %d\n", student_name[position], maximum);
    printf("=========================================\n");

    return 0;
}
