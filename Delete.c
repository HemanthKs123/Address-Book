#include "AB.h"

// Delete_Contact Function Definition
Status Delete_Contact(Contact_List **Head)
{
	// Declaring Key
	char Key[MAX_LEN];

	// Reading Name/Phone No/Email Id to Delete
	printf("\nEnter Name/Phone No/Email Id to Search Contact to Delete: ");
   	scanf("%[^\n]",Key);	

	// Declaring Next & Prev Pointers
	Contact_List *Next = *Head, *Prev = NULL;

	// Running a Loop until Next Reaches NULL
	while ( Next )
	{
		// Comparing Name, Phone_No, Email with Key
		if ( !strcmp(Next -> Name,Key) || !strcmp(Next -> Phone_No,Key) || !strcmp(Next -> Email,Key) )
		{
			// Updating Head with Next's Link if Data is Found at Head
			if ( !Prev )
			*Head = Next -> Link;

			// Else Updatings Prev's link with Next's link
			else
			Prev -> Link = Next -> Link;

			// Deleting Next & Returning SUCCESS
			free(Next);
			return SUCCESS;
		}

		// Updating Prev & Moving Next
		Prev = Next;
		Next = Next -> Link;
	}

	return FAILURE;
}

