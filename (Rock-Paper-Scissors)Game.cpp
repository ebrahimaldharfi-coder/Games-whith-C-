#include <iostream>
using namespace std;

enum engame { stone = 1, paper = 2, scissors = 3 };

int readnumber(string massige)
{
	int num;
	do
	{
		cout << massige << endl;
		cin >> num;
	} while (num < 0);
	return num;
}

int randnumber(int from, int to)
{
	int number = rand() % (to - from + 1) + from;
	return number;
}

int choice_number()
{
	int choice = 0;
	choice = readnumber("Enter [1]stone, [2]paper, [3]sicors ");
	return choice;
}

void chicknumber(int choice_u, int choice_c, int& drow, int& win, int& loss, int lenth)
{

	if (choice_u == engame::stone && choice_c == engame::stone)
	{
		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "Drow " << endl;
		cout << "Choice user is Stone" << endl;
		cout << "Choice computer is Stone \n" << endl;
		drow++;
		system("color 6f");
		cout << "_________________________________________________" << endl;
	}
	else if (choice_u == engame::stone && choice_c == engame::paper)
	{
		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "You are loosed" << endl;
		cout << "Choice user is Stone" << endl;
		cout << "Choice computer is Paper \n" << endl;
		loss++;
		system("color 4f");
		cout << "_________________________________________________" << endl;
	}
	else if (choice_u == engame::stone && choice_c == engame::scissors)
	{

		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "You are Win" << endl;
		cout << "Choice user is Stone" << endl;
		cout << "Choice computer is Scissors\n" << endl;
		win++;
		system("color 2f");
		cout << "_________________________________________________" << endl;
	}
	else if (choice_u == engame::paper && choice_c == engame::stone)
	{
		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "You are Win" << endl;
		cout << "Choice user is Paper" << endl;
		cout << "Choice computer is Stone\n" << endl;
		win++;
		system("color 2f");
		cout << "_________________________________________________" << endl;
	}
	else if (choice_u == engame::paper && choice_c == engame::paper)
	{
		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "Drow" << endl;
		cout << "Choice user is Paper" << endl;
		cout << "Choice computer is Paper\n" << endl;
		drow++;
		system("color 6f");
		cout << "_________________________________________________" << endl;
	}
	else if (choice_u == engame::paper && choice_c == engame::scissors)
	{
		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "You are loosed" << endl;
		cout << "Choice user is Paper" << endl;
		cout << "Choice computer is Scissors\n" << endl;
		loss++;
		system("color 4f");
		cout << "_________________________________________________" << endl;
	}
	else if (choice_u == engame::scissors && choice_c == engame::stone)
	{
		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "You are loosed" << endl;
		cout << "Choice user is Scissors" << endl;
		cout << "Choice computer is Stone\n" << endl;
		loss++;
		system("color 4f");
		cout << "_________________________________________________" << endl;
	}
	else if (choice_u == engame::scissors && choice_c == engame::paper)
	{
		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "You are Win" << endl;
		cout << "Choice user is Scissors" << endl;
		cout << "Choice computer is Paper\n" << endl;
		win++;
		system("color 2f");
		cout << "_________________________________________________" << endl;
	}
	else if (choice_u == engame::scissors && choice_c == engame::scissors)
	{
		cout << "___________________ Round [" << lenth << "] ___________________" << endl;
		cout << "Drow" << endl;
		cout << "Choice user is Scissors" << endl;
		cout << "Choice computer is Scissors\n" << endl;
		drow++;
		system("color 6f");
		cout << "_________________________________________________" << endl;
	}
	else
		cout << "Not exit___";
}

void print_result(int win, int drow, int loss)
{
	cout << "____________________________________________" << endl;
	cout << "			**Game_over** \n";
	cout << "____________________________________________" << endl;
	cout << " Number of Wins = " << win << endl;
	cout << " Number of times a tie = " << drow << endl;
	cout << " Number of times lost = " << loss << endl;

}

void startGames(int Lenth)
{
	int drow = 0, win = 0, loss = 0;

	for (int i = 1; i <= Lenth; i++)
	{
		cout << "\n Round [" << i << "] begins:" << endl;
		int choice_user = choice_number();
		int choice_coumputer = randnumber(1, 3);

		chicknumber(choice_user, choice_coumputer, drow, win, loss, i);

	}
	print_result(win, drow, loss);

}

void Game_lenth()
{
	system("color 0f");
	int games_Lenth = readnumber("How many games do you need?");
	startGames(games_Lenth);

}

void ask_user()
{
	char x;
	cout << "Do you want a rematch [Y/N] ?" << endl;
	cin >> x;

	if (x == 'Y' || x == 'y')
		Game_lenth();
	else
		cout << "Thanks " << endl;

}

int main()
{
	srand((unsigned)time(NULL));

	Game_lenth();
	ask_user();
	return 0;
}