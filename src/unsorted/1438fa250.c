#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438fa250.h"
#include "unsorted/140001000.h"
#include "unsorted/14002ca80.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/1454f92a0.h"
#include "unsorted/1455db8cc.h"

void sub_1438fa250(struct s_1438fa250_0 *a1, uint64_t a2)
{
    struct s_1438fa250_35 *v1;
    int16_t v2;
    uint32_t v3, v4;
    uint8_t local_b8[32];
    uint8_t local_98[128];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
    }
    v1 = (struct s_1438fa250_35 *)a1->f0x1a8_64;
    sub_1454f92a0(v1, a2, local_98);
    v2 = v1->f0x34_16;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        if ((*(uint32_u *)(local_b8 + ((uint64_t)(v3 >> 5) << 2) + 32) >> (v3 & 0x1f)) & 1) {
            sub_1413c7190(a1->f0x1c4_32, a1->f0x1c8_64, (uint16_t)v3);
        }
        v4 = v3 + 1;
        v3 = v4;
    } while ((uint32_t)v2 != v3);
    return;
}
