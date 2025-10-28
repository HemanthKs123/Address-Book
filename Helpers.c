#include "AB.h"

// Get_Contacts Function Definition
void Get_Contacts(Contact_List **Head)
{
	// Opening DATABASE in Read Mode
	FILE *FP = fopen(DATABASE,"r");

	// Open Validation
	if ( !FP )
	{
		printf("%sERROR: No Database is Found to Get Contacts List!%s\n",RED,NORMAL);
		return;
	}

	// Moving File Offset to End
	fseek(FP,0,SEEK_END);

	// File Empty or Not Validation
	if ( !ftell(FP) )
	{
		printf("%sERROR: %s Database is Empty.%s\n",RED,DATABASE,NORMAL);
		return;
	}

	// Moving File Offset to Start
	rewind(FP);

	// Declaring Contact_Data String
	char Contact_Data[MAX_LEN];

	// Reading Contacts Data from DATABASE
	while ( fgets(Contact_Data,sizeof(Contact_Data),FP) )
	{
		// Extracting Name, Phone_No, Email & Address
		char *Name = strtok(Contact_Data,",");
		char *Phone_No = strtok(NULL,",");
		char *Email = strtok(NULL,",");
		char *Address = strtok(NULL,",");

		Address[strlen(Address) - 1] = '\0';

		// Calling Store_Contact_to_List Function
		Store_Contact_to_List(Head,VALIDATION_NOT_OVER,Name,Phone_No,Email,Address);
	}

	// Closing DATABASE
	fclose(FP);
}

// Validate_Name Function Definition
Status Validate_Name(char *Name)
{
	// Running a Loop until Name Reaches Null Character
	for ( int i = 0; Name[i]; i++ )
	{
		// Returning INVALID if Name[i] is Not a Alphabet or Space
		if ( !isalpha(Name[i]) && Name[i] != ' ' )
		return INVALID;
	}

	return VALID;
}

// Validate_Phone_No Function Definition
Status Validate_Phone_No(char *Phone_No)
{
	// Returning INVALID if Phone_No's Len is Not 10
	if ( strlen(Phone_No) != 10 )
	return INVALID;

	// Running a Loop until Phone_No Reaches Null Character
	for ( int i = 0; Phone_No[i]; i++ )
	{
		// Returning INVALID if Phone_No[i] is Not a Digit
		if ( !isdigit(Phone_No[i]) )
		return INVALID;
	}

	return VALID;
}

// Validate_Email Function Definition
Status Validate_Email(char *Email)
{
	// Checking Whether Email has com & no Space or Not
	if ( !strstr(Email,"com") || strchr(Email,' ') || strlen(strstr(Email,"com")) != 3 )
	return INVALID;
	
	char *At_the_rate = strchr(Email,'@');
	
	// Checking for "@' & '.' in Email
	if ( !At_the_rate || At_the_rate == Email || !strchr(At_the_rate,'.') )
	return INVALID;

	return VALID;
}

// Validate_Address Function Definition
Status Validate_Address(char *Address)
{
	// Running a Loop until Address Reaches NULL Character
	for ( int i = 0; Address[i]; i++ )
	{
		// Replacing , with ' ' if Address[i] is ','
		if ( Address[i] == ',' )
		Address[i] = ' ';

		if ( !isalpha(Address[i]) && Address[i] != ' ' )
		return INVALID;
	}

	return VALID;
}

// Duplicate_Name Function Definition
Status Duplicate_Name(Contact_List *Head,char *Name)
{
	// Running a Loop until Head
	while ( Head )
	{
		// Returning DUPLICATE if Name is Already Existing
		if ( !strcasecmp(Head -> Name,Name) )
		return DUPLICATE;

		// Moving Head
		Head = Head -> Link;
	}

	return SUCCESS;
}

// Duplicate_Phone_No Function Definition
Status Duplicate_Phone_No(Contact_List *Head,char *Phone_No)
{
	// Running a Loop until Head
	while ( Head )
	{
		// Returning DUPLICATE if Phone_No is Already Existing
		if ( !strcmp(Head -> Phone_No,Phone_No) )
		return DUPLICATE;

		// Moving Head
		Head = Head -> Link;
	}

	return SUCCESS;
}

// Duplicate_Email Function Definition
Status Duplicate_Email(Contact_List *Head,char *Email)
{
	// Running a Loop until Head
	while ( Head )
	{
		// Returning DUPLICATE if Email is Already Existing
		if ( !strcmp(Head -> Email,Email) )
		return DUPLICATE;

		// Moving Head
		Head = Head -> Link;
	}

	return SUCCESS;
}

// Free_Contacts Function Definition
void Free_Contacts(Contact_List *Head)
{
	// Running a Loop until Head
	while ( Head )
	{
		// Updating Del with Head & Head with Del's Link
		Contact_List *Del = Head;
		Head = Del -> Link;

		// Deleting Del
		free(Del);
	}
}


