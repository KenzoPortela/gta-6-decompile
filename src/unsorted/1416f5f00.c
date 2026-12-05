#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14139b230.h"
#include "unsorted/14139b570.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1416f5f00(struct s_1416f5f00_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v9, v11, v16, v17, v18;
    struct s_1416f5f00_36 *v6;
    void *v7, *v10;
    uint32_t v8, v14, v19, v20, v22;
    bool v12, v21;
    uint16_t v13;
    uint8_t v15;
    uint32_t local_34;
    uint64_t local_30;

    sub_144f61e80(&local_34);
    a1->f0x8_32 = local_34;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x4_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = local_30;
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v7 = (void *)v6->f0x1610_64;
    v8 = v6->f0x161c_32;
    v9 = v6->f0x1608_64;
    if ((~v9 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v10 = v7 + (uint16_t)(v9 >> 32) * v8;
        v11 = v6->f0x1608_64;
        v12 = v9 == v11;
        v6->f0x1608_64 = v12 ? (uint32_t)(v9 + 1) | ((v9 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v10 << 32) : v11;
        v9 = v12 ? v9 : v11;
        if (v12) break;
        if ((~v9 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v13 = ((uint32_t)(uint64_t)v10 - v6->f0x1610_32) / v6->f0x161c_32;
    *(uint64_u *)v10 = (v5 & 0xffffffffffffff) + 0x100000000000000;
    v14 = v13;
    v15 = (uint8_t)v13 & 0x1f;
    v16 = v14 >> 5 << 2;
    v17 = v6->f0x1620_64 + v16;
    *(uint32_u *)v17 = *(uint32_u *)v17 | shl32(1, v15);
    v18 = v6->f0x1630_64 + v16;
    *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, v15);
    v19 = v6->f0x1640_32;
    for (;;) {
        if (v19 > v14) break;
        v20 = v6->f0x1640_32;
        v21 = v19 == v20;
        v6->f0x1640_32 = v21 ? (uint32_t)((uint64_t)v13 + 1) : v20;
        v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
        if (v19 != v22) {
            v19 = v22;
        } else {
            break;
        }
    }
    if (v14 != v6->f0x1618_32) {
        a1->f0x0_32 = (v14 << 4) | (v6->f0x17d0_32 << 28) | 0x80000002;
        sub_140019da0(a1->f0x8_32, &local_34);
        return sub_14139b570(sub_144f61f30(local_34), a1);
    }
    __trap("bp");
}
