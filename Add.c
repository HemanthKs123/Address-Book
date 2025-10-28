#include "AB.h"

// Add_Contact Function Definition
Status Add_Contact(Contact_List **Head)
{
	// Declaring Strings
	char Name[MAX_LEN], Phone_No[MAX_LEN], Email[MAX_LEN], Address[MAX_LEN];

	while (1)
	{
		// Reading Name
		printf("\nEnter Name: ");
		scanf(" %[^\n]",Name);

		// Validating Name
		if ( Validate_Name(Name) == INVALID )
		{
			printf("%sERROR: Please Enter a Valid Name with Only Alphabets & Space!%s\n",RED,NORMAL);
			continue;
		}

		// Duplicate Name
		if ( Duplicate_Name(*Head,Name) == DUPLICATE )
		{
			printf("%sERROR: Given Name is Already Existing! Please Enter a New Name!%s\n",RED,NORMAL);
			continue;
		}

		break;
	}

	while (1)
	{
		// Reading Phone_No
		printf("\nEnter Phone No: ");
		scanf(" %[^\n]",Phone_No);

		// Validating Phone_No
		if ( Validate_Phone_No(Phone_No) == INVALID )
		{
			printf("%sERROR: Please Enter a Valid Phone No with 10 Digits!%s\n",RED,NORMAL);
			continue;
		}

		// Duplicate Phone_No
		if ( Duplicate_Phone_No(*Head,Phone_No) == DUPLICATE )
		{
			printf("%sERROR: Given Phone No is Already Existing! Please Enter a New Phone No!%s\n",RED,NORMAL);
			continue;
		}

		break;
	}

	while (1)
	{
		// Reading Email
		printf("\nEnter Email Id: ");
		scanf(" %[^\n]",Email);

		// Validating Email
		if ( Validate_Email(Email) == INVALID )
		{
			printf("%sERROR: Please Enter a Valid Email ID with @ & .com!\n%s",RED,NORMAL);
			continue;
		}

		// Duplicate Email
		if ( Duplicate_Email(*Head,Email) == DUPLICATE )
		{
			printf("%sERROR: Given Email Id is Already Existing! Please Enter a New Email Id!%s\n",RED,NORMAL);
			continue;
		}

		break;
	}
	
	while (1)
	{
		// Reading Address
		printf("\nEnter Address: ");
		scanf(" %[^\n]",Address);

		// Validating Address
		if ( Validate_Address(Address) == INVALID )
		{
			printf("%sERROR: Please Enter a Valid Address with Only City,State & Country!%s\n",RED,NORMAL);
			continue;
		}

		break;
	}

	// Calling Store_Contact_to_List Function
	Store_Contact_to_List(Head,VALIDATION_OVER,Name,Phone_No,Email,Address);
	return SUCCESS;
}

