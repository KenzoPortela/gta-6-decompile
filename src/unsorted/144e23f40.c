#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e23f40.h"
#include "unsorted/140303030.h"

void *sub_144e23f40(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return (void *)((uint64_t)v2 * 6 + *(uint64_u *)&g_149df7920);
}
