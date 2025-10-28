#include "AB.h"

// Edit_Contact Function Definition
Status Edit_Contact(Contact_List *Head)
{
	// Declaring Key, Run & Option
	char Key[MAX_LEN];
	int Option, Run = START;

	// Reading Name/Phone No/Email Id to Search
	printf("\nEnter Name/Phone No/Email ID to Search Contact to Edit: ");
	scanf("%[^\n]",Key);

	// Calling Search_Contact Function to Find Contact to Edit
	Contact_List *Edit = Search_Contact(Head,Key);

	// Returning FAILURE if Contact is Not Found
	if ( !Edit )
	return FAILURE;

	// Displaying Contact info Before Editing
	printf("%sINFO: Contact is Found.%s\n",GREEN,NORMAL);
	printf("%s\n###### Current Contact Info ######\n",LIGHT_BLUE);
	printf("NAME     : %s\n",Edit -> Name);
	printf("PHONE NO : %s\n",Edit -> Phone_No);
	printf("EMAIL ID : %s\n",Edit -> Email);
	printf("ADDRESS  : %s\n%s",Edit -> Address,NORMAL);

	while ( Run )
	{
		// Printing a Menu to User
		printf("%s\n########## Edit Contact by:\n",LIGHT_BLUE);
		printf("1.Edit Name\n2.Edit Phone No\n3.Edit Email Id\n4.Edit Address\n5.Go Back\n%s",NORMAL);
	
		// Reading Choice
		printf("\nEnter Your Choice: ");
		scanf("%d",&Option);

		// Using Switch Case for Option
		switch ( Option )
		{
			// Edit Name 
			case NAME:
		
			// Declaring Name
			char Name[MAX_LEN];

			while (1)
			{
				// Reading Name
				printf("\nEnter New Name: ");
	   			scanf(" %[^\n]",Name);

				// Validating Name
				if ( Validate_Name(Name) == INVALID )
				{
					printf("%sERROR: Please Enter a Valid Name with only Alphabets & Spaces!%s\n",RED,NORMAL);
					continue;
				}

				// Checking Duplicate Name or Not
				if ( Duplicate_Name(Head,Name) == DUPLICATE )
				{
					printf("%sERROR: Given Name is Already Existing! Please Enter a New Name!%s\n",RED,NORMAL);
					continue;
				}

				break;
			}

			// Changing Name
			strcpy(Edit -> Name,Name);
			printf("%sINFO: Successfully Edited Name.%s\n",GREEN,NORMAL);

			break;
		
			// Edit Phone_No
			case PHONE_NO:

			// Declaring Phone_No
			char Phone_No[MAX_LEN];

			while (1)
			{
				// Reading Phone_No
				printf("\nEnter New Phone No: ");
				scanf(" %[^\n]",Phone_No);

				// Validating Phone_No
				if ( Validate_Phone_No(Phone_No) == INVALID )
				{
					printf("%sERROR: Please Enter a Valid Phone No with only 10 Digits!%s\n",RED,NORMAL);
					continue;
				}

				// Checking Duplicate Phone_No or Not
				if ( Duplicate_Phone_No(Head,Phone_No) == DUPLICATE )
				{
					printf("%sERROR: Given Phone No is Already Existing! Please Enter a New Phone No!%s\n",RED,NORMAL);
					continue;
				}

				break;
			}

			// Changing Phone_No
			strcpy(Edit -> Phone_No,Phone_No);
			printf("%sINFO: Successfully Edited Phone No.%s\n",GREEN,NORMAL);
			
			break;

			// Edit Email
			case EMAIL:

			// Declaring Email
			char Email[MAX_LEN];

			while (1)
			{
				// Reading Email
				printf("\nEnter New Email Id: ");
				scanf(" %[^\n]",Email);

				// Validating Email
				if ( Validate_Email(Email) == INVALID )
				{
					printf("%sERROR: Please Enter a Valid Email ID with @ & .com%s\n",RED,NORMAL);
					continue;
				}

				// Checking Duplicate Email or Not
				if ( Duplicate_Email(Head,Email) == DUPLICATE )
				{
					printf("%sERROR: Given Email ID is Already Existing! Please Enter a New Email ID!%s\n",RED,NORMAL);
					continue;
				}

				break;
			}

			// Changing Email
			strcpy(Edit -> Email,Email);
			printf("%sINFO: Successfully Edited Email ID.%s\n",GREEN,NORMAL);

			break;

			// Edit Address
			case ADDRESS:

			// Declaring Address
			char Address[MAX_LEN];

			while (1)
			{
				// Reading Address
				printf("\nEnter New Address: ");
				scanf(" %[^\n]",Address);

				if ( Validate_Address(Address) == INVALID )
				{
					printf("%sERROR: Please Enter a Valid Address with only City, State & Country!%s\n",RED,NORMAL);
					continue;
				}

				break;
			}

			// Changing Address
			strcpy(Edit -> Address,Address);
			printf("%sINFO: Successfully Edited Address.%s\n",GREEN,NORMAL);
			
			break;

			// Go Back
			case GO_BACK:

			// Resetting Run
			Run = RESET;
			break;
		
			// Invalid Choice
			default:

			printf("%sERROR: Invalid Choice!%s\n",RED,NORMAL);
			break;
		}
	}

	// Displaying Contact info after Editing
	printf("%s\n###### Contact Info After Editing ######\n",LIGHT_BLUE);
	printf("NAME     : %s\n",Edit -> Name);
	printf("PHONE NO : %s\n",Edit -> Phone_No);
	printf("EMAIL ID : %s\n",Edit -> Email);
	printf("ADDRESS  : %s\n%s",Edit -> Address,NORMAL);

	return SUCCESS;
}

