#include <stdio.h>

// Function prototypes
void processStudent();
void processLecturer();
void menu();

int main() {
    menu();
    return 0;
}

// ------------------------------
// Function to display menu
// ------------------------------
void menu() {
    int choice;

    do {
        printf("\n===== Victoria University Payment System =====\n");
        printf("1. Process Student Tuition Eligibility\n");
        printf("2. Process Lecturer Payment\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                processStudent();
                break;

            case 2:
                processLecturer();
                break;

            case 3:
                printf("Exiting... Goodbye!\n");
                break;

            default:
                printf("Invalid option. Try again.\n");
        }
    } while (choice != 3);
}

// -------------------------------------
// Function to process student eligibility
// -------------------------------------
void processStudent() {
    const float TOTAL_TUITION = 1000000.0;
    float amountPaid;
    int status;

    printf("\n--- Student Tuition Processing ---\n");
    printf("Enter amount of tuition paid: ");
    scanf("%f", &amountPaid);

    if (amountPaid >= TOTAL_TUITION) {
        status = 2;
    }
    else if (amountPaid >= 0.80 * TOTAL_TUITION) {
        status = 1;
    }
    else {
        status = 0;
    }

    switch (status) {
        case 2:
            printf("Status: Eligible to GRADUATE.\n");
            break;
        case 1:
            printf("Status: Eligible to SIT for EXAMS.\n");
            break;
        case 0:
            printf("Status: NOT eligible for exams. Clear your tuition.\n");
            break;
    }
}

// -------------------------------------
// Function to process lecturer payment
// -------------------------------------
void processLecturer() {
    float hoursWorked, ratePerHour, totalPay;

    printf("\n--- Lecturer Payment Processing ---\n");
    printf("Enter hours worked: ");
    scanf("%f", &hoursWorked);

    printf("Enter rate per hour: ");
    scanf("%f", &ratePerHour);

    totalPay = hoursWorked * ratePerHour;

    printf("Total Lecturer Payment: %.2f UGX\n", totalPay);
}
