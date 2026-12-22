#include <stdio.h>
#include "file.h"

void saveContactsToFile(AddressBook *addressBook) 
{
    FILE *fp;

    fp = fopen("contacts.txt", "wb");

    if (fp == NULL)
    {
        printf("Error: Unable to open file for writing.\n");
        return;
    }

    fwrite(addressBook, sizeof(AddressBook), 1, fp);

    fclose(fp);

    printf("Contacts saved successfully.\n");
}


void loadContactsFromFile(AddressBook *addressBook) 
{
    FILE *fp;

    fp = fopen("contacts.txt", "rb");

    if (fp == NULL)
    {
        printf("No existing contact file found.\n");
        return;
    }

    fread(addressBook, sizeof(AddressBook), 1, fp);

    fclose(fp);

    printf("Contacts loaded successfully.\n");
}
