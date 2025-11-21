#include <iostream>
#include "clsLoginScreen.h"
#include "clsMainScreen.h"
#include "Global.h"

using namespace std;

int main()
{
    while (true)
    {
        // Show login screen
        if (clsLoginScreen::ShowLoginScreen())
        {
            // If login successful, show main menu
            clsMainScreen::ShowMainMenue();
        }
        else
        {
            // If login failed (locked out), exit
            break;
        }

        // Check if user logged out (CurrentUser is empty)
        if (CurrentUser.IsEmpty())
        {
            // User logged out, continue to show login screen again
            continue;
        }
        else
        {
            // This shouldn't happen, but just in case
            break;
        }
    }

    return 0;
}