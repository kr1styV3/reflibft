#include "libft"

void	*ft_memmove(void *dest, const void *src, size_t nmemb)
{
	unsigned char	*dst;
	unsigned char	*_src;
	
	if (!dest && !src)
		return (0x0)
	dst = (unsigned char *)dest;
	_src = (const unsigned char *)src;
	while (nmemb--)
		*dst++ = *_src++;
	return (dest);
}

}
