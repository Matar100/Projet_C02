#include <stdio.h>

int	ipssi_atoi(char *str);

int	main(void)
{
	printf("%d\n", ipssi_atoi(" ---+--+1234ab567"));  // -1234
	printf("%d\n", ipssi_atoi(" \t\n\r\v\f+42xyz"));   // 42
	printf("%d\n", ipssi_atoi("--+-0"));               // 0
	printf("%d\n", ipssi_atoi("   -00123"));           // -123
	return (0);
}
