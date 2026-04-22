// Task 05 [The last local maximum].
// Последний локальный максимум
// 
// Дана математическая прямоугольная матрица размером N на M.
// Необходимо разработать функцию (или программу), которая 
// находит последний локальный максимум.

#include "logic.h"

int get_local_max_number(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int n, int m, int r, int c) {
	int current = matrix[r][c];

	if (r < 0 && matrix[r - 1][c] <= current) {
		return -1;
	}
	if (r > n - 1 && matrix[r + 1][c] <= current) {
		return -1;
	}
	if (c < 0 && matrix[r][c - 1] <= current) {
		return -1;
	}
	if (c > m - 1 && matrix[r][c + 1] <= current) {
		return -1;
	}

	return current;
}

string get_local_max(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int n, int m) {

	

	string result = "";

	if (n <= 0 || m <= 0) {
		return "Error.";
	}

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			result += get_local_max_number(matrix, n, m, i, j);
		}
	}

	cout << "\n|" << result << "|\n";
	return result;
}