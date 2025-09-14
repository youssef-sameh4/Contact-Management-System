#pragma once
#include <iostream>
#include<fstream>
#include<vector>
#include"clsString.h"
#include<string>
using namespace std;

class clsContact
{
private:
	string _FristName,_LastName, _Phone, _Address, _Email;
	static string _ConvertDateToLine(clsContact Contect, string Seperator="#//#")
	{
		string Line = "";
		Line += Contect.FirstName + Seperator;
		Line += Contect.LasttName + Seperator;
		Line += Contect.Phone + Seperator;
		Line += Contect.Address+ Seperator;
		Line += Contect.Email;
		return Line;
	}
	static void _AddContactToFile(const clsContact& C)
	{
		fstream MyFile;
		MyFile.open("Contact.text", ios::app); // إضافة على الموجود

		if (MyFile.is_open())
		{
			MyFile << _ConvertDateToLine(C) << endl;
			MyFile.close();
		}
	}

	static void _SaveDataToFile(const vector<clsContact>& vContact)
	{
		fstream MyFile;
		MyFile.open("Contact.text", ios::out);

		if (MyFile.is_open())
		{
			for (clsContact C : vContact)
			{
				MyFile << _ConvertDateToLine(C) << endl;
			}
			MyFile.close();
		}
	}
   static clsContact ConvertLinteToRecored(string Line, string Seperator = "#//#")
	{
		vector<string>vContact;
		clsContact Contact;
		vContact = clsString::Split(Line, Seperator);
		Contact.FirstName = vContact[0];
		Contact.LasttName = vContact[1];
		Contact.Phone = vContact[2];
		Contact.Address = vContact[3];
		Contact.Email = vContact[4];
		return Contact;
	}
   static vector<clsContact>_LoadContactDataFromFile()
   {
	   fstream MyFile;
	   vector<clsContact>vContact;
	   MyFile.open("Contact.text", ios::in);
	   if (MyFile.is_open())
	   {
		   string Line;
		   clsContact Contact;
		   while (getline(MyFile, Line))
		   {
			   Contact = ConvertLinteToRecored(Line);
			   vContact.push_back(Contact);

		   }
		   MyFile.close();
	   }
	   return vContact;
   }

public:
	void SetFirstName(string firstname)
	{
		_FristName = firstname;
	}
	string GetFirstName()
	{
		return _FristName;
	}
	__declspec(property(get = GetFirstName, put = SetFirstName)) string FirstName;

	void SetLastName(string LastName)
	{
		_LastName = LastName;
	}
	string GetLastName()
	{
		return _LastName;
	}
	__declspec(property(get = GetLastName, put = SetLastName)) string  LasttName;

	void SetPhone(string phone)
	{
		_Phone = phone;
	}
	string GetPhone()
	{
		return _Phone;
	}
	__declspec(property(get = GetPhone, put = SetPhone)) string Phone;

	void SetAddress(string address)
	{
		_Address = address;
	}
	string GetAddress()
	{
		return _Address;
	}
	__declspec(property(get = GetAddress, put = SetAddress)) string Address;

	void SetEmail(string email)
	{
		_Email = email;
	}
	string GetEmail()
	{
		return _Email;
	}
	__declspec(property(get = GetEmail, put = SetEmail)) string Email;

	string FullName()
	{
		return _FristName + " " + _LastName;
	}

	static void Save(const vector<clsContact>&vContact)
	{
		_SaveDataToFile(vContact);
	}
	static vector<clsContact>GetAllDataContact()
	{
		return _LoadContactDataFromFile();
	}
	static bool DeletContact(clsContact& Contant)
	{
		Contant.FirstName = "";
		Contant.LasttName = "";
		Contant.Phone = "";
		Contant.Address = "";
		Contant.Email = "";
		vector<clsContact>vContact;
		vContact.push_back(Contant);
		Save(vContact);
		return true;
	}
	static void AddContactToFile(const clsContact& C)
	{
		_AddContactToFile(C);

	}

};

