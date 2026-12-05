#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458211a0.h"

int32_t sub_1458211a0(uint32_t a1)
{
    return sub_1458211b0(a1);
}

int32_t sub_1458211b0(uint32_t a1)
{
    return (a1 >> 18) & 1 ? 2 : 2 - (uint32_t)((a1 >> 17) & 1);
}
