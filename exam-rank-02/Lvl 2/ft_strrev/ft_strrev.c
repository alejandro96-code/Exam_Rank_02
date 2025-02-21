char *ft_strrev(char *string)
{
	int start_index;
	int end_index;
	char temporal;
	
	end_index = 0;

	while (string[end_index] != '\0')
		end_index++;
	
	end_index--;

	start_index = 0;
	
	while (end_index > start_index)
	{
		temporal = string[start_index];
		string[start_index] = string[end_index];
		string[end_index] = temporal;

		end_index--;
		start_index++;
	}
	return (string);
}