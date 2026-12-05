#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d65f10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1404b2140.h"
#include "unsorted/1404b2160.h"
#include "unsorted/14054bb90.h"
#include "unsorted/14054bca0.h"
#include "unsorted/1407945c0.h"
#include "unsorted/140794690.h"
#include "unsorted/1407dd420.h"
#include "unsorted/14089ff00.h"
#include "unsorted/140935880.h"
#include "unsorted/1409358a0.h"
#include "unsorted/141a68320.h"
#include "unsorted/141d53140.h"
#include "unsorted/142279830.h"
#include "unsorted/1450ea770.h"
#include "unsorted/145897480.h"
#include "unsorted/145b40210.h"
#include "unsorted/145b40230.h"
#include "unsorted/145b40250.h"

void sub_141d65f10(uint32_t a1)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[61];
    uint8_t local_2b[43];

    if (a1 == 32) {
        sub_141d66050();
        sub_145b40230(*(uint64_u *)(*(uint64_u *)&g_147f00510 + 680));
        sub_145b40210();
        sub_141a68320();
        sub_141d660e0(); return;
    }
    if (a1 != 2) {
        return;
    }
    *(uint32_u *)&g_147455b30 = 0x80000000;
    *(uint64_u *)&local_68[44] = 0xe7e5a0d1e3cfd19b;
    *(uint64_u *)&local_68[52] = 0x7be1e7e1e4d7dae6;
    *(uint64_u *)&local_68[32] = 0xd4d8d4cad7c3cdd0;
    *(uint64_u *)&local_68[40] = 0xe3cfd19ba5cddbcb;
    *(uint8_t *)&local_68[60] = 1;
    v1 = 0;
    v2 = 160;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 61) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 28);
    sub_141d66080(local_2b);
    if (*(uint8_t *)&local_68[60] == 1) {
        v4 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_68 + v4 + 89) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    *(uint64_u *)&g_147528af0 = 0;
    *(uint64_u *)&g_147528b10 = 0;
    *(ptr_u *)&g_147528b18 = (void *)sub_140794690;
    *(uint64_u *)&g_147528b00 = 0;
    *(uint64_u *)&g_147528d28 = 0;
    *(uint64_u *)&g_147528d48 = 0;
    *(uint64_u *)&g_147528d38 = 0;
    *(ptr_u *)&g_147528af8 = (void *)sub_14054bca0;
    *(ptr_u *)&g_147528b08 = (void *)sub_1450ea770;
    *(ptr_u *)&g_147528d30 = (void *)sub_1404b2160;
    *(ptr_u *)&g_147528d50 = (void *)sub_1404b2160;
    *(ptr_u *)&g_147528d40 = (void *)sub_1409358a0;
    sub_145b40280();
    sub_145b40250(); return;
}

int8_t sub_141d66050(void)
{
    sub_145897480();
    *(uint32_u *)&g_149f36160 = 7;
    *(uint8_t *)&g_1476d5440 = 1;
    *(uint8_t *)&g_1476d5441 = 1;
    return 1;
}

void sub_141d66080(void *a1)
{
    *(v256_u *)&g_147455b10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147455af0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147455ad0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147455ab0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147455a90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147455a70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147455a50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147455a30 = v256(0, 0, 0, 0);
    strcpy(&g_147455a30, a1); return;
}

void sub_141d660e0(void)
{
    struct s_141d660e0_32 *v1;
    uint32_t v2, v8, v9;
    uint64_t v3, v6;
    struct s_141d660e0_33 *v4, *v10;
    void *v5;
    struct s_141d660e0_34 *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000173;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 371) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b6:
        if (v4->f0x94_32 == -1) break;
        sub_14227b640(v4);
        v7 = *(ptr_u *)&g_14abcd238;
        v8 = v7->f0x4_32;
        v9 = v4->f0x94_32 + 1;
        for (;;) {
            if (v9 >= v8) break;
            v10 = (struct s_141d660e0_33 *)(v7->f0x8_64 + (uint64_t)v9 * 192);
            if (v10->f0x90_32 == v4->f0x90_32) {
                v4 = v10;
                goto continue_b6;
            }
            v9 = v9 + 1;
        }
        v4 = (void *)v7 + 96;
    }
    *(uint64_u *)&g_147455e90 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_147455e90 + 8) = 0x7f7fffff7f7fffff;
    return;
}
