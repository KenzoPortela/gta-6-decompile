#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e89be0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1409d9030.h"
#include "unsorted/141d27eb0.h"
#include "unsorted/144e929d0.h"

void sub_144e89be0(uint32_t a1)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v7;
    uint16_t v4;
    struct s_144e89be0_32 *v5;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = *(uint64_u *)&g_1477accc8 + ((uint64_t)v2 << 1);
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = (struct s_144e89be0_32 *)sub_144e929d0(a1);
        v6 = v5->f0x60_64 % *(uint32_u *)&g_1476d5cd4;
        v7 = *(uint64_u *)&g_1477accd8 + ((uint64_t)(v6 >> 5) << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        *(uint8_t *)&g_1477accd0 = 1;
    }
    return;
}
