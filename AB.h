#ifndef AB_H
#define AB_H

// Header Files
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Macros
#define DATABASE				"Address_Book.csv"
#define MAX_LEN					500
#define START					1
#define RESET					0
#define VALIDATION_OVER			1
#define VALIDATION_NOT_OVER		0
#define DARK_BLUE    			"\x1b[1;34m"
#define LIGHT_BLUE        		"\x1b[34m"
#define NORMAL   				"\x1b[0m"
#define RED     				"\x1b[31m"
#define GREEN   				"\033[1;32m"
#define YELLOW  				"\x1b[33m"
#define BLUE    				"\x1b[34m"
#define MAGENTA 				"\x1b[35m"
#define CYAN    				"\x1b[36m"
#define LAVENDER 				"\x1b[1;35m"
#define PURPLE   				"\x1b[1;36m"
#define ORANGE 					"\x1b[1;33m"

// Contacts List Structure 
typedef struct Node
{
	char Name[MAX_LEN], Phone_No[MAX_LEN], Email[MAX_LEN], Address[MAX_LEN];
	struct Node *Link;
}Contact_List;

// Enum Operation
typedef enum
{
	ADD = 1, SEARCH, EDIT, DELETE, DISPLAY, SAVE, EXIT
}Operation;

// Enum Status
typedef enum
{
	SUCCESS = 1, FAILURE = -1, VALID = 2, INVALID = -2, DUPLICATE = -3
}Status;

// Enum Data
typedef enum
{
	NAME = 1, PHONE_NO, EMAIL, ADDRESS, GO_BACK
}Data;

// Function Prototypes
void Get_Contacts(Contact_List **Head);
void Store_Contact_to_List(Contact_List **Head,int Validation,char *Name,char *Phone_No,char *Email,char *Address);
void Free_Contacts(Contact_List *Head);

Status Validate_Name(char *Name);
Status Validate_Phone_No(char *Phone_No);
Status Validate_Email(char *Email);
Status Validate_Address(char *Address);
Status Duplicate_Name(Contact_List *Head,char *Name);
Status Duplicate_Phone_No(Contact_List *Head,char *Phone_No);
Status Duplicate_Email(Contact_List *Head,char *Email);

Status Add_Contact(Contact_List **Head);
Status Edit_Contact(Contact_List *Head);
Contact_List *Search_Contact(Contact_List *Head,char *Search_by);
Status Delete_Contact(Contact_List **Head);
Status Display_Contacts(Contact_List *Head);
Status Save_Contacts(Contact_List *Head);

#endif

