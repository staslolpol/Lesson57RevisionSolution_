// Task X [The all local minimum]
// Все локальные минимумы
// 
// Дана математическая прямоугольная матрица размером N на M.
// Необходимо разработать эффективную функцию (или программу), которая 
// находит и возвращает все локальные минимумы.

#include "logic.h"

string get_local_min_number(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int n, int m, int r, int c) {
	int current = matrix[r][c];

	if (r > 0 && matrix[r - 1][c] <= current) {
		return "";
	}
	if (r < n - 1 && matrix[r + 1][c] <= current) {
		return "";
	}
	if (c > 0 && matrix[r][c - 1] <= current) {
		return "";
	}
	if (c < m - 1 && matrix[r][c + 1] <= current) {
		return "";
	}

	return to_string(current);
}

string get_all_local_minimums(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int n, int m) {

	string result = "";

	if (n <= 0 || m <= 0) {
		return "Error.";
	}

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			string t = get_local_min_number(matrix, n, m, i, j);
			result +=  t == "" ? "" : t + " ";
		}
	}
	
	cout << "\n|" << result << "|\n";
	return result;
}