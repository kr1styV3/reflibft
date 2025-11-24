#include "libft.h"

void	ft_bzero(void *ptr, size_t nmemb)
{
	unsigned char *ptr_tmp;
	
	ptr_tmp = (unsigned char *)ptr;
	if (!ptr && nmemb)
		return ;
	while (nmemb)
		ptr_tmp[nmemb--] = 0x0;
}
