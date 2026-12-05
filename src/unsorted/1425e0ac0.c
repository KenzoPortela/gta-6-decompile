#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e0ac0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/14011f640.h"

void sub_1425e0ac0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147651188;
    *(v256_u *)&g_147651190 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476511ae = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147651188 = ~v1 & 1;
    return;
}
