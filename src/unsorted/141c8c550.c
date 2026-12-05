#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8c550.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1402029f0.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1406127e0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/141978b10.h"
#include "unsorted/141979370.h"
#include "unsorted/142079a90.h"
#include "unsorted/14207b790.h"
#include "unsorted/1423692f0.h"
#include "unsorted/143770460.h"
#include "unsorted/143b6a800.h"
#include "unsorted/143b6a930.h"
#include "unsorted/143b6d390.h"
#include "unsorted/143b6d450.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f91750.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145220e00.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145da2310.h"

int32_t sub_141c8c550(struct s_141c8c550_0 *a1, struct s_141c8c550_1 *a2, struct s_141c8c550_2 *a3)
{
    struct s_1450caf90_0 *v1;
    uint64_t v2, v9, v13, v14, v17, v18, v19, v23, v24, v26, v28, v31, v36;
    bool v3;
    uint16_t v4;
    uint32_t v5, v7, v8, v10, v12, v20, v25, v32, v33;
    struct s_141c8c550_32 *v6;
    struct s_141c8c550_33 *v11;
    uint8_t v15;
    struct s_1450caf90_0 *v16;
    struct s_1450caf90_0 *v21;
    v256_t v22;
    struct s_1452e2b10_0 *v27;
    struct s_1452e2b10_0 *v29;
    struct s_141c8c550_34 *v30;
    void *v34, *v35;
    struct s_1452e2b10_0 *v37;
    uint32_t local_2bc;
    uint16_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_299[73];
    uint8_t local_250[32];
    uint8_t local_230[32];
    uint8_t local_210[8];
    uint8_t local_208[32];
    uint8_t local_1e0[10];
    uint64_t local_1d0;
    uint8_t local_1b9[77];
    uint8_t local_168[32];
    uint8_t local_148[10];
    uint8_t local_138[112];
    uint8_t local_c8[89];
    uint8_t local_60[32];

    *(uint128_t *)local_208 = 0;
    *(uint64_u *)&local_208[16] = 0;
    *(uint32_u *)&local_208[20] = 0xfffcffff;
    *(uint32_u *)&local_208[24] = 0;
    *(uint8_t *)&local_208[28] = 0;
    if ((uint8_t)sub_141979370(a2, a1, local_208) == 0) {
        sub_142079a90(a1);
        return 0xffffffff;
    }
    if ((uint8_t)sub_143b6a800(a1, local_208) == 0) {
        sub_142079a90(a1);
        return 0xffffffff;
    }
    v1 = (struct s_1450caf90_0 *)a2->f0x30_64;
    v2 = a2->f0x0_64;
    v3 = v1 != NULL;
    v4 = v3 ? (uint32_t)(((uint32_t)*(uint8_t *)&g_149283b51 << 6) + (uint64_t)((uint32_t)v3 << 5) + 16) : 16;
    if (v2 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = (uint32_t)((v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    v8 = a2->f0x8_32;
    local_2b0 = (uint64_t)v1;
    local_2bc = v8;
    if (v1 != NULL) {
        local_2b8 = (uint16_t)sub_1450caf90(v1, &local_2b0);
    }
    v9 = sub_144f91750(a1->f0x180_32);
    if (v9 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = *(ptr_u *)&g_14ab7f648;
        v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    v13 = a3->f0x0_64;
    if (v13 == 0) {
        v14 = a3->f0x8_64;
        if (v14 == 0) {
            *(uint64_u *)&local_299[65] = 0;
            *(uint128_u *)&local_299[49] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_299 & 0xfffffffffffffff0) = v14;
            *(ptr_u *)&local_299[49] = (void *)sub_1406127e0;
            *(ptr_u *)&local_299[57] = (void *)sub_145220e00;
            *(uint64_u *)&local_299[65] = 0;
        }
    } else {
        ((fn_t)a3->f0x10_64)((uint64_t)local_299 & 0xfffffffffffffff0, v13);
        *(uint128_u *)&local_299[49] = *(uint128_u *)&a3->f0x8_64;
        *(uint64_u *)&local_299[65] = a3->f0x18_64;
    }
    sub_14207b790(a2->f0x0_64);
    v15 = a2->f0x29_8;
    *(uint32_u *)local_1e0 = v5;
    *(ptr_u *)local_230 = local_210;
    *(ptr_u *)&local_230[8] = (void *)sub_143b6cec0;
    *(ptr_u *)&local_230[16] = (void *)sub_14236c450;
    *(uint32_u *)local_210 = v5;
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_210[4] = v10;
    *(ptr_u *)&local_230[24] = (void *)sub_140004380;
    v16 = (struct s_1450caf90_0 *)local_2b0;
    local_1d0 = (uint64_t)v16;
    if (v16 != NULL) {
        *(uint16_u *)&local_1e0[8] = (uint16_t)sub_1450caf90(v16, &local_1d0);
    }
    v17 = *(uint64_u *)&local_299[57];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_1b9 & 0xfffffffffffffff0, (uint64_t)local_299 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_299[49];
    v19 = *(uint64_u *)&local_299[65];
    v20 = local_2bc;
    *(ptr_u *)local_250 = local_1e0;
    *(uint64_u *)&local_1b9[49] = v18;
    *(uint64_u *)&local_1b9[57] = v17;
    *(uint64_u *)&local_1b9[65] = v19;
    v21 = (struct s_1450caf90_0 *)local_2b0;
    *(uint32_u *)local_148 = v20;
    *(uint32_u *)&local_148[4] = v5;
    *(uint32_u *)&local_1b9[73] = v20;
    *(ptr_u *)&local_250[8] = (void *)sub_143b6cf70;
    *(ptr_u *)&local_250[16] = (void *)sub_143b6ca90;
    *(ptr_u *)&local_250[24] = (void *)sub_143b6cb00;
    *(ptr_u *)local_138 = v21;
    if (v21 != NULL) {
        *(uint16_u *)&local_148[8] = (uint16_t)sub_1450caf90(v21, local_138);
    }
    v22 = *(v256_u *)local_208;
    v23 = *(uint64_u *)&local_299[57];
    *(uint128_t *)&local_138[16] = *(uint128_t *)((void *)a1 + 368);
    *(uint32_u *)&local_138[32] = a1->f0x180_32;
    *(uint64_u *)&local_138[68] = a1->f0x1a4_64;
    *(v256_u *)&local_138[36] = *(v256_u *)((void *)a1 + 388);
    *(v256_u *)&local_138[80] = v22;
    if (v23 != 0) {
        ((fn_t)v23)(local_c8, (uint64_t)local_299 & 0xfffffffffffffff0);
    }
    v24 = *(uint64_u *)&local_299[65];
    *(uint64_u *)&local_c8[64] = *(uint64_u *)&local_299[49];
    *(uint64_u *)&local_c8[72] = v23;
    *(uint64_u *)&local_c8[80] = v24;
    *(uint8_t *)&local_c8[88] = v15;
    *(ptr_u *)local_60 = local_148;
    *(ptr_u *)&local_60[8] = (void *)sub_143b6d110;
    *(ptr_u *)&local_60[16] = (void *)sub_143b6d390;
    *(ptr_u *)&local_60[24] = (void *)sub_143b6d450;
    v25 = (uint32_t)sub_140c4ff40(local_60, local_250, local_230, a1, v4, local_168);
    v26 = *(uint64_u *)&local_c8[80];
    if (v26 != 0) {
        ((fn_t)v26)(local_c8);
    }
    v27 = *(ptr_u *)local_138;
    if (v27 != NULL) {
        sub_1452e2b10(v27, *(uint16_u *)&local_148[8]);
    }
    v28 = *(uint64_u *)&local_1b9[65];
    if (v28 != 0) {
        ((fn_t)v28)((uint64_t)local_1b9 & 0xfffffffffffffff0);
    }
    v29 = (struct s_1452e2b10_0 *)local_1d0;
    if (v29 != NULL) {
        sub_1452e2b10(v29, *(uint16_u *)&local_1e0[8]);
    }
    if (v25 != -1) {
        v30 = (struct s_141c8c550_34 *)a2->f0x0_64;
        v31 = sub_1400f7490(v30->f0x9c_32);
        if (v31 != 0) {
            sub_143770460(v31 + 64, local_2bc);
            v30 = (struct s_141c8c550_34 *)a2->f0x0_64;
        }
        sub_140004b40(&g_149271d80);
        if (*(uint32_u *)&g_149271d70 == 0) {
            v32 = *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 24);
            if (v32 != 0) {
                sub_145da2310(v32);
            }
        }
        v33 = *(uint32_u *)&g_149271d74;
        v34 = *(ptr_u *)&g_149271d78;
        *(uint32_u *)&g_149271d74 = v33 + 1;
        v35 = v34 + ((uint64_t)v33 << 4);
        *(ptr_u *)v35 = v30;
        *(uint32_u *)(v35 + 8) = v25;
        sub_144d9dab0(&g_149271d80);
    }
    v36 = *(uint64_u *)&local_299[65];
    if (v36 != 0) {
        ((fn_t)v36)((uint64_t)local_299 & 0xfffffffffffffff0);
    }
    v37 = (struct s_1452e2b10_0 *)local_2b0;
    if (v37 == NULL) {
        return v25;
    }
    sub_1452e2b10(v37, local_2b8);
    return v25;
}
