#pragma once
#include"clsScreen.h"
#include"clsInputValidate.h"
#include<iomanip>
#include"clsListCurrenciesScreen.h"
#include"clsFindCurrencyScreen.h"
#include"clsUpdateRateScreen.h"
#include"clsCurrencyCalculatorScreen.h"

class clsCurrencyExchangeMainScreen : protected clsScreen 
{
private:
	enum enCurrencyExchangeOptions { eListCurrencies = 1, eFindCurrency = 2, eUpdateRate = 3, eCurrencyCalculator = 4, eMainMenu = 5 };

	static short _ReadCurrencyExchangeOption()
	{
		cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
		short Choice = clsInputValidate::ReadShortNumberBetween(1, 5);
		return Choice;
	}

	static void _GoBackToCurrencyExchangeMainScreen()
	{
		cout << setw(37) << left << "" << "\n\tPress any key to go back to Currency Exchange Menu...\n";
		system("pause>0");
		ShowCurrencyExchangeMainScreen();
	}

	static void _ShowListCurrenciesScreen()
	{
		clsListCurrenciesScreen::ShowListCurrenciesScreen();
	}

	static void _ShowFindCurrencyScreen()
	{
		clsFindCurrencyScreen::ShowFindCurrencyScreen();
	}

	static void _ShowUpdateCurrencyScreen()
	{
		clsUpdateRateScreen::ShowUpdateRateScreen();
	}

	static void _ShowCurrencyCalculatorScreen()
	{
		clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
	}

	static void _ShowMainMenuScreen()
	{
		// This should return to the main menu of the application
		cout << "\nReturning to Main Menu...";
		return; // Exit the currency exchange menu
	}

	static void _PerformCurrencyExchangeOption(enCurrencyExchangeOptions CurrencyExchangeOption)
	{
		switch (CurrencyExchangeOption)
		{
		case enCurrencyExchangeOptions::eListCurrencies:
			system("cls");
			_ShowListCurrenciesScreen();
			_GoBackToCurrencyExchangeMainScreen();
			break;

		case enCurrencyExchangeOptions::eFindCurrency:
			system("cls");
			_ShowFindCurrencyScreen();
			_GoBackToCurrencyExchangeMainScreen();
			break;

		case enCurrencyExchangeOptions::eUpdateRate:
			system("cls");
			_ShowUpdateCurrencyScreen();
			_GoBackToCurrencyExchangeMainScreen();
			break;

		case enCurrencyExchangeOptions::eCurrencyCalculator:
			system("cls");
			_ShowCurrencyCalculatorScreen();
			_GoBackToCurrencyExchangeMainScreen();
			break;

		case enCurrencyExchangeOptions::eMainMenu:
			_ShowMainMenuScreen();
			break;
		}
	}

public:
	static void ShowCurrencyExchangeMainScreen()
	{
		system("cls");
		_DrawScreenHeader("\tCurrency Exchange Main Screen");
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t\tCurrency Exchange Menu\n";
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t[1] Show Currencies List.\n";
		cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
		cout << setw(37) << left << "" << "\t[3] Update Currency.\n";
		cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
		cout << setw(37) << left << "" << "\t[5] Main Menu.\n";
		cout << setw(37) << left << "" << "===========================================\n";

		_PerformCurrencyExchangeOption((enCurrencyExchangeOptions)_ReadCurrencyExchangeOption());
	}
};