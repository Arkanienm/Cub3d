#include "cub.h"

static int	count_lines_gnl(char *file)
{
	int	fd;
	int	i;
	char *line;

	i = 0;
	fd = open(file, O_RDONLY);
	while (1)
	{
		line = get_next_line(fd);
		if(!line)
		{
			close(fd);
			return i;
		}
		free(line);
		i++;
	}
	close(fd);
	return (i);
}

char	**map_cpy(char *file)
{
	int i;
	int fd;
	char **dest;

	i = 0;
	fd = open(file, O_RDONLY);
	if (fd < 0)
		return (NULL);
	dest = malloc(sizeof(char *) * count_lines_gnl(file) + 1);
	if(!dest)
	{
		close(fd);
		free(dest);
		return NULL;
	}
	dest[i] = get_next_line(fd);
	if(dest[i])
	{
		close(fd);
		free(dest);
		return NULL;
	}
	while(dest[i])
		dest[++i] = get_next_line(fd);
	dest[i] = NULL;
	close(fd);
	return dest;
}
