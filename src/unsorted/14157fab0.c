#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157fab0.h"
#include "unsorted/140072420.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140674e00.h"
#include "unsorted/1410d6220.h"
#include "unsorted/1455216c0.h"
#include "unsorted/145b318a0.h"

void sub_14157fab0(void)
{
    struct s_14157fab0_32 *v1;
    int32_t v2, v11, v13, v18;
    uint64_t v3, v5, v7, v8, v15, v17, v19, v20;
    int64_t v4;
    struct s_14157fab0_33 *v6;
    uint32_t v9, v14, v16, v21;
    void *v10;
    struct s_14157fab0_34 *v12;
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
    *(uint32_u *)&local_58[16] = 17;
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
        if (*(uint32_u *)(v7 + v5 - 48) == 17) {
            v6 = (struct s_14157fab0_33 *)(v7 + v8);
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(local_58);
    sub_1410d6400();
    v9 = v6->f0x94_32;
    if (v9 == -1) {
        sub_1455216c0(); return;
    }
    v10 = (void *)v6 + 148;
    v11 = v9;
    do {
        if (v6->f0xa1_8 == 0) {
            sub_14157fc10(v6);
            v11 = *(uint32_u *)v10;
        }
        v12 = *(ptr_u *)&g_14abcd238;
        v13 = v12->f0x4_32;
        if (v11 < 0) {
            v14 = 0;
        } else {
            v14 = v11 < v13 ? v11 : v13;
        }
        v15 = v14;
        v16 = v14 + 1;
        v17 = (v15 << 6) + (v15 << 7);
        for (;;) {
            v18 = v16 - 1;
            if (v18 < 1) {
                v6 = (void *)v12 + 96;
                break;
            }
            v19 = v12->f0x8_64;
            v20 = v17 - 192;
            if (*(uint32_u *)(v19 + v17 - 48) == v6->f0x90_32) {
                v6 = (struct s_14157fab0_33 *)(v19 + v20);
                break;
            }
            v16 = v18;
            v17 = v20;
        }
        sub_1410d6400();
        v21 = v6->f0x94_32;
        v10 = (void *)v6 + 148;
        v11 = v21;
    } while (v11 != -1);
    sub_1455216c0(); return;
}

void sub_14157fc10(void *a1)
{
    sub_145b318a0(a1, "zmt", &g_14a031698); return;
}
