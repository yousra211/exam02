#include <unistd.h>

int main(int ac, char **av)
{
    if (ac == 2)
    {
        int first_word = 1;
        int i = 0;

        while(av[1][i])
        {
            while (av[1][i] && (av[1][i] == ' ' || av[1][i] == '\t'))
                i++;
            if (!first_word)
				write(1, "   ", 3);
			while (av[1][i] && (av[1][i] != ' ' && av[1][i] != '\t'))
			{
				write(1, &av[1][i], 1);
				i++;
				first_word = 0;
			}
        }
    }
    write(1, "\n", 1);
}
