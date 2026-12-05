#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145292c00.h"

int8_t sub_145292c00(int8_t a1)
{
    bool v1;

    v1 = memchr("{}[]=,:", (uint32_t)a1, 8) != 0;
    return v1;
}
