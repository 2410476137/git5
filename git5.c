#include <stdio.h>

float calculate_average(int marks[3]) {
    int sum = 0;
    for (int j = 0; j < 3; j++) {
        sum += marks[j];
    }
    return sum / 3.0;
}

char get_grade(float avg) {
    if (avg >= 80) return 'A';
    else if (avg >= 60) return 'B';
    else if (avg >= 40) return 'C';
    else return 'F';
}

int get_total(int marks[3]) {
    int sum = 0;
    for (int j = 0; j < 3; j++) {
        sum += marks[j];
    }
    return sum;
}

int main() {
    int student_marks[3][3] = {
        {50, 60, 70},
        {80, 90, 100},
        {30, 40, 50}
    };
    
    char student_name[3][10] = {"Ali", "Bob", "Cat"};
    float average;
    int i;

    for (i = 0; i < 3; i++) {
        average = calculate_average(student_marks[i]);
        char grade = get_grade(average);

        if (grade == 'A')
            printf("%s Grade A avg=%.2f\n", student_name[i], average);
        else if (grade == 'B')
            printf("%s Grade B avg=%.2f\n", student_name[i], average);
        else if (grade == 'C')
            printf("%s Grade C avg=%.2f\n", student_name[i], average);
        else
            printf("%s Fail avg=%.2f\n", student_name[i], average);
    }

    int maximum = 0, position = 0;
    for (i = 0; i < 3; i++) {
        int total = get_total(student_marks[i]);
        if (total > maximum) {
            maximum = total;
            position = i;
        }
    }

    printf("Topper: %s with total %d\n", student_name[position], maximum);

    return 0;
}
