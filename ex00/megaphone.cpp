#include <iostream>

static char ft_toupper(char c)
{
	return (c + ('A' - 'a') * (c <= 'z') * (c >= 'a'));
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		std::cout <<"* LOUD AND UNBERABLE FEEDBACK NOISE *" << std::endl;

	else
	{
		for (int i = 1; i < argc; i ++)
		{
			int j = 0;
			while (argv[i][j])
			{
				std::cout << ft_toupper(argv[i][j]);
				j ++;
			}
		}
		std::cout << std::endl;
	}
}
