#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb4a80.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140118560.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbce00.h"

void sub_141fb4a80(struct s_141fb4a80_0 *a1, struct s_141fb4a80_1 *a2)
{
    struct s_141fb4a80_32 *v1, *v4;
    uint64_t v2, v3, v5, v6;
    uint8_t local_1e[6];

    v1 = (struct s_141fb4a80_32 *)a2->f0x8_64;
    if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v2 = *(uint16_u *)&g_1492c7444;
        v3 = v1->f0x28_64;
    } else {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        sub_144dbce00(a1, 0, v1, local_1e, 259);
        v2 = *(uint16_u *)&g_1492c7444;
        v4 = (struct s_141fb4a80_32 *)a2->f0x8_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x28_64;
        }
    }
    if ((uint16_t)v2 != 0) {
        v5 = (uint32_t)(uint16_t)v2 >> 2;
        v6 = (uint64_t)a1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v3) {
            *(uint64_u *)v6 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}
