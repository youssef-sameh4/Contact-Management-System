#pragma once
#include"clsContact.h"
#include<iostream>
#include<vector>
class clsAddedContact
{
private:
	static string ReadString()
	{
		string st;
		cin >> st;
		return st;
	}
	static void ReadDateContact(clsContact Contact)
	{
		vector<clsContact>vContact;
		cout << "Enter FirstName ? ";
		Contact.FirstName=ReadString();

		cout << "Enter Last Name ? ";
		Contact.LasttName = ReadString();

		cout << "Enter Number Phone ? ";
		Contact.Phone = ReadString();

		cout << "Enter Address ? ";
		Contact.Address = ReadString();

		cout << "Enter Email ? ";
		Contact.Email = ReadString();
		vContact .push_back( Contact);
		clsContact::AddContactToFile(Contact);
		cout << "\n Done Successflly..\n";
	}
public:
	static void AddNewContact()
	{
		char Answer;
		do {
			clsContact Contact;
			system("cls");
			cout << "\t[Add New Contact Screen] \n";

			ReadDateContact(Contact);
			cout << "\n Do You Have Next Data [y/n] ? ";
			cin >> Answer;

		} while (Answer == 'y');
	}
};

