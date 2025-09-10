#include <iostream>
#include <string>

/*
 * Write a program that reads an integer number that represents a temperature given in degree Celsius, and that tells if the weather is hot, if it’s cold, or if it’s ok. Suppose that it’s hot if the temperature is higher than 30 degrees, that it’s cold if the temperature is lower than 10 degrees, and that it’s ok otherwise. Moreover, warn if with the given temperature water would boil, or if water would freeze. Assume that water boils at 100 or more degrees, and that water freezes at 0 or less degrees.
 */

int	main(void)
{
	int			temperature;
	std::string	message;

	std::cin >> temperature;
	if (temperature > 30)
			message = "it's hot";
	else if (temperature < 10)
			message = "it's cold";
	else
			message = "it's ok";

	if (temperature >= 100)
			message += "\nwater would boil";
	else if (temperature <= 0)
			message += "\nwater would freeze";

	std::cout << message << std::endl;
	return (0);
}
