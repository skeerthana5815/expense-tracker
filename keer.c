#include <stdio.h>
#include <stdlib.h>

struct Expense
{
    char category[30];
    float amount;
};

void addExpense()
{
    FILE *fp = fopen("expenses.txt", "a");

    struct Expense e;

    printf("Enter Category: ");
    scanf("%s", e.category);

    printf("Enter Amount: ");
    scanf("%f", &e.amount);

    fprintf(fp, "%s %.2f\n", e.category, e.amount);

    fclose(fp);

    printf("Expense Added Successfully!\n");
}

void viewExpenses()
{
    FILE *fp = fopen("expenses.txt", "r");

    if(fp == NULL)
    {
        printf("No expenses found!\n");
        return;
    }

    struct Expense e;

    printf("\nCategory\tAmount\n");
    printf("----------------------\n");

    while(fscanf(fp, "%s %f", e.category, &e.amount) != EOF)
    {
        printf("%s\t\t%.2f\n", e.category, e.amount);
    }

    fclose(fp);
}

void totalExpense()
{
    FILE *fp = fopen("expenses.txt", "r");

    if(fp == NULL)
    {
        printf("No expenses found!\n");
        return;
    }

    struct Expense e;
    float total = 0;

    while(fscanf(fp, "%s %f", e.category, &e.amount) != EOF)
    {
        total += e.amount;
    }

    printf("Total Expense = %.2f\n", total);

    fclose(fp);
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n==== Expense Tracker ====\n");
        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. Total Expense\n");
        printf("4. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addExpense();
                break;

            case 2:
                viewExpenses();
                break;

            case 3:
                totalExpense();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}