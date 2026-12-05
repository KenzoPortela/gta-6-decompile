#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6c4f0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/145b529b0.h"

void sub_141d6c4f0(void)
{
    struct s_141d6c4f0_32 *v1;
    int32_t v2, v10, v11, v16;
    uint64_t v3, v5, v7, v8, v13, v15, v17, v18;
    int64_t v4;
    struct s_141d6c4f0_33 *v6;
    struct s_141d6c4f0_34 *v9;
    uint32_t v12, v14;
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
    *(uint32_u *)&local_58[16] = 80;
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
        if (*(uint32_u *)(v7 + v5 - 48) == 80) {
            v6 = (struct s_141d6c4f0_33 *)(v7 + v8);
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b5:
        if (v6->f0x94_32 == -1) break;
        sub_145b529b0(*(uint64_u *)&g_14abcd240, v6);
        v9 = *(ptr_u *)&g_14abcd238;
        v10 = v6->f0x94_32;
        v11 = v9->f0x4_32;
        if (v10 < 0) {
            v12 = 0;
        } else {
            v12 = v10 < v11 ? v10 : v11;
        }
        v13 = v12;
        v14 = v12 + 1;
        v15 = (v13 << 6) + (v13 << 7);
        for (;;) {
            v16 = v14 - 1;
            if (v16 < 1) break;
            v17 = v9->f0x8_64;
            v18 = v15 - 192;
            if (*(uint32_u *)(v17 + v15 - 48) == v6->f0x90_32) {
                v6 = (struct s_141d6c4f0_33 *)(v17 + v18);
                goto continue_b5;
            }
            v14 = v16;
            v15 = v18;
        }
        v6 = (void *)v9 + 96;
    }
    return;
}
