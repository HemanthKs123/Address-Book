#include "AB.h"

// Search_Contact Function Definition
Contact_List *Search_Contact(Contact_List *Head,char *Search_by)
{
	// Running a Loop Until Head
	while ( Head )
	{
		// Searching Search_by with Name or Phone_No or Email & Returning Head if Found
		if ( !strcmp(Head -> Name,Search_by) || !strcmp(Head -> Phone_No,Search_by) || !strcmp(Head -> Email,Search_by) )
		return Head;

		// Moving Head
		Head = Head -> Link;
	}

	return NULL;
}

