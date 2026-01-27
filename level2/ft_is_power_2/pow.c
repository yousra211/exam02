int is_pow_of_2 (unsigned int n)
{
    int res = 1;
    while (res <= n)
        res *= 2;
    if (res == n)
        return (1);
    return (0);
}