#pragma once
#include"clsContact.h"
#include<iostream>
#include<vector>
class clsUpdateContact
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
	static string ReadString()
	{
		string st;
		cin >> st;
		return st;
	}
	static void ReadDateContact(clsContact &Contact)
	{
		vector<clsContact>vContact;
		cout << "Enter FirstName ? ";
		Contact.FirstName = ReadString();

		cout << "Enter Last Name ? ";
		Contact.LasttName = ReadString();

		cout << "Enter Number Phone ? ";
		Contact.Phone = ReadString();

		cout << "Enter Address ? ";
		Contact.Address = ReadString();

		cout << "Enter Email ? ";
		Contact.Email = ReadString();
	}

public:
	static void ShowUpDateContact()
	{
		string phone;
		bool found = false;

		cout << "\t[ Update Contact Screen ]  \n";
		vector<clsContact> vContact = clsContact::GetAllDataContact();

		cout << "Enter The Phone Number ? ";
		cin >> phone;

		for (clsContact& C : vContact)
		{
			if (C.Phone == phone)
			{
				found = true;
				_PrintAllContact(C);

				char Answer;
				cout << "Are You Sure Update? (y/n) ";
				cin >> Answer;

				if (Answer == 'y' || Answer == 'Y')
				{
					ReadDateContact(C);
					clsContact::Save(vContact); // نحفظ كل القائمة بعد التعديل
					cout << "\nContact Updated Successfully..\n";
				}
				break;
			}
		}

		if (!found)
		{
			cout << "The Phone Number Not Found !..\n";
		}
	}
};

