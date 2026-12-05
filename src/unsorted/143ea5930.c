#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ea5930.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/142ee00f0.h"
#include "unsorted/142ee02f0.h"
#include "unsorted/142ee0310.h"
#include "unsorted/143ea5c90.h"
#include "unsorted/1455db8cc.h"

void sub_143ea5930(struct s_143ea5930_0 *a1, void *a2)
{
    uint32_t v1, v2, v14, v20, v25, v26, v28, v29, v30, v33, v34;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v17, v22, v23, v24, v31, v32, v36, v37, v38, v39;
    struct s_143ea5930_35 *v12;
    void *v13, *v16;
    bool v18, v27;
    uint16_t v19;
    uint8_t v21;
    struct s_142ee00f0_0 *v35;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_e1[89];
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (a1 == NULL) {
        return;
    }
    sub_142ee02f0(&local_108);
    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    local_108 = *(uint128_u *)a1;
    if ((uint8_t)sub_142ee0310(v1, v2) == 0) {
        return;
    }
    v3 = *(uint64_u *)a2;
    v4 = *(uint64_u *)&g_14abce178;
    local_110 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_110 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_110 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_110;
        }
    }
    if (v3 == 0) {
        return;
    }
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)&g_14abce178;
    local_118 = v7;
    if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_118 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_118 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = local_118;
    v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v13 = (void *)v12->f0x1610_64;
    v14 = v12->f0x161c_32;
    v15 = v12->f0x1608_64;
    if ((~v15 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v16 = v13 + (uint16_t)(v15 >> 32) * v14;
        v17 = v12->f0x1608_64;
        v18 = v15 == v17;
        v12->f0x1608_64 = v18 ? (uint32_t)(v15 + 1) | ((v15 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v16 << 32) : v17;
        v15 = v18 ? v15 : v17;
        if (v18) break;
        if ((~v15 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v19 = ((uint32_t)(uint64_t)v16 - v12->f0x1610_32) / v12->f0x161c_32;
    *(uint64_u *)v16 = (v11 & 0xffffffffffffff) + 0x100000000000000;
    v20 = v19;
    v21 = (uint8_t)v19 & 0x1f;
    v22 = v20 >> 5 << 2;
    v23 = v12->f0x1620_64 + v22;
    *(uint32_u *)v23 = *(uint32_u *)v23 | shl32(1, v21);
    v24 = v12->f0x1630_64 + v22;
    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, v21);
    v25 = v12->f0x1640_32;
    for (;;) {
        if (v25 > v20) break;
        v26 = v12->f0x1640_32;
        v27 = v25 == v26;
        v12->f0x1640_32 = v27 ? (uint32_t)((uint64_t)v19 + 1) : v26;
        v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
        if (v25 != v28) {
            v25 = v28;
        } else {
            break;
        }
    }
    if (v20 == v12->f0x1618_32) {
        __trap("bp");
    }
    v29 = (v20 << 4) | (v12->f0x17d0_32 << 28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = v29 | 0x80000002;
    v31 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8;
    v33 = *(uint32_u *)(*(uint64_u *)v32 + 840);
    if (v31 == 0) {
        v34 = v33;
    } else {
        *(uint32_u *)v31 = v33;
        *(uint32_u *)((void *)v31 + 4) = v30;
        v34 = *(uint32_u *)(*(uint64_u *)v32 + 840);
    }
    v35 = *(ptr_u *)&g_14a922bd8;
    v36 = (uint64_t)local_79 & 0xfffffffffffffff0;
    *(ptr_u *)&local_e1[65] = (void *)sub_143ea5c90;
    *(ptr_u *)&local_e1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e1[81] = (void *)sub_140004380;
    if (v36 == 0) {
        v37 = (uint64_t)sub_143ea5c90;
        v38 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v36 = *(uint64_u *)v31;
        v37 = *(uint64_u *)&local_e1[65];
        v38 = *(uint64_u *)&local_e1[81];
    }
    *(uint64_u *)&local_79[65] = v37;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_79[81] = v38;
    sub_142ee00f0(v35, &local_108, local_88, v30, v34);
    v39 = *(uint64_u *)&local_e1[81];
    if (v39 == 0) {
        return;
    }
    ((fn_t)v39)(v31);
    return;
}
