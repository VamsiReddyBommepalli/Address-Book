#include <stdio.h>
#include "contact.h"

int main()
{
    AddressBook addressBook;
    int choice;

    // Initialize Address Book
    initialize(&addressBook);

    while (1)
    {
        printf("\n====================================");
        printf("\n        ADDRESS BOOK MENU");
        printf("\n====================================");
        printf("\n1. Create Contact");
        printf("\n2. Search Contact");
        printf("\n3. Edit Contact");
        printf("\n4. Delete Contact");
        printf("\n5. List All Contacts");
        printf("\n6. Save and Exit");
        printf("\n------------------------------------");
        printf("\nEnter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                createContact(&addressBook);
                break;

            case 2:
                searchContact(&addressBook);
                break;

            case 3:
                editContact(&addressBook);
                break;

            case 4:
                deleteContact(&addressBook);
                break;

            case 5:
                listContacts(&addressBook);
                break;

            case 6:
                saveAndExit(&addressBook);
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }
    }

    return 0;
}