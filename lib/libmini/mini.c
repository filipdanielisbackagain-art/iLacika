#include "mini.h"

size_t mini_strlen(const char *text)
{
    size_t length = 0U;

    if (text == NULL)
        return 0U;

    while (text[length] != '\0')
        ++length;

    return length;
}

int mini_streq(const char *left, const char *right)
{
    size_t index = 0U;

    if (left == NULL || right == NULL)
        return left == right;

    while (left[index] != '\0' && right[index] != '\0') {
        if (left[index] != right[index])
            return 0;
        ++index;
    }

    return left[index] == right[index];
}
