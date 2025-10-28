/*
NAME: HEMANTH KS
DATE: 17-09-2024
DESCRIPTION: ADDRESS BOOK
*/

#include "AB.h"

// Main Function
int main(void)
{
	// Declaring Head Pointer of type Contact_List
	Contact_List *Head = NULL;

	// Calling Get_Contacts Function to Get Contacts from Database
	printf("%sINFO: Getting Contacts List from %s Database...%s\n",GREEN,DATABASE,NORMAL);
	Get_Contacts(&Head);
	printf("%sINFO: Done.%s\n\n",GREEN,NORMAL);

	// Declaring Variables & Strings
	int Choice, Save_Flag = SAVE;
	char Key[MAX_LEN], Option;

	// Super Loop
	while (1)
	{
		// Displaying a Menu to User
		printf("%s##########  ADDRESS BOOK  ##########\n",DARK_BLUE);
		printf("##########  Features:\n\n");
		printf("1.Add Contact\n2.Search Contact\n3.Edit Contact\n");
		printf("4.Delete Contact\n5.Display Contacts\n6.Save Contacts\n7.Exit\n%s",NORMAL);

		// Reading Choice
		printf("\nEnter Your Choice: ");
		scanf("%d",&Choice);
		getchar();

		// Using Switch Case for Choice
		switch ( Choice )
		{
			// Add Contact
			case ADD:

			printf("%s\n##########  ADDRESS BOOK  ##########\n",ORANGE);
			printf("##########  Add Contact:\n%s",NORMAL);

			// Calling Add_Contact Function & Validating
			Add_Contact(&Head) == FAILURE ?
			printf("%s\nERROR: Failed to Add Contact!%s\n\n",RED,NORMAL) :
			printf("%s\nINFO: Successfully Added Contact.\n\n%s",GREEN,NORMAL);
			
			// Updating Save_Flag
			Save_Flag = ADD;

			break;

			// Search Contact
			case SEARCH:

			printf("%s\n##########  ADDRESS BOOK  ##########\n",CYAN);
			printf("##########  Search Contact:%s\n",NORMAL);

			// Head Validation
			if ( !Head )
			{
				printf("%s\nERROR: Contact List is Empty!%s\n\n",RED,NORMAL);
				break;
			}

			// Reading Name/Phone_No/Email to Search
			printf("\nEnter Name/Phone_No/Email ID to Search Contact: ");
   			scanf("%[^\n]",Key);	

			// Calling Search_Contact Function & Validating
			Contact_List *Search_Res = Search_Contact(Head,Key);

			if ( !Search_Res )
			{
				printf("%s\nERROR: Contact is Not Found!%s\n\n",RED,NORMAL);
				break;
			}

			// Printing Search Result
			printf("%s\n##### Search Result #####\n",CYAN);
			printf("NAME     : %s\n",Search_Res -> Name);
			printf("PHONE NO : %s\n",Search_Res -> Phone_No);
	   		printf("EMAIL ID : %s\n",Search_Res -> Email);
			printf("ADDRESS  : %s\n",Search_Res -> Address);
			printf("%s\nINFO: Contact is Found.%s\n\n",GREEN,NORMAL);

			break;

			// Edit Contact
			case EDIT:

			printf("%s\n##########  ADDRESS BOOK  ##########\n",LIGHT_BLUE);
			printf("##########  Edit Contact:%s\n",NORMAL);

			// Head Validation
			if ( !Head )
			{
				printf("%s\nERROR: Contact List is Empty!%s\n\n",RED,NORMAL);
				break;
			}

			// Calling Edit_Contact Function & Validating
			Edit_Contact(Head) == FAILURE ?
			printf("%s\nERROR: Contact is Not Found!%s\n\n",RED,NORMAL) :
			printf("%s\nINFO: Successfully Edited Contact.%s\n\n",GREEN,NORMAL);

			// Updating Save_Flag
			Save_Flag = EDIT;

			break;

			// Delete Contact
			case DELETE:

			printf("%s\n##########  ADDRESS BOOK  ##########\n",LAVENDER);
			printf("##########  Delete Contact:%s\n",NORMAL);

			// Head Validation
			if ( !Head )
			{
				printf("%s\nERROR: Contact List is Empty!%s\n\n",RED,NORMAL);
				break;
			}

			// Calling Delete_Contact Function & Validating
			Delete_Contact(&Head) == FAILURE ?
			printf("%s\nERROR: Contact is Not Found!%s\n\n",RED,NORMAL) :
			printf("%s\nINFO: Successfully Deleted Contact.%s\n\n",GREEN,NORMAL);

			// Updating Save_Flag
			Save_Flag = DELETE;
			
			break;

			// Display Contacts
			case DISPLAY:

			printf("%s\n##########  ADDRESS BOOK  ##########\n",MAGENTA);
			printf("##########  Display Contacts:\n%s",NORMAL);

			// Calling Display_Contacts Function & Validating
			Display_Contacts(Head) == FAILURE ?
			printf("%sERROR: Contacts List is Empty!%s\n\n",RED,NORMAL) : 
			printf("%s\nINFO: Successfully Displayed all Contacts.%s\n\n",GREEN,NORMAL);

			break;

			// Save Contact
			case SAVE:

			printf("%s\n##########  ADDRESS BOOK  ##########\n",PURPLE);
			printf("##########  Save Contacts:%s\n",NORMAL);

			// Calling Save_Contacts Function & Validating
			Save_Contacts(Head) == FAILURE ?
			printf("%s\nERROR: Contact List is Empty!%s\n\n",RED,NORMAL) : 
			printf("%s\nINFO: Successfully Saved all Contacts in %s Database.%s\n\n",GREEN,DATABASE,NORMAL);

			// Updating Save_Flag
			Save_Flag = SAVE;

			break;

			// Exit
			case EXIT:

			printf("%s\n##########  ADDRESS BOOK  ##########\n",YELLOW);
			printf("##########  Exit:%s\n",NORMAL);

			// Exiting & Freeing Contacts if Contacts are Saved
			if ( Save_Flag == SAVE )
			{
				Free_Contacts(Head);
				printf("%s\nINFO: Exited from Address Book.%s\n",GREEN,NORMAL);
				exit(EXIT_SUCCESS);
			}
			
			// Asking User to Save Contacts or Not before Exiting
			printf("\nINFO: Contacts are Not Saved! Newly Changed/Registred Contact Entries May Lost!\n");
			printf("Enter Y/y to Save & Exit or N/n to Exit: ");
				
			// Reading Option from User
			scanf(" %c",&Option);

			// Calling Save_Contacts Function if Option is y/Y
			if ( Option == 'y' || Option == 'Y' )
			{
				Save_Contacts(Head);
				printf("%s\nINFO: Successfully Saved all Contacts in %s Database.%s\n",GREEN,DATABASE,NORMAL);
			}
			
			// Exiting & Freeing Contacts
			Free_Contacts(Head);
			printf("%s\nINFO: Exited from Address Book.%s\n",GREEN,NORMAL);
			exit(EXIT_SUCCESS);

			// Default Case for Invalid Choice
			default:

			printf("%s\nERROR: Invalid Choice!%s\n",RED,NORMAL);
			break;
		}
	}

	return 0;
}

