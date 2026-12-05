#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440574f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1440574a0.h"
#include "unsorted/145b63a70.h"

void sub_1440574f0(uint32_t a1)
{
    struct s_1440574f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    struct s_1440574f0_33 *v4;
    void *v5;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_68[20] = 0xffffffff;
    *(uint32_u *)&local_68[16] = a1;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == a1) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 != -1) {
        sub_145b63a70(v4, &g_1499a3008, &g_1499a2f80);
        v7 = *(uint64_u *)&g_1499a2f80;
        if (v7 != 0) {
            *(uint64_u *)&g_1499a2f70 = v7;
        }
    }
    return;
}
