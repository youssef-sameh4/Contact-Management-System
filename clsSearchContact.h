#pragma once
#include"clsContact.h"
#include<iostream>
#include<vector>
class clsSearchContact
{
private:
	static void _PrintAllContact(clsContact Contact)
	{
		cout << "Your Contact Is:\n";
		cout << "\n_____________________________________________\n";
		cout << "Full Name: " << Contact.FullName() << endl;
		cout << "Phone: " << Contact.Phone << endl;
		cout << "Address: " << Contact.Address << endl;
		cout << "Email: " << Contact.Email << endl;
		cout << "\n_____________________________________________\n";

	}
public:
	static void SearchForContact()
	{
		string NumberPhone;
		cout << "\t[Search For Contact]\n";
		cout << "Enter Number Phone? ";
		cin >> NumberPhone;

		vector<clsContact>vCotact = clsContact::GetAllDataContact();
		for (clsContact C : vCotact)
		{
			if (C.Phone == NumberPhone)
			{
				_PrintAllContact(C);
				return;
			}
		}
		cout << "the Number Not Found!.";
	}
};

