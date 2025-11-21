#pragma once
#include"clsScreen.h"
#include<iomanip>
#include<iostream>
#include"clsCurrency.h"
class clsFindCurrencyScreen : protected clsScreen
{
private:
	static void _PrintCurrency(clsCurrency Currency)
	{
		cout << "\nCurrency Card:\n";
		cout << "_____________________________\n";
		cout << "\nCountry    : " << Currency.Country();
		cout << "\nCode       : " << Currency.CurrencyCode();
		cout << "\nName       : " << Currency.CurrencyName();
		cout << "\nRate(1$) = : " << Currency.Rate();

		cout << "\n_____________________________\n";

	}
public:
	static void ShowFindCurrencyScreen()
	{
		_DrawScreenHeader("\tFind Currency Screen");
		cout << "\n Find By [1] Code or [2] Country ? ";
		short Choice = clsInputValidate::ReadShortNumberBetween(1,2);
		if (Choice == 1)
		{
			string CurrencyCode = "";
			cout << "\nEnter Currency Code : ";
			CurrencyCode = clsInputValidate::ReadString();
			while (!clsCurrency::IsCurrencyExist(CurrencyCode))
			{
				cout << "This Currency Code doesn't exist, Enter another one : ";
				CurrencyCode = clsInputValidate::ReadString();
			}
			clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
			_PrintCurrency(Currency);
		}
		if (Choice == 2)
		{
			string Country = "";
			cout << "\nEnter Country Name : ";
			Country = clsInputValidate::ReadString();
			clsCurrency Currency = clsCurrency::FindByCountry(Country);
			_PrintCurrency(Currency);
		}
		
	}
};

