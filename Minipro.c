#include <stdio.h>
#include <string.h>

struct Employee {
    int empID;
    char name[50];
    char designation[50];
    char department[50];
    float salary;
};
typedef struct Employee EMP;

EMP emp[100];
int count = 0;

void addEmployee() {
    printf("\nEnter Employee ID: ");
    scanf("%d", &emp[count].empID);

    printf("Enter Name: ");
    scanf("%s", emp[count].name);

    printf("Enter Designation: ");
    scanf("%s", emp[count].designation);

    printf("Enter Department: ");
    scanf("%s", emp[count].department);

    printf("Enter Salary: ");
    scanf("%f", &emp[count].salary);

    count++;
    printf("\nEmployee added successfully!\n");
}

void displaySpecific() {
    int id, i, found = 0;
    printf("\nEnter Employee ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (emp[i].empID == id) {
            found = 1;
            printf("\n--- Employee Details ---\n");
            printf("ID: %d\n", emp[i].empID);
            printf("Name: %s\n", emp[i].name);
            printf("Designation: %s\n", emp[i].designation);
            printf("Department: %s\n", emp[i].department);
            printf("Salary: %.2f\n", emp[i].salary);
            break;
        }
    }
    if (!found)
        printf("\nEmployee not found!\n");
}

void displayAll() {
    if (count == 0) {
        printf("\nNo employee records found.\n");
        return;
    }

    printf("\n--- All Employees ---\n");
    for (int i = 0; i < count; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", emp[i].empID);
        printf("Name: %s\n", emp[i].name);
        printf("Designation: %s\n", emp[i].designation);
        printf("Department: %s\n", emp[i].department);
        printf("Salary: %.2f\n", emp[i].salary);
    }
}

void updateEmployee() {
    int id, i, found = 0;
    printf("\nEnter Employee ID to update: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (emp[i].empID == id) {
            found = 1;

            printf("Enter New Name: ");
            scanf("%s", emp[i].name);

            printf("Enter New Designation: ");
            scanf("%s", emp[i].designation);

            printf("Enter New Department: ");
            scanf("%s", emp[i].department);

            printf("Enter New Salary: ");
            scanf("%f", &emp[i].salary);

            printf("\nRecord updated successfully!\n");
            break;
        }
    }
    if (!found)
        printf("\nEmployee not found!\n");
}

void deleteEmployee() {
    int id, i, j, found = 0;
    printf("\nEnter Employee ID to delete: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (emp[i].empID == id) {
            found = 1;
            for (j = i; j < count - 1; j++) {
                emp[j] = emp[j + 1];
            }
            count--;
            printf("\nEmployee deleted successfully!\n");
            break;
        }
    }
    if (!found)
        printf("\nEmployee not found!\n");
}

void calculateBonus() {
    if (count == 0) {
        printf("\nNo employees to calculate bonus.\n");
        return;
    }

    printf("\n--- Bonuses (10%% of Salary) ---\n");
    for (int i = 0; i < count; i++) {
        float bonus = emp[i].salary * 0.10;
        printf("\nEmployee ID: %d", emp[i].empID);
        printf("\nName: %s", emp[i].name);
        printf("\nBonus: %.2f\n", bonus);
    }
}

int main() {
    int choice;

    do {
        printf("\n-------- Employee Management Menu --------\n");
        printf("1. Add New Employee\n");
        printf("2. Display Specific Employee\n");
        printf("3. Display All Employees\n");
        printf("4. Update Employee Information\n");
        printf("5. Delete Employee Record\n");
        printf("6. Calculate & Display Bonus\n");
        printf("7. Exit\n");
        printf("------------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: 
            addEmployee(); 
            break;

            case 2: 
            displaySpecific(); 
            break;
            case 3: displayAll(); break;
            case 4: updateEmployee(); break;
            case 5: deleteEmployee(); break;
            case 6: calculateBonus(); break;
            case 7: printf("\nExiting program...\n"); break;
            default: printf("\nInvalid choice! Try again.\n");
        }

    } while(choice != 7);

    return 0;
}
