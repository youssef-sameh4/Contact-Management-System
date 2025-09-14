#pragma once
#include"clsContact.h"
#include<iostream>
#include<vector>
class clsShowListContact
{
private:
	static void _PrintAllContact(clsContact Contact)
	{
		cout << "\n_____________________________________________\n";
		cout << "Full Name: "<< Contact.FullName()<<endl;
		cout << "Phone: "<<Contact.Phone<<endl;
		cout << "Address: "<< Contact.Address<<endl;
		cout<< "Email: "<< Contact.Email<<endl;
		cout << "\n_____________________________________________\n";

	}
public:
	static void ShowListContact()
	{
		cout << "\t[ Show All Contact List ] \n";
		vector<clsContact>vContact = clsContact::GetAllDataContact();
		for (clsContact C : vContact)
		{
			
			_PrintAllContact(C);
		}
	}
};

