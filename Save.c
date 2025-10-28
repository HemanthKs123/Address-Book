#include "AB.h"

// Save_Contacts Function Definition
Status Save_Contacts(Contact_List *Head)
{
	// Returning FAILURE if Head is NULL 
	if ( !Head )
	return FAILURE;

	// Opening DATABASE
	FILE *FP = fopen(DATABASE,"w+");

	// Running a Loop until Head
	while ( Head )
	{
		// Printing Name, Phone_No, Email & Address to File
		fprintf(FP,"%s,%s,%s,%s\n",Head -> Name,Head -> Phone_No,Head -> Email,Head -> Address);

		// Moving Head
		Head = Head -> Link;
	}

	// Closing File
	fclose(FP);
	return SUCCESS;
}

