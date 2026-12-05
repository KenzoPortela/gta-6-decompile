#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd7760.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14074f8a0.h"
#include "unsorted/141b143f0.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/143bfe9d0.h"
#include "unsorted/145b2ce40.h"
#include "unsorted/145b2cec0.h"
#include "unsorted/145b2cf40.h"
#include "unsorted/145b2cfc0.h"

void sub_141dd7760(void)
{
    struct s_141dd7760_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v12, v18, v24, v30;
    uint64_t v3, v13, v16, v19, v22, v25, v28, v31, v34;
    void *v4, *v15, *v21, *v27, *v33;
    struct s_141dd7760_33 *v11;
    struct s_141dd7760_34 *v14;
    struct s_141dd7760_35 *v17;
    struct s_141dd7760_36 *v20;
    struct s_141dd7760_37 *v23;
    struct s_141dd7760_38 *v26;
    struct s_141dd7760_39 *v29;
    struct s_141dd7760_40 *v32;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_142dd4990(0, 0, 0);
    v1 = *(ptr_u *)&g_1499ab048;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) goto L_141dd77eb;
            v3 = v6;
        }
    }
    for (;;) {
    continue_b9:
        if ((uint32_t)v3 == v2) break;
        sub_143c03660(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        for (;;) {
            if (v9 - 1 == (uint32_t)v3) break;
            v10 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v10;
                goto continue_b9;
            }
            v3 = v10;
        }
        v3 = v9;
    }
L_141dd77eb:
    v11 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026a;
    v12 = v11->f0x4_32 + 1;
    v13 = 0xffffffffffffff40;
    for (;;) {
        if (v12 == 1) {
            v14 = (void *)v11 + 96;
            break;
        }
        v15 = (void *)v11->f0x8_64;
        v16 = v13 + 192;
        if (*(uint32_u *)(v15 + v13 + 336) == 618) {
            v14 = v15 + v16;
            break;
        }
        v12 = v12 - 1;
        v13 = v16;
    }
    sub_1403c9020(local_58);
    if (v14->f0x94_32 != -1) {
        sub_145b2ce40(v14);
        sub_141b143f0();
    }
    v17 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026b;
    v18 = v17->f0x4_32 + 1;
    v19 = 0xffffffffffffff40;
    for (;;) {
        if (v18 == 1) {
            v20 = (void *)v17 + 96;
            break;
        }
        v21 = (void *)v17->f0x8_64;
        v22 = v19 + 192;
        if (*(uint32_u *)(v21 + v19 + 336) == 619) {
            v20 = v21 + v22;
            break;
        }
        v18 = v18 - 1;
        v19 = v22;
    }
    sub_1403c9020(local_58);
    if (v20->f0x94_32 != -1) {
        sub_145b2cec0(v20);
    }
    v23 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026c;
    v24 = v23->f0x4_32 + 1;
    v25 = 0xffffffffffffff40;
    for (;;) {
        if (v24 == 1) {
            v26 = (void *)v23 + 96;
            break;
        }
        v27 = (void *)v23->f0x8_64;
        v28 = v25 + 192;
        if (*(uint32_u *)(v27 + v25 + 336) == 620) {
            v26 = v27 + v28;
            break;
        }
        v24 = v24 - 1;
        v25 = v28;
    }
    sub_1403c9020(local_58);
    if (v26->f0x94_32 != -1) {
        sub_145b2cf40(v26);
    }
    v29 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026d;
    v30 = v29->f0x4_32 + 1;
    v31 = 0xffffffffffffff40;
    for (;;) {
        if (v30 == 1) {
            v32 = (void *)v29 + 96;
            break;
        }
        v33 = (void *)v29->f0x8_64;
        v34 = v31 + 192;
        if (*(uint32_u *)(v33 + v31 + 336) == 621) {
            v32 = v33 + v34;
            break;
        }
        v30 = v30 - 1;
        v31 = v34;
    }
    sub_1403c9020(local_58);
    if (v32->f0x94_32 != -1) {
        sub_145b2cfc0(v32); return;
    }
    return;
}
