#include <iostream>

int main()
{
	int tableware[2][6] = { {4, 4, 3, 3, 3, 3},
							{3, 3, 3, 3, 3, 3} };

	int plates[2][6] = { {3, 3, 2, 2, 2, 2},
						 {2, 2, 2, 2, 2, 2} };

	int chairs[2][6] = { {1, 1, 1, 1, 1, 1},
						 {1, 1, 1, 1, 1, 1} };

	chairs[0][4] += 1;

	tableware[1][2] -= 1;
	tableware[0][0] -= 1;
	tableware[1][2] += 1;

	plates[0][0] -= 1;

	std::cout << "Checking the state after events:\n\n";
	std::cout << "Tableware:\n";
	for (int i = 0; i < 2; i++) {
		std::cout << "Row " << i + 1 << ": ";
		for (int j = 0; j < 6; j++) {
			std::cout << tableware[i][j] << " ";
		}
		std::cout << std::endl;
	}

	std::cout << "\nPlates:\n";
	for (int i = 0; i < 2; i++) {
		std::cout << "Row " << i + 1 << ": ";
		for (int j = 0; j < 6; j++) {
			std::cout << plates[i][j] << " ";
		}
		std::cout << std::endl;
	}

	std::cout << "\nChairs:\n";
	for (int i = 0; i < 2; i++) {
		std::cout << "Row " << i + 1 << ": ";
		for (int j = 0; j < 6; j++) {
			std::cout << chairs[i][j] << " ";
		}
		std::cout << std::endl;
	}
}

