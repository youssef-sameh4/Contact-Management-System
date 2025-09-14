#pragma once
#include"clsContact.h"
#include<iostream>
#include<vector>
class clsDeletContact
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
	static void DeletContactScreen()
	{
		string phone;
        bool found = false;
		cout << "\t[Delet Contact Screen]  \n";
		vector<clsContact>vContact = clsContact::GetAllDataContact();
		cout << "Enter The Contact ? ";
		cin >> phone;
        for (auto it = vContact.begin(); it != vContact.end(); ++it)
        {
            if (it->Phone == phone)
            {
                found = true;
                _PrintAllContact(*it);

                char Answer;
                cout << "Are You Sure Delete? (y/n) ";
                cin >> Answer;

                if (Answer == 'y' || Answer == 'Y')
                {
                    vContact.erase(it); // نشيل الكونتاكت من الليست
                    clsContact::Save(vContact); // نكتب البيانات الجديدة في الملف
                    cout << "\nContact Deleted Successfully..\n";
                }
                break; // نخرج بعد ما نمسح
            }
        }

        if (!found)
        {
            cout << "The Phone Number Not Found !..\n";
        }
    }

};

