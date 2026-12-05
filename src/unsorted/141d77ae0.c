#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d77ae0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/145b5f460.h"

void sub_141d77ae0(void)
{
    struct s_141d77ae0_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v7, v8;
    int64_t v4;
    struct s_141d77ae0_33 *v6, *v12;
    struct s_141d77ae0_34 *v9;
    uint32_t v10, v11;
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
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_58[20] = v2;
    *(uint32_u *)&local_58[16] = 19;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        if (v4 < 2) {
            v6 = (void *)v1 + 96;
            break;
        }
        v7 = v1->f0x8_64;
        v8 = v5 - 192;
        if (*(uint32_u *)(v7 + v5 - 48) == 19) {
            v6 = (struct s_141d77ae0_33 *)(v7 + v8);
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b5:
        if (v6->f0x94_32 == -1) break;
        sub_145b5f460(v6);
        v9 = *(ptr_u *)&g_14abcd238;
        v10 = v9->f0x4_32;
        v11 = v6->f0x94_32 + 1;
        for (;;) {
            if (v11 >= v10) break;
            v12 = (struct s_141d77ae0_33 *)(v9->f0x8_64 + (uint64_t)v11 * 192);
            if (v12->f0x90_32 == v6->f0x90_32) {
                v6 = v12;
                goto continue_b5;
            }
            v11 = v11 + 1;
        }
        v6 = (void *)v9 + 96;
    }
    return;
}
