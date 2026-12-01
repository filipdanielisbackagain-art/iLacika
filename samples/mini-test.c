#include <stdio.h>
#include "mini.h"

int main(void)
{
    if (mini_strlen("iLacika") != 7U)
        return 1;
    if (!mini_streq("Moto G60", "Moto G60"))
        return 1;
    if (mini_streq("iOS", "Android"))
        return 1;
    if (mini_strlen(NULL) != 0U)
        return 1;

    puts("libmini: all tests passed");
    return 0;
}
