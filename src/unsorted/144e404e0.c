#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e404e0.h"

void sub_144e404e0(uint32_t a1, void *a2, void *a3)
{
    *(uint16_u *)a2 = a1;
    *(uint16_u *)a3 = (uint16_t)(a1 >> 16);
    return;
}
