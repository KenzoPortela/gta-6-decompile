#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd86d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141cf0e80.h"
#include "unsorted/144fc1290.h"
#include "unsorted/14554dca0.h"
#include "unsorted/1458907d0.h"
#include "unsorted/145b321f0.h"
#include "unsorted/145d074e0.h"
#include "unsorted/145ec9e00.h"
#include "unsorted/145ec9e70.h"

void sub_141dd86d0(struct s_141dd86d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v11, v13, v17, v22, v25, v28, v30;
    uint32_t v2, v4, v15, v20, v21, v26, v32, v33;
    struct s_141dd86d0_32 *v3;
    struct s_141dd86d0_33 *v6;
    void *v7, *v9, *v14, *v16, *v24, *v31, *v34;
    uint16_t v10, v12, v27, v29;
    struct s_141dd86d0_34 *v18;
    struct s_141dd86d0_35 *v19;
    struct s_141dd86d0_36 *v23;
    uint8_t local_158[48];
    uint32_t local_128;
    uint8_t local_118[128];
    uint8_t local_98[64];

    sub_145ec9e00(a1, a2);
    *(uint32_u *)&local_158[32] = a2;
    v1 = sub_145ec9e70(a2, &local_128);
    v2 = local_128;
    v3 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[20] = 0xffffffff;
    *(uint32_u *)&local_98[16] = v2;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        if (v4 == 1) {
            v6 = (void *)v3 + 96;
            break;
        }
        v7 = (void *)v3->f0x8_64;
        v8 = v5 + 192;
        if (*(uint32_u *)(v7 + v5 + 336) == v2) {
            v6 = v7 + v8;
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(local_98);
    if (v6->f0x94_32 != -1) {
        v9 = (void *)a1 + (uint64_t)*(uint32_u *)&local_158[32] * 56;
        sub_1458907d0(v6, "zmt", v9 + 16);
        v10 = *(uint16_u *)(v9 + 40);
        v11 = sub_144fc1290(1, v6);
        v12 = a1->f0x8_16;
        if (v12 != a1->f0xa_16) {
            v13 = v12;
        } else {
            sub_145d074e0(a1, (uint64_t)v12 + 16, v12);
            v13 = a1->f0x8_16;
        }
        v14 = (void *)a1->f0x0_64;
        v15 = *(uint32_u *)&local_158[32];
        a1->f0x8_16 = v13 + 1;
        v16 = v14 + (uint64_t)(uint16_t)v13 * 20;
        *(uint32_u *)v16 = 0;
        *(uint32_u *)(v16 + 4) = v10;
        *(uint32_u *)(v16 + 8) = v11;
        *(uint8_t *)(v16 + 12) = 0;
        *(uint32_u *)(v16 + 16) = v15;
    }
    if ((uint32_t)v1 == 1) {
        return;
    }
    v17 = 1;
    v18 = (void *)a1 + (uint64_t)*(uint32_u *)&local_158[32] * 56 + 16;
    do {
        v19 = *(ptr_u *)&g_14abcd238;
        v20 = *(uint32_u *)(local_158 + (v17 << 2) + 48);
        sub_1401bd1f0(local_98, 0, 0);
        *(uint64_u *)&local_98[29] = 0;
        *(uint64_u *)&local_98[24] = 0;
        *(uint32_u *)&local_98[37] = 1;
        *(uint8_t *)&local_98[41] = 1;
        *(uint64_u *)&local_98[44] = 0;
        *(uint64_u *)&local_98[56] = 0;
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[20] = 0xffffffff;
        *(uint32_u *)&local_98[16] = v20;
        v21 = v19->f0x4_32 + 1;
        v22 = 0xffffffffffffff40;
        for (;;) {
            if (v21 == 1) {
                v23 = (void *)v19 + 96;
                break;
            }
            v24 = (void *)v19->f0x8_64;
            v25 = v22 + 192;
            if (*(uint32_u *)(v24 + v22 + 336) == v20) {
                v23 = v24 + v25;
                break;
            }
            v21 = v21 - 1;
            v22 = v25;
        }
        sub_1403c9020(local_98);
        if (v23->f0x94_32 == -1) goto continue_b15;
        *(uint64_u *)&local_118[40] = 0;
        *(uint32_u *)&local_118[48] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_u *)&local_118[12] = 0;
        *(uint8_t *)&local_118[32] = 1;
        if ((uint8_t)sub_1458907d0(v23, "zmt", local_118) != 0) {
            v26 = *(uint16_u *)&local_118[24];
            *(ptr_u *)&local_158[40] = v18;
            v27 = v18->f0x18_16;
            *(uint32_u *)&local_158[36] = v26;
            v28 = sub_144fc1290(1, v23);
            v29 = a1->f0x8_16;
            if (v29 != a1->f0xa_16) {
                v30 = v29;
            } else {
                sub_145d074e0(a1, (uint64_t)v29 + 16, v29);
                v30 = a1->f0x8_16;
            }
            v31 = (void *)a1->f0x0_64;
            v32 = *(uint32_u *)&local_158[36];
            v33 = *(uint32_u *)&local_158[32];
            a1->f0x8_16 = v30 + 1;
            v34 = v31 + (uint64_t)(uint16_t)v30 * 20;
            *(uint32_u *)v34 = v27;
            v18 = *(ptr_u *)&local_158[40];
            *(uint32_u *)(v34 + 4) = v32;
            *(uint32_u *)(v34 + 8) = v28;
            *(uint8_t *)(v34 + 12) = 0;
            *(uint32_u *)(v34 + 16) = v33;
            sub_14554dca0(v18, local_118);
        }
        sub_145b321f0(local_118);
    continue_b15:
        v17 = v17 + 1;
    } while (v17 != ((uint32_t)v1 > 2 ? (uint32_t)v1 : 2));
    return;
}
