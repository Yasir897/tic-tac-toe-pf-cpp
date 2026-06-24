#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

char point[9] = {49, 50, 51, 52, 53, 54, 55, 56, 57};
string name[100];
void board();

void startGame();
void note();
int player_name();
int edit();
bool check_win(char player);
void edit_data_or_exit(string &get_data, string &player_edit, string &first_player, string &second_player, int &input, char &player, bool already[10], bool &win);
void exit_func();
void startup();

int main()
{
    startGame();
    note();
    do
    {
        int a = 49;
        for (int i = 0; i < 9; i++)
        {
            point[i] = a;
            a++;
        }
        char player;

        string first_player, second_player, player_edit, option;
        bool win = false;
        string get_data;
        int input, edit;

        bool already[10];
        for (int i = 0; i < 10; ++i)
            already[i] = true;

        startup();
        board();

        cout << "Enter 1st Player Name  ";
        cin >> first_player;
        cout << "Enter 2nd Player Name  ";
        cin >> second_player;

    here_3:
        cout << "Which Player 1st Enter you (X , O) ?";
        cin >> player;

        if (player != 'X' && player != 'O')
        {
            cout << " invalid input. Enter Again  " << endl;
            goto here_3;
        }

        char player_2 = player;

        while (true)
        {
        here:
            cout << "Player " << player << " turn. Enter a number from 1 to 9: ";
            cin >> get_data;

            if (get_data == "exit" || get_data == "Exit" || get_data == "edit" || get_data == "Edit")
            {
                edit_data_or_exit(get_data, player_edit, first_player, second_player, input, player, already, win);
                goto here;
            }

            else if (get_data == "1" || get_data == "2" || get_data == "3" || get_data == "4" || get_data == "5" || get_data == "6" || get_data == "7" || get_data == "8" || get_data == "9")
            {
                // convert data into integer
                input = stoi(get_data);

                if (!already[input])
                {
                    cout << "That cell is already occupied. Please try again. " << endl;
                    goto here;
                }

                else
                {

                    for (int i = 1; i <= 9; i++)
                    {

                        if (input == i && already[input])
                        {
                            system("cls");
                            point[input - 1] = player;
                            already[input] = false;
                            board();
                            win = check_win(player);
                        }
                    }
                }

                // if player win end the game
                if (win)
                {
                    if (player == 'X' && player_2 == 'X')
                    {
                        cout << "\t\t\t-----------------------------------------------------------------------" << endl;
                        cout << "\t\t\t\t\t\t\t" << first_player << " is win " << endl;
                        cout
                            << "\t\t\t-----------------------------------------------------------------------" << endl;
                    }
                    else
                    {
                        cout << "\t\t\t-----------------------------------------------------------------------" << endl;
                        cout << "\t\t\t\t\t\t\t" << second_player << " is win " << endl;
                        cout
                            << "\t\t\t-----------------------------------------------------------------------" << endl;
                    }

                    break;
                }

                player = (player == 'X') ? 'O' : 'X';
            }
            else
            {
                cout << "Invalid number. Try again." << endl;
            }
        }
    } while (true);
    return 0;
}

void note()
{
    cout << "$$$$$         $$                    $$       " << endl;
    cout << "$$  $$        $$                    $$        " << endl;
    cout << "$$   $$       $$                    $$        " << endl;
    cout << "$$    $$      $$                    $$        " << endl;
    cout << "$$     $$     $$     $$$$$$     $$$$$$$$$$$   $$$$$$$   " << endl;
    cout << "$$      $$    $$  $$$      $$$      $$       $$$   $$$      " << endl;
    cout << "$$       $$   $$  $$$      $$$      $$       $$$$$$$$         " << endl;
    cout << "$$        $$  $$  $$$      $$$      $$       $$$         " << endl;
    cout << "$$         $$$$$     $$$$$$         $$        $$$$$$$$       " << endl;

    cout << endl
         << endl
         << "\t\t\t\tWhen game starts you can exit the game or edit the game " << endl;
    cout << "\t\t\t\t\t     For exit just write (Exit)" << endl;
    cout << "\t\t\t\t\t     For edit just write (Edit)" << endl;

    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;

    cout << " \t\t\t\t\t Press Enter to Proceed " << endl;
    cin.get();
    system("cls");
}

void startGame()
{
    cout << "$$$$$$$$$$$$$$$                     $$$$$$$$$$$$$$$                              $$$$$$$$$$$$$$$        " << endl;
    cout << "      $$       *                           $$                                           $$              " << endl;
    cout << "      $$      * *                          $$                                           $$              " << endl;
    cout << "      $$       *                           $$                                           $$              " << endl;
    cout << "      $$      $$      $$$$$$               $$       $$$$$$            $$$$$$            $$        $$$$$$        $$$$$$$   " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$       $$$                 $$     $$$      $$$    $$$   $$$      " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$       $$$                 $$     $$$      $$$    $$$$$$$$         " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$$      $$$                 $$     $$$      $$$    $$$         " << endl;
    cout << "      $$      $$      $$$$$$               $$       $$$$$$$  $$$$     $$$$$$            $$        $$$$$$        $$$$$$$$       " << endl;

    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;

    cout << " \t\t\t\t\t Developed by: Yasir Naeem (425)" << endl;
    cout << " \t\t\t\t\t Press Enter to Proceed " << endl;
    cin.get();
    system("cls");
}

void edit_data_or_exit(string &get_data, string &player_edit, string &first_player, string &second_player, int &input, char &player, bool already[10], bool &win)
{
    int edit;
    string option;
    if (get_data == "exit" || get_data == "Exit")
    {

        exit_func();
    }
    if (get_data == "edit" || get_data == "Edit")
    {
    here_2:
        cout << "What u want to edit?" << endl;
        cout << "1. Player Name " << endl;
        cout << "2. last move " << endl;
        cout << "3. you don't want to change " << endl;
        cin >> option;
        if (option == "Exit" || option == "exit")
        {
            cout << "\t\t\t-----------------------------------------------------------------------" << endl;

            cout << "\t\t\t\t\t"
                 << "        THANK YOU! " << endl;
            cout << "\t\t\t-----------------------------------------------------------------------" << endl;
            exit_func();
        }
        else
        {
            edit = stoi(option);
            switch (edit)
            {
            case 1:
                cout << "Which player you want to change name? ";
                cout << "1st Player? \n2nd Player?";
                cin >> player_edit;
                if (player_edit == "1st" || player_edit == "1")
                {
                    cout << "Enter 1st Player Name again ";
                    cin >> first_player;
                }
                else if (player_edit == "2nd" || player_edit == "2")
                {
                    cout << "Enter 2nd Player Name again ";
                    cin >> second_player;
                }
                else if (player_edit == "exit" || player_edit == "Exit")
                {
                    exit_func();
                }
                break;

            case 2:
                point[input - 1] = input + 48;
                already[input] = true;
                board();
                win = check_win(player);
                player = (player == 'X') ? 'O' : 'X';
                break;

            case 3:
                cout << "Nothing is changed" << endl;
                break;

            default:
                cout << "inavlid input ";
                goto here_2;
            }
        }
    }
}

void board()
{
    cout << "\n";
    cout << "\t\t\t\t\t" << point[0] << " | " << point[1] << " | " << point[2] << "\n";
    cout << "\t\t\t\t\t"
         << "---------\n";
    cout << "\t\t\t\t\t" << point[3] << " | " << point[4] << " | " << point[5] << "\n";
    cout << "\t\t\t\t\t"
         << "---------\n";
    cout << "\t\t\t\t\t" << point[6] << " | " << point[7] << " | " << point[8] << "\n";
    cout << "\n";
}

bool check_win(char player)
{
    for (int i = 0; i < 9; i += 3)
    {
        if (point[i] == player && point[i + 1] == player && point[i + 2] == player)
        {
            return true;
        }
    }

    for (int i = 0; i < 3; i++)
    {
        if (point[i] == player && point[i + 3] == player && point[i + 6] == player)
        {
            return true;
        }
    }
    // Check diagonals
    if (point[0] == player && point[4] == player && point[8] == player)
    {
        return true;
    }
    if (point[2] == player && point[4] == player && point[6] == player)
    {
        return true;
    }
    // No win condition
    return false;
}

void startup()
{
    cout << "\t\t\t-----------------------------------------------------------------------" << endl;

    cout << "\t\t\t\t\t"
         << "        Welcome to Tic-Tac-Toe! " << endl;
    cout << "\t\t\t-----------------------------------------------------------------------" << endl;
}

void exit_func()
{
    exit(0);
}