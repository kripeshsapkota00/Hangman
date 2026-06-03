#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <ctime>
#include <cstdlib>
#include <cctype>

using namespace std;

struct Country
{
    string name;
    string continent;
};

const vector<Country> countries = {
    {"Afghanistan", "Asia"},
    {"Albania", "Europe"},
    {"Algeria", "Africa"},
    {"Argentina", "South America"},
    {"Armenia", "Asia"},
    {"Australia", "Oceania"},
    {"Austria", "Europe"},
    {"Azerbaijan", "Asia"},
    {"Bahamas", "North America"},
    {"Bahrain", "Asia"},
    {"Bangladesh", "Asia"},
    {"Barbados", "North America"},
    {"Belarus", "Europe"},
    {"Belgium", "Europe"},
    {"Belize", "North America"},
    {"Benin", "Africa"},
    {"Bhutan", "Asia"},
    {"Bolivia", "South America"},
    {"Bosnia", "Europe"},
    {"Botswana", "Africa"},
    {"Brazil", "South America"},
    {"Brunei", "Asia"},
    {"Bulgaria", "Europe"},
    {"Burkina Faso", "Africa"},
    {"Burundi", "Africa"},
    {"Cambodia", "Asia"},
    {"Cameroon", "Africa"},
    {"Canada", "North America"},
    {"Cape Verde", "Africa"},
    {"Central African Republic", "Africa"},
    {"Chad", "Africa"},
    {"Chile", "South America"},
    {"China", "Asia"},
    {"Colombia", "South America"},
    {"Comoros", "Africa"},
    {"Congo", "Africa"},
    {"Costa Rica", "North America"},
    {"Croatia", "Europe"},
    {"Cuba", "North America"},
    {"Cyprus", "Europe"},
    {"Czech Republic", "Europe"},
    {"Denmark", "Europe"},
    {"Djibouti", "Africa"},
    {"Dominica", "North America"},
    {"Ecuador", "South America"},
    {"Egypt", "Africa"},
    {"El Salvador", "North America"},
    {"Eritrea", "Africa"},
    {"Estonia", "Europe"},
    {"Ethiopia", "Africa"},
    {"Fiji", "Oceania"},
    {"Finland", "Europe"},
    {"France", "Europe"},
    {"Gabon", "Africa"},
    {"Gambia", "Africa"},
    {"Georgia", "Asia"},
    {"Germany", "Europe"},
    {"Ghana", "Africa"},
    {"Greece", "Europe"},
    {"Guatemala", "North America"},
    {"Guinea", "Africa"},
    {"Guyana", "South America"},
    {"Haiti", "North America"},
    {"Honduras", "North America"},
    {"Hungary", "Europe"},
    {"Iceland", "Europe"},
    {"India", "Asia"},
    {"Indonesia", "Asia"},
    {"Iran", "Asia"},
    {"Iraq", "Asia"},
    {"Ireland", "Europe"},
    {"Israel", "Asia"},
    {"Italy", "Europe"},
    {"Ivory Coast", "Africa"},
    {"Jamaica", "North America"},
    {"Japan", "Asia"},
    {"Jordan", "Asia"},
    {"Kazakhstan", "Asia"},
    {"Kenya", "Africa"},
    {"Kiribati", "Oceania"},
    {"Kosovo", "Europe"},
    {"Kuwait", "Asia"},
    {"Kyrgyzstan", "Asia"},
    {"Laos", "Asia"},
    {"Latvia", "Europe"},
    {"Lebanon", "Asia"},
    {"Lesotho", "Africa"},
    {"Liberia", "Africa"},
    {"Libya", "Africa"},
    {"Liechtenstein", "Europe"},
    {"Lithuania", "Europe"},
    {"Luxembourg", "Europe"},
    {"Madagascar", "Africa"},
    {"Malawi", "Africa"},
    {"Malaysia", "Asia"},
    {"Maldives", "Asia"},
    {"Mali", "Africa"},
    {"Malta", "Europe"},
    {"Mauritania", "Africa"},
    {"Mauritius", "Africa"},
    {"Mexico", "North America"},
    {"Moldova", "Europe"},
    {"Monaco", "Europe"},
    {"Mongolia", "Asia"},
    {"Montenegro", "Europe"},
    {"Morocco", "Africa"},
    {"Mozambique", "Africa"},
    {"Myanmar", "Asia"},
    {"Namibia", "Africa"},
    {"Nepal", "Asia"},
    {"Netherlands", "Europe"},
    {"New Zealand", "Oceania"},
    {"Nicaragua", "North America"},
    {"Niger", "Africa"},
    {"Nigeria", "Africa"},
    {"Norway", "Europe"},
    {"Oman", "Asia"},
    {"Pakistan", "Asia"},
    {"Panama", "North America"},
    {"Paraguay", "South America"},
    {"Peru", "South America"},
    {"Philippines", "Asia"},
    {"Poland", "Europe"},
    {"Portugal", "Europe"},
    {"Qatar", "Asia"},
    {"Romania", "Europe"},
    {"Russia", "Europe"},
    {"Rwanda", "Africa"},
    {"Samoa", "Oceania"},
    {"Saudi Arabia", "Asia"},
    {"Senegal", "Africa"},
    {"Serbia", "Europe"},
    {"Seychelles", "Africa"},
    {"Sierra Leone", "Africa"},
    {"Singapore", "Asia"},
    {"Slovakia", "Europe"},
    {"Slovenia", "Europe"},
    {"Somalia", "Africa"},
    {"South Africa", "Africa"},
    {"South Sudan", "Africa"},
    {"Spain", "Europe"},
    {"Sri Lanka", "Asia"},
    {"Sudan", "Africa"},
    {"Suriname", "South America"},
    {"Swaziland", "Africa"},
    {"Sweden", "Europe"},
    {"Switzerland", "Europe"},
    {"Syria", "Asia"},
    {"Taiwan", "Asia"},
    {"Tajikistan", "Asia"},
    {"Tanzania", "Africa"},
    {"Thailand", "Asia"},
    {"Togo", "Africa"},
    {"Tonga", "Oceania"},
    {"Trinidad and Tobago", "North America"},
    {"Tunisia", "Africa"},
    {"Turkey", "Asia"},
    {"Turkmenistan", "Asia"},
    {"Tuvalu", "Oceania"},
    {"Uganda", "Africa"},
    {"Ukraine", "Europe"},
    {"United Kingdom", "Europe"},
    {"United States", "North America"},
    {"Uruguay", "South America"},
    {"Uzbekistan", "Asia"},
    {"Vanuatu", "Oceania"},
    {"Vatican", "Europe"},
    {"Venezuela", "South America"},
    {"Vietnam", "Asia"},
    {"Wales", "Europe"},
    {"Yemen", "Asia"},
    {"Zambia", "Africa"},
    {"Zimbabwe", "Africa"},
};

const string HANGMAN[7][6] = {
    {"  +---+  ", "  |   |  ", "         ", "         ", "         ", " ========"},
    {"  +---+  ", "  |   |  ", "  |   O  ", "         ", "         ", " ========"},
    {"  +---+  ", "  |   |  ", "  |   O  ", "  |   |  ", "         ", " ========"},
    {"  +---+  ", "  |   |  ", "  |   O  ", "  |  /|  ", "         ", " ========"},
    {"  +---+  ", "  |   |  ", "  |   O  ", "  |  /|\\ ", "         ", " ========"},
    {"  +---+  ", "  |   |  ", "  |   O  ", "  |  /|\\ ", "  |  /   ", " ========"},
    {"  +---+  ", "  |   |  ", "  |   O  ", "  |  /|\\ ", "  |  / \\ ", " ========"},
};

void showHangman(int wrong)
{
    if (wrong > 6)
        wrong = 6;
    cout << "\n";
    for (int i = 0; i < 6; i++)
        cout << "  " << HANGMAN[wrong][i] << "\n";
    cout << "\n";
}

void printHeader()
{
    cout << "\n";
    cout << "  +======================================+\n";
    cout << "  |   H A N G M A N  --  Countries      |\n";
    cout << "  +======================================+\n";
}

void printScore(int wins, int losses)
{
    cout << "  Wins: " << wins << "   Losses: " << losses << "\n";
}

void printDivider()
{
    cout << "  ----------------------------------------\n";
}

int main()
{
    srand((unsigned)time(nullptr));
    printHeader();

    int wins = 0, losses = 0;

    while (true)
    {
        printDivider();
        cout << "\n  Choose difficulty:\n\n";
        cout << "    [1]  Easy   (7 tries)\n";
        cout << "    [2]  Medium (5 tries)\n";
        cout << "    [3]  Hard   (3 tries)\n";
        cout << "\n  > ";

        int choice;
        cin >> choice;

        if (choice == 4)
            break;

        int maxTries = 6;
        if (choice == 2)
            maxTries = 5;
        if (choice == 3)
            maxTries = 3;

        Country country = countries[rand() % countries.size()];

        string display = country.name;
        for (char &c : display)
            if (isalpha((unsigned char)c))
                c = '_';

        set<char> guessed;
        bool hintUsed = false;
        int wrong = 0;

        cin.ignore();

        while (wrong < maxTries && display != country.name)
        {
            cout << "\n";
            printScore(wins, losses);
            printDivider();

            showHangman(wrong);

            // Tries remaining bar
            int remaining = maxTries - wrong;
            cout << "  Tries left: ";
            for (int i = 0; i < maxTries; i++)
                cout << (i < remaining ? "# " : ". ");
            cout << "\n\n";

            // Word display
            cout << "  ";
            for (char c : display)
            {
                if (c == ' ')
                    cout << "  ";
                else
                    cout << c << " ";
            }
            cout << "\n\n";

            // Guessed letters
            cout << "  Guessed: ";
            for (char c : guessed)
                cout << (char)toupper(c) << " ";
            cout << "\n";

            if (hintUsed)
                cout << "  Hint > " << country.continent << "\n";

            printDivider();
            cout << "  [letter] guess  |  [?] hint  |  [!] give up\n";
            cout << "  > ";

            string input;
            getline(cin, input);

            if (input.empty())
                continue;

            char ch = tolower(input[0]);

            if (ch == '!')
            {
                cout << "\n  You gave up.  Answer: " << country.name << "\n";
                losses++;
                break;
            }

            if (ch == '?')
            {
                hintUsed = true;
                continue;
            }

            if (!isalpha((unsigned char)ch))
                continue;

            if (guessed.count(ch))
            {
                cout << "  Already guessed that one!\n";
                continue;
            }

            guessed.insert(ch);

            bool found = false;
            for (size_t i = 0; i < country.name.size(); i++)
            {
                if (tolower(country.name[i]) == ch)
                {
                    display[i] = country.name[i];
                    found = true;
                }
            }

            if (!found)
            {
                wrong++;
                cout << "  [x] Wrong guess!\n";
            }
            else
            {
                cout << "  [v] Correct!\n";
            }
        }

        if (display == country.name)
        {
            cout << "\n  *** Congratulations!  " << country.name << " ***\n";
            wins++;
        }
        else if (wrong >= maxTries)
        {
            showHangman(6);
            cout << "  *** You lost!  The answer was: " << country.name << " ***\n";
            losses++;
        }

        printDivider();
        cout << "\n  Play again? (y/n): ";
        char again;
        cin >> again;

        if (tolower(again) != 'y')
            break;

        cin.ignore();
    }

    printDivider();
    cout << "\n  Thanks for playing!\n";
    printScore(wins, losses);
    cout << "\n";
    return 0;
}