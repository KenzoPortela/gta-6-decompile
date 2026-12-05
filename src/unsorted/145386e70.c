#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145386e70.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1403e2320.h"
#include "unsorted/144e7d570.h"
#include "unsorted/144e7d590.h"

uint64_t sub_145386e70(uint32_t a1, uint32_t a2)
{
    return sub_145386e90(g_1484c57c0 + (uint64_t)a1 * 336, a2);
}

uint64_t sub_145386e90(struct s_144e7d590_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_c[4];

    sub_144e7d590(a1, local_c, a2);
    v1 = sub_144e7d570((uint32_t)*(int16_u *)local_c);
    return *(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)(uint32_t)*(int16_u *)&local_c[2] << 3));
}
