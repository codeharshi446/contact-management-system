#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

int main() {
    struct Contact c[100];
    int n = 0, choice, i;
    char search[50];

    while (1) {
        printf("\n1. Add Contact");
        printf("\n2. Search Contact");
        printf("\n3. Update Contact");
        printf("\n4. Display All Contacts");
        printf("\n5. Exit");
        printf("\nEnter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter name: ");
                scanf(" %[^\n]", c[n].name);
                printf("Enter phone: ");
                scanf("%s", c[n].phone);
                printf("Enter email: ");
                scanf("%s", c[n].email);
                n++;
                printf("Contact added successfully!\n");
                break;

            case 2:
                printf("Enter name to search: ");
                scanf(" %[^\n]", search);
                for (i = 0; i < n; i++) {
                    if (strcmp(c[i].name, search) == 0) {
                        printf("Name: %s\nPhone: %s\nEmail: %s\n",
                               c[i].name, c[i].phone, c[i].email);
                        break;
                    }
                }
                if (i == n)
                    printf("Contact not found!\n");
                break;

            case 3:
                printf("Enter name to update: ");
                scanf(" %[^\n]", search);
                for (i = 0; i < n; i++) {
                    if (strcmp(c[i].name, search) == 0) {
                        printf("Enter new phone: ");
                        scanf("%s", c[i].phone);
                        printf("Enter new email: ");
                        scanf("%s", c[i].email);
                        printf("Contact updated!\n");
                        break;
                    }
                }
                if (i == n)
                    printf("Contact not found!\n");
                break;

            case 4:
                for (i = 0; i < n; i++) {
                    printf("\nName: %s", c[i].name);
                    printf("\nPhone: %s", c[i].phone);
                    printf("\nEmail: %s\n", c[i].email);
                }
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}// search feature

// Author: Harshitha

// Author: update branch

