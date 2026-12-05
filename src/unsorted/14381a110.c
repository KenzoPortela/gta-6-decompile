#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14381a110.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/14205d410.h"
#include "unsorted/143e0a670.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14381a110(struct s_14381a110_0 *a1, uint64_t a2)
{
    struct s_14381a110_34 *v1;
    struct s_14381a110_35 *v2;
    uint8_t v3, v17;
    uint64_t v4, v5, v6, v7, v11, v13, v18, v19, v20, v26;
    struct s_14381a110_37 *v8;
    void *v9, *v12;
    uint32_t v10, v16, v21, v22, v24;
    bool v14, v23;
    uint16_t v15;
    struct s_14381a110_38 *v25;
    uint64_t local_40;
    uint8_t local_38[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_14381a110_35 *)v1->f0x1478_64;
    v3 = v2 == NULL;
    if (((a2 == 0) | v3) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    sub_140644b10(local_38, 2);
    v4 = *(uint64_u *)&g_14abce178;
    local_40 = a2;
    if (((v4 + 0x1fffff >= a2) & (v4 <= a2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_40 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_40 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = local_40;
    v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v9 = (void *)v8->f0x1610_64;
    v10 = v8->f0x161c_32;
    v11 = v8->f0x1608_64;
    if ((~v11 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v12 = v9 + (uint16_t)(v11 >> 32) * v10;
        v13 = v8->f0x1608_64;
        v14 = v11 == v13;
        v8->f0x1608_64 = v14 ? (uint32_t)(v11 + 1) | ((v11 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v12 << 32) : v13;
        v11 = v14 ? v11 : v13;
        if (v14) break;
        if ((~v11 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v15 = ((uint32_t)(uint64_t)v12 - v8->f0x1610_32) / v8->f0x161c_32;
    *(uint64_u *)v12 = (v7 & 0xffffffffffffff) + 0x100000000000000;
    v16 = v15;
    v17 = (uint8_t)v15 & 0x1f;
    v18 = v16 >> 5 << 2;
    v19 = v8->f0x1620_64 + v18;
    *(uint32_u *)v19 = *(uint32_u *)v19 | shl32(1, v17);
    v20 = v8->f0x1630_64 + v18;
    *(uint32_u *)v20 = *(uint32_u *)v20 & rol32(0xfffffffe, v17);
    v21 = v8->f0x1640_32;
    for (;;) {
        if (v21 > v16) break;
        v22 = v8->f0x1640_32;
        v23 = v21 == v22;
        v8->f0x1640_32 = v23 ? (uint32_t)((uint64_t)v15 + 1) : v22;
        v24 = v23 ? (uint64_t)v21 : (uint64_t)v22;
        if (v21 != v24) {
            v21 = v24;
        } else {
            break;
        }
    }
    if (v16 != v8->f0x1618_32) {
        a1->f0x0_32 = (v16 << 4) | (v8->f0x17d0_32 << 28) | 0x80000002;
        v25 = (struct s_14381a110_38 *)v2->f0x8_64;
        a1->f0x4_32 = v25->f0x348_32;
        a1->f0x8_32 = (uint32_t)sub_143e0a670(v25->f0x270_64);
        v26 = sub_140644920(local_38);
        return v26;
    }
    __trap("bp");
}
