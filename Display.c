#include "AB.h"

// Display_Contacts Function Definition
Status Display_Contacts(Contact_List *Head)
{
	// Returning FAILURE if Head is NULL
	if ( !Head )
	return FAILURE;

	int Count = 0;
	printf("%s",MAGENTA);

	// Running a Loop until Head
	while ( Head )
	{
		// Printing Contacts Data
		printf("\n##### Contact %d Info #####\n",++Count);
		printf("NAME     : %s\n",Head -> Name);
		printf("PHONE NO : %s\n",Head -> Phone_No);
	   	printf("EMAIL ID : %s\n",Head -> Email);
		printf("ADDRESS  : %s\n",Head -> Address);

		// Moving Head
		Head = Head -> Link;
	}

	printf("%s",NORMAL);
	return SUCCESS;
}

