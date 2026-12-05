#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143242570.h"
#include "unsorted/1432392c0.h"
#include "unsorted/144e4ba80.h"

int8_t sub_143242570(struct s_143242570_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144e4ba80();
    v2 = a1->f0x2dc4_32;
    return ((uint32_t)v1 - v2 > *(uint32_u *)&g_148018258) | (v2 == 0);
}
