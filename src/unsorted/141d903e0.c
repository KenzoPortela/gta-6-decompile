#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d903e0.h"
#include "unsorted/1419f8c10.h"
#include "unsorted/144ed8b80.h"

void sub_141d903e0(void)
{
    uint16_t v1;
    uint64_t v2;

    *(uint128_u *)&g_149df7b08 = 0;
    v1 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    v2 = 0;
    do {
        *(uint16_u *)(g_149df7b18 + v2) = v1;
        v2 = v2 + 4;
    } while (v2 != 4096);
    memset(g_149df7b18, 0, 4102); return;
}
