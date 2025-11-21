#pragma once
#include"clsScreen.h"
#include<iomanip>
#include"clsInputValidate.h"
#include"clsCurrency.h"
class clsUpdateRateScreen : protected clsScreen
{
private:
	static void PrintInfo(clsCurrency Currency)
	{
		cout << "\nCurrency Card: ";
		cout << "\n-------------------------------\n";
		cout << "\nCountry : " << Currency.Country();
		cout << "\nCode :" << Currency.CurrencyCode();
		cout << "\nName :" << Currency.CurrencyName();
		cout << "\nRate(1$) :" << Currency.Rate();
		cout << "\n-------------------------------\n";

	}
public:
	static void ShowUpdateRateScreen()
	{
		_DrawScreenHeader("\tUpdate Currency Screen");
		cout << "\nEnter Currency Code : ";
		string CurrencyCode = clsInputValidate::ReadString();
		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "\nInvalid Code, Enter Another :";
			string CurrencyCode = clsInputValidate::ReadString();
		}
		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
		PrintInfo(Currency);
		cout << "\nAre You Sure to Update This Currency Rate(y/n) : ";
		char Choice = 'n';
		cin >> Choice;
		if (Choice =='y' || Choice == 'Y')
		{
			cout << "\nUpdate Currency Rate";
			cout << "\n--------------------------\n";
			cout << "\nEnter the New Update :";
			float NewRate = clsInputValidate::ReadFloatNumber();
			Currency.UpdateRate(NewRate);
			cout << "\nthe Update has Done successfully!";
			PrintInfo(Currency);
		}
		else
		{
			cout << "\n the Update hasn't done !";
		}

	}
};

