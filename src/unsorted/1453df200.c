#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453df200.h"

void *sub_1453df200(uint8_t a1)
{
    uint8_t v1;

    v1 = a1 - 2;
    if (v1 > 2) {
        return NULL;
    }
    return *(ptr_u *)(g_1461df8a8 + ((uint64_t)v1 << 3));
}
