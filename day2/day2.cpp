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
	
	//std::string				program = "obbvb";
	std::string					program;
	while (std::getline(f, program))
	{
		//std::cout << line << std::endl;
	}
	
	std::string	colours = "roygbv";
	size_t		count = 0;
	size_t		i= 0;
	size_t		j = 0;

	while (i < program.size())
	{
		while (program[i] != colours[j])
		{
			j++;
			if (j == 6)
				j = 0;
			count++;
		}
		if (i == program.size() - 1) // so it doesn´t count again when we finish!!!
			break;
		count++;
		j++;
		if (j == 6)
			j = 0;
		i++;
	}

	std::cout << "count for part1 is: " << count << std::endl;

	/////////////////////////////////////////////////////////

	// Reorganisar
	std::string	program2;

	i = 0;
	while( i < program.size())
	{
		count = 0;
		if (program[i] == 'r')
			count++;
		if (count != 0)
			program2.append(count, 'r');
		i++;
	}

	i = 0;
	while( i < program.size())
	{
		count = 0;
		if (program[i] == 'v')
			count++;
		if (count != 0)
			program2.append(count, 'v');
		i++;
	}

	i = 0;
	while( i < program.size())
	{
		count = 0;
		if (program[i] == 'b')
			count++;
		if (count != 0)
			program2.append(count, 'b');
		i++;
	}

	i = 0;
	while( i < program.size())
	{
		count = 0;
		if (program[i] == 'g')
			count++;
		if (count != 0)
			program2.append(count, 'g');
		i++;
	}

	i = 0;
	while( i < program.size())
	{
		count = 0;
		if (program[i] == 'y')
			count++;
		if (count != 0)
			program2.append(count, 'y');
		i++;
	}

	i = 0;
	while( i < program.size())
	{
		count = 0;
		if (program[i] == 'o')
			count++;
		if (count != 0)
			program2.append(count, 'o');
		i++;
	}

	i = 0;
	//program2 = "rvvvbg"; // este me está dando 29 tiene que ser 33...(4 valores)
	while (i < program2.size())
	{
		while (program2[i] != colours[j])
		{
			j++;
			if (j == 6)
				j = 0;
			count++;
		}
		if (i == program2.size() - 1) // so it doesn´t count again when we finish!!!
			break;
		count++;
		j++;
		if (j == 6)
			j = 0;
		i++;
	}

	std::cout << "program size is: " << program.size() << std::endl;
	std::cout << "program2 size is: " << program2.size() << std::endl;
	std::cout << "count for part2 is: " << count << std::endl; // daba 6387 y es 6391....hmm no entiendo porque me faltan siempre 4...


	std::ofstream	out("output.txt");
	out << program2 << std::endl;


	f.close();
	out.close();

	return 0;
}
