#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0fd40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/14172f6a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141e0fd40(uint64_t a1, void *a2)
{
    uint32_t v1, v18, v24, v29, v30, v32, v33;
    void *v2, *v4, *v5, *v17, *v20;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v21, v26, v27, v28;
    struct s_141e0fd40_36 *v6, *v16;
    bool v22, v31;
    uint16_t v23;
    uint8_t v25;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1498c17f0;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5208;
        v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
        sub_140004b40(v4);
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(ptr_u *)(*(uint64_u *)v5 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80((void *)v6 + 5512, v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
        sub_144d9dab0(v4);
        *(uint32_u *)&g_1498c17f0 = 0;
        a1 = (uint32_t)a1;
    }
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)&g_1498c17e0 = v7;
    if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&g_1498c17e0 - v9;
        if (((v10 > 0xffffff) | (v9 > (uint64_t)&g_1498c17e0)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    *(uint64_u *)&g_1498c17e8 = sub_144f61f30(a1);
    v11 = *(uint64_u *)&g_1498c17e0;
    if (v11 == 0) {
        return v11;
    }
    v12 = *(uint64_u *)&g_14abce178;
    local_40 = v11;
    if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1) {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)&local_40 - v13;
        if (((v14 > 0xffffff) | ((uint64_t)&local_40 < v13)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = local_40;
    v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v17 = (void *)v16->f0x1650_64;
    v18 = v16->f0x165c_32;
    v19 = v16->f0x1648_64;
    if ((~v19 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v20 = v17 + (uint16_t)(v19 >> 32) * v18;
        v21 = v16->f0x1648_64;
        v22 = v19 == v21;
        v16->f0x1648_64 = v22 ? (uint32_t)(v19 + 1) | ((v19 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v20 << 32) : v21;
        v19 = v22 ? v19 : v21;
        if (v22) break;
        if ((~v19 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v23 = ((uint32_t)(uint64_t)v20 - v16->f0x1650_32) / v16->f0x165c_32;
    *(uint64_u *)v20 = (v15 & 0xffffffffffffff) + 0x100000000000000;
    v24 = v23;
    v25 = (uint8_t)v23 & 0x1f;
    v26 = v24 >> 5 << 2;
    v27 = v16->f0x1660_64 + v26;
    *(uint32_u *)v27 = *(uint32_u *)v27 | shl32(1, v25);
    v28 = v16->f0x1670_64 + v26;
    *(uint32_u *)v28 = *(uint32_u *)v28 & rol32(0xfffffffe, v25);
    v29 = v16->f0x1680_32;
    for (;;) {
        if (v29 > v24) break;
        v30 = v16->f0x1680_32;
        v31 = v29 == v30;
        v16->f0x1680_32 = v31 ? (uint32_t)((uint64_t)v23 + 1) : v30;
        v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
        if (v29 != v32) {
            v29 = v32;
        } else {
            break;
        }
    }
    if (v24 != v16->f0x1658_32) {
        v33 = v16->f0x17d0_32 << 28;
        *(uint32_u *)&g_1498c17f0 = (v24 << 4) | v33 | 0x80000003;
        return v33;
    }
    __trap("bp");
}
