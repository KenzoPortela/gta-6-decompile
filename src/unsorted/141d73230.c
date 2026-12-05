#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d73230.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140086d80.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141025770.h"
#include "unsorted/1412c5da0.h"
#include "unsorted/14169b100.h"
#include "unsorted/141dfca40.h"
#include "unsorted/1450f80c0.h"
#include "unsorted/145878730.h"
#include "unsorted/145c0d3e0.h"

int8_t sub_141d73230(void)
{
    struct s_141d73230_32 *v1;
    uint32_t v2, v8, v14, v20;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v25, v28;
    struct s_141d73230_33 *v4;
    void *v5, *v11, *v17, *v23;
    struct s_141d73230_34 *v7;
    struct s_141d73230_35 *v10;
    struct s_141d73230_36 *v13;
    struct s_141d73230_37 *v16;
    struct s_141d73230_38 *v19;
    struct s_141d73230_39 *v22;
    struct s_141d73230_40 *v26;
    uint8_t v27;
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000143;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 323) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    if (v4->f0x94_32 != -1) {
        sub_145c0d3e0(v4);
    }
    v7 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000144;
    v8 = v7->f0x4_32 + 1;
    v9 = 0xffffffffffffff40;
    for (;;) {
        if (v8 == 1) {
            v10 = (void *)v7 + 96;
            break;
        }
        v11 = (void *)v7->f0x8_64;
        v12 = v9 + 192;
        if (*(uint32_u *)(v11 + v9 + 336) == 324) {
            v10 = v11 + v12;
            break;
        }
        v8 = v8 - 1;
        v9 = v12;
    }
    sub_1403c9020(local_58);
    if (v10->f0x94_32 != -1) {
        sub_145878730(v10);
    }
    v13 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000148;
    v14 = v13->f0x4_32 + 1;
    v15 = 0xffffffffffffff40;
    for (;;) {
        if (v14 == 1) {
            v16 = (void *)v13 + 96;
            break;
        }
        v17 = (void *)v13->f0x8_64;
        v18 = v15 + 192;
        if (*(uint32_u *)(v17 + v15 + 336) == 328) {
            v16 = v17 + v18;
            break;
        }
        v14 = v14 - 1;
        v15 = v18;
    }
    sub_1403c9020(local_58);
    if (v16->f0x94_32 != -1) {
        sub_141dfca40(v16);
    }
    v19 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000010d;
    v20 = v19->f0x4_32 + 1;
    v21 = 0xffffffffffffff40;
    for (;;) {
        if (v20 == 1) {
            v22 = (void *)v19 + 96;
            break;
        }
        v23 = (void *)v19->f0x8_64;
        v24 = v21 + 192;
        if (*(uint32_u *)(v23 + v21 + 336) == 269) {
            v22 = v23 + v24;
            break;
        }
        v20 = v20 - 1;
        v21 = v24;
    }
    sub_1403c9020(local_58);
    if (v22->f0x94_32 != -1) {
        sub_14169b100(v22);
    }
    sub_1412c5da0();
    v25 = sub_1450f80c0(0xf6a70676);
    v26 = *(ptr_u *)&g_1492d8270;
    v26->f0x28_64 = v25;
    if (v25 == 0) {
        v27 = 0;
    } else {
        v28 = sub_1450f80c0(0xb905d604);
        v27 = v28 != 0;
    }
    v26->f0x30_8 = v27;
    return v27;
}
