#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void listContacts(AddressBook *addressBook) 
{
    if(addressBook->contactCount == 0)
    {
        printf("No Contacts Available.\n");
        return;
    }

    printf("\n------------ Contact List ------------\n");

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        printf("\nContact %d\n", i + 1);
        printf("Name  : %s\n", addressBook->contacts[i].name);
        printf("Phone : %s\n", addressBook->contacts[i].phone);
        printf("Email : %s\n", addressBook->contacts[i].email);
    }
}

void initialize(AddressBook *addressBook) 
{
    addressBook->contactCount = 0;

    loadContactsFromFile(addressBook);

    if(addressBook->contactCount == 0)
    {
        populateAddressBook(addressBook);
    }
}


void saveAndExit(AddressBook *addressBook)
{
    saveContactsToFile(addressBook);

    printf("Contacts Saved Successfully.\n");

    exit(EXIT_SUCCESS);
}


void createContact(AddressBook *addressBook)
{
    if (addressBook->contactCount == MAX_CONTACTS)
    {
        printf("Address Book is Full!\n");
        return;
    }

    Contact *newContact = &addressBook->contacts[addressBook->contactCount];

    printf("Enter Name : ");
    scanf(" %[^\n]", newContact->name);

    printf("Enter Phone : ");
    scanf("%s", newContact->phone);

    printf("Enter Email : ");
    scanf("%s", newContact->email);

    addressBook->contactCount++;

    printf("\nContact Added Successfully.\n");
}

void searchContact(AddressBook *addressBook) 
{
    char name[50];
    int found = 0;

    printf("Enter Name to Search : ");
    scanf(" %[^\n]", name);

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            printf("\nContact Found\n");
            printf("Name  : %s\n", addressBook->contacts[i].name);
            printf("Phone : %s\n", addressBook->contacts[i].phone);
            printf("Email : %s\n", addressBook->contacts[i].email);

            found = 1;
            break;
        }
    }

    if(!found)
        printf("Contact Not Found.\n");
}

void editContact(AddressBook *addressBook)
{
    char name[50];

    printf("Enter Contact Name to Edit : ");
    scanf(" %[^\n]", name);

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            printf("Enter New Name : ");
            scanf(" %[^\n]", addressBook->contacts[i].name);

            printf("Enter New Phone : ");
            scanf("%s", addressBook->contacts[i].phone);

            printf("Enter New Email : ");
            scanf("%s", addressBook->contacts[i].email);

            printf("Contact Updated Successfully.\n");
            return;
        }
    }

    printf("Contact Not Found.\n");
}

void deleteContact(AddressBook *addressBook)
{
    char name[50];

    printf("Enter Contact Name to Delete : ");
    scanf(" %[^\n]", name);

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            for(int j = i; j < addressBook->contactCount - 1; j++)
            {
                addressBook->contacts[j] = addressBook->contacts[j + 1];
            }

            addressBook->contactCount--;

            printf("Contact Deleted Successfully.\n");
            return;
        }
    }

    printf("Contact Not Found.\n");
}


