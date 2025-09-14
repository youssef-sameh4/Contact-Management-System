#pragma once
#include<iostream>
#include <iomanip>
#include"clsAddedContact.h"
#include"clsDeletContact.h"
#include"clsSearchContact.h"
#include"clsShowListContact.h"
#include"clsUpdateContact.h"

using namespace std;
class clsMainMenue
{
	enum eChoice
	{
		Add = 1, ShowList = 2, Search = 3, Delet = 4, Update = 5,Exit=6
	};
	static  void _GoBackToMainMenue()
	{
		cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

		system("pause>0");
		MainMenueScreen();
	}
	static short ReadNumber()
	{
		short Number;
		cin >> Number;
		return Number;
	}
	static void _ShowMainMenue(eChoice choice)
	{

		

		switch (choice)
		{
		case eChoice::Add:
		{
			system("cls");
			clsAddedContact::AddNewContact();
			_GoBackToMainMenue();
			break;
		}
		case eChoice::ShowList:
		{
			system("cls");
			clsShowListContact::ShowListContact();
			_GoBackToMainMenue();
			break;
		}
		case eChoice::Search:
		{
			system("cls");
			clsSearchContact::SearchForContact();
			_GoBackToMainMenue();
			break;
		}
		case eChoice::Delet:
		{
			system("cls");
			clsDeletContact::DeletContactScreen();
			_GoBackToMainMenue();
			break;
		}
		case eChoice::Update:
		{
			system("cls");
			clsUpdateContact::ShowUpDateContact();
			_GoBackToMainMenue();
			break;
		}
		case eChoice::Exit:
		{
			system("cls");

			cout << "Good Lack..";
			break;

		}
		}
	}

public:
	static void MainMenueScreen()
	{
		system("cls");

		cout << "\n*************************************\n";
		cout << "\t[ Main Menue Screen ]";
		cout << "\n*************************************\n";
		cout << "[1] Add a new Contact\n";
		cout << "[2] List all Contacts\n";
		cout << "[3] Search for contact\n";
		cout << "[4] Delete a Contact\n";
		cout << "[5] Edit a Contact\n";
		cout << "[0] Exit";
		cout << "\n=====================\n";
		cout << "Enter choice The Number Betewn [1:6] ? ";
		_ShowMainMenue((eChoice)ReadNumber());
	}
};

