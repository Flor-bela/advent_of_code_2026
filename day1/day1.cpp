#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <array>

int	main()
{
	std::ifstream	f("input.txt");

	if (!f.is_open())
	{
		std::cerr << "Error opening the file" << std::endl;
		return -1;
	}
	
	std::vector<std::string>	values; // original values
	std::string					line;
	
	while (std::getline(f, line))
	{
		if (!line.empty() && line.back() == '\r') // si no quito el salto de línea, cuando quiera ponerlo en la grid, también me pone el salto de línea!
			line.pop_back();
		values.push_back(line);
	}
	
	std::cout << "Number of rows/values is: " << values.size() << std::endl;
	int	sizeValues = values.size();

	////////////////////////////////////////////////////////////////////////
	std::vector<std::array<std::string, 2>>	grid;
	int	j;
	int	flag = 0;
	
	// añadir los números (unique numbers) a la primera columna de grid.
	grid.push_back({values[0], "1"}); // el primer valor lo podemos ya poner.
	int	i = 1;
	int	sizeGrid = grid.size();
	while (i < sizeValues)
	{
		j = 0;
		while (j < sizeGrid)
		{
			if (values[i] == grid[j][0])
				flag = 1;
			j++;
		}
		if (flag == 0)
			grid.push_back({values[i], "1"});
		sizeGrid = grid.size();
		flag = 0;
		i++;
	}

	std::cout << "Number of unique values is: " << sizeGrid << std::endl;

	///////////////////////////////////////////////////////////////////////
	// contar cuantas veces aparecen estos valores en la tabla
	int	count;
	j = 0;
	while (j < sizeGrid)
	{
		i = 0;
		count = 0;
		while (i < sizeValues)
		{
			if (grid[j][0] == values[i])
				count++;
			i++;
		}
		grid[j][1] = std::to_string(count);
		j++;
	}
	
	////////////////////////////////////////////////////////////////////
	// Encontrar los 3 valores que se repiten más (quizás reorganizar los valores en grid y después solo saco los 3 primeros)
	std::string	temp0;
	std::string	temp1;
	
	// repetir esto con todas las combinaciones posibles
	while (1)
	{
		flag = 0;
		j = 0;
		while( (j + 1) < sizeGrid)
		{
			if ((std::stoi(grid[j][1])) < std::stoi(grid[j + 1][1]))
			{
				temp0 = grid[j][0];
				temp1 = grid[j][1];
				grid[j][0] = grid[j + 1][0];
				grid[j][1] = grid[j + 1][1];
				grid[j + 1][0] = temp0;
				grid[j + 1][1] = temp1;
				flag = 1;
			}
			j++;
		}
		if (flag == 0)
			break; // ya está todo ordenado
	}
	// solo para imprimir y ver qué tal
	std::ofstream	out("output.txt");
	j = 0;
	while (j < sizeGrid)
	{	
		std::cout << "Value: " << grid[j][0] << " # of times it appears: " << grid[j][1] << std::endl;
		out << "Value: " << grid[j][0] << " # of times it appears: " << grid[j][1] << std::endl;
		j++;
	}
	//////////
	// multiplicar los 3 primeros para la parte 1:
	int	first = std::stoi(grid[0][0]);
	int	second = std::stoi(grid[1][0]);
	int	third = std::stoi(grid[2][0]);
	long result_1 = first * second * third;

	std::cout << result_1 << std::endl;

	/////////////
	// multiplicar los 3 últimos para la parte 2:
	int	Last = std::stoi(grid[grid.size() - 1][0]);
	int	secondLast = std::stoi(grid[grid.size() - 2][0]);
	int	thirdLast = std::stoi(grid[grid.size() - 3][0]);
	long result_2 = Last * secondLast * thirdLast;

	std::cout << result_2 << std::endl;

	f.close();
	out.close();

	return 0;
}