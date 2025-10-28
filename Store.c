#include "AB.h"

// Store_Contact_to_List Function Definition
void Store_Contact_to_List(Contact_List **Head,int Validation,char *Name,char *Phone_No,char *Email,char *Address)
{
	// Jumping to CREATE_CONTACT if Validation is OVER
	if ( Validation == VALIDATION_OVER )
	goto CREATE_CONTACT;

	// Validating Name, Phone_No, Email & Address
	if ( Validate_Name(Name) == INVALID || Validate_Phone_No(Phone_No) == INVALID || Validate_Email(Email) == INVALID ||
	Validate_Address(Address) == INVALID )
	{
		printf("%sERROR: Contact %s has Invalid Data, So Not Adding it to Contacts List!%s\n",RED,Name,NORMAL);
		return;
	}

	// Validating for Duplicate Contact
	if ( Duplicate_Name(*Head,Name) == DUPLICATE || Duplicate_Phone_No(*Head,Phone_No) == DUPLICATE || 
	Duplicate_Email(*Head,Email) == DUPLICATE )
	{
		printf("%sERROR: Contact %s is a Duplicate Contact. So Not Adding it to Contacts List!%s\n",RED,Name,NORMAL);
		return;
	}

	// Creating Contact
	CREATE_CONTACT:

	// Creating a Contact
	Contact_List *Contact = malloc(sizeof(Contact_List));

	// Contact Validation
	if ( !Contact )
	{
		printf("%sERROR: Failed to Create Contact!%s\n",RED,NORMAL);
		return;
	}

	// Copying Name, Phone_No, Email & Address to Contact
	strcpy(Contact -> Name,Name);
	strcpy(Contact -> Phone_No,Phone_No);
	strcpy(Contact -> Email,Email);
	strcpy(Contact -> Address,Address);
	Contact -> Link = NULL;

	// Storing Contact at First if Head is NULL
	if ( !*Head )
	{
		*Head = Contact;
		return;
	}

	// Traverse Pointer
	Contact_List *Traverse = *Head;

	// Traversing List
	while ( Traverse -> Link )
	Traverse = Traverse -> Link;

	// Updating Traverse's Link with Contact
	Traverse -> Link = Contact;
	return;
}

