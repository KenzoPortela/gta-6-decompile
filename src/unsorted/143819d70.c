#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143819d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/141e0fd40.h"
#include "unsorted/14205d410.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_143819d70(struct s_143819d70_0 *a1, uint64_t a2)
{
    struct s_143819d70_33 *rax;
    uint32_t v1, v8, v19, v25, v30, v31, v33;
    uint64_t v2, v4, v5, v6, v10, v13, v14, v15, v16, v20, v22, v27, v28, v29;
    struct s_143819d70_33 *v3;
    uint8_t v7, v26;
    void *v9, *v11, *v18, *v21;
    struct s_143819d70_36 *v12, *v17;
    bool v23, v32;
    uint16_t v24;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(a2 == 0);
    } else {
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v3->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
        }
        if ((int32_t)v1 < 0) {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v5 = *(uint64_u *)v4 + ((v1 & 0xf) << 6);
            v6 = *(uint64_u *)(*(uint64_u *)(v5 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v5 + 5532)) & 0xffffffffffffff;
            v7 = v6 == a2;
            if (((v6 == 0) | v7) != 0) {
                v2 = (v6 & 0xffffffffffffff00) | v7;
            } else {
                sub_140644b10(local_50, 2);
                v8 = a1->f0xc_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = *(uint64_u *)v9 + 5208;
                v11 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 136);
                sub_140004b40(v11);
                if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)v4;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v12 = *(ptr_u *)v4;
                }
                sub_140c18c80((void *)v12 + 5512, v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 129) & 1);
                sub_144d9dab0(v11);
                a1->f0xc_32 = 0;
                sub_140644920(local_50);
                v2 = 0;
            }
        } else {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a2 == 0);
        }
    }
    if (a2 == 0) {
        return v2;
    }
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    sub_140644b10(local_50, 2);
    v13 = *(uint64_u *)&g_14abce178;
    local_48 = a2;
    if (((v13 + 0x1fffff >= a2) & (v13 <= a2)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&local_48 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)&local_48 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = local_48;
    v17 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v18 = (void *)v17->f0x1650_64;
    v19 = v17->f0x165c_32;
    v20 = v17->f0x1648_64;
    if ((~v20 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v21 = v18 + (uint16_t)(v20 >> 32) * v19;
        v22 = v17->f0x1648_64;
        v23 = v20 == v22;
        v17->f0x1648_64 = v23 ? (uint32_t)(v20 + 1) | ((v20 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v21 << 32) : v22;
        v20 = v23 ? v20 : v22;
        if (v23) break;
        if ((~v20 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v24 = ((uint32_t)(uint64_t)v21 - v17->f0x1650_32) / v17->f0x165c_32;
    *(uint64_u *)v21 = (v16 & 0xffffffffffffff) + 0x100000000000000;
    v25 = v24;
    v26 = (uint8_t)v24 & 0x1f;
    v27 = v25 >> 5 << 2;
    v28 = v17->f0x1660_64 + v27;
    *(uint32_u *)v28 = *(uint32_u *)v28 | shl32(1, v26);
    v29 = v17->f0x1670_64 + v27;
    *(uint32_u *)v29 = *(uint32_u *)v29 & rol32(0xfffffffe, v26);
    v30 = v17->f0x1680_32;
    for (;;) {
        if (v30 > v25) break;
        v31 = v17->f0x1680_32;
        v32 = v30 == v31;
        v17->f0x1680_32 = v32 ? (uint32_t)((uint64_t)v24 + 1) : v31;
        v33 = v32 ? (uint64_t)v30 : (uint64_t)v31;
        if (v30 != v33) {
            v30 = v33;
        } else {
            break;
        }
    }
    if (v25 != v17->f0x1658_32) {
        a1->f0xc_32 = (v25 << 4) | (v17->f0x17d0_32 << 28) | 0x80000003;
        v2 = sub_140644920(local_50);
        return v2;
    }
    __trap("bp");
}
