#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ea6060.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1404dd080.h"
#include "unsorted/140531240.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140c38280.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/143ea63d0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_143ea6060(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143ea6060_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v16, v18, v23, v24, v25, v32, v33, v35, v36, v37,
        v38, v39;
    struct s_140c38280_0 *v6;
    struct s_1413b3f10_0 *v7;
    struct s_143ea6060_36 *v13;
    void *v14, *v17;
    uint32_t v15, v21, v26, v27, v29, v30, v31, v34;
    bool v19, v28;
    uint16_t v20;
    uint8_t v22;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_244;
    uint8_t local_231[249];
    uint8_t local_138[15];
    uint8_t local_129[249];

    v1 = (struct s_143ea6060_33 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)a3;
    v3 = *(uint64_u *)&g_14abce178;
    local_250 = v2;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_250 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_250 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = local_250;
        }
    }
    if (v2 == 0) {
        return 0;
    }
    v6 = (struct s_140c38280_0 *)v1->f0x10_64;
    local_244 = a2;
    v7 = (struct s_1413b3f10_0 *)sub_140c38280(v6, &local_244);
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint64_u *)a3;
    v9 = *(uint64_u *)&g_14abce178;
    local_258 = v8;
    if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_258 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_258 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = local_258;
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v14 = (void *)v13->f0x1610_64;
    v15 = v13->f0x161c_32;
    v16 = v13->f0x1608_64;
    if ((~v16 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v17 = v14 + (uint16_t)(v16 >> 32) * v15;
        v18 = v13->f0x1608_64;
        v19 = v16 == v18;
        v13->f0x1608_64 = v19 ? (uint32_t)(v16 + 1) | ((v16 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v17 << 32) : v18;
        v16 = v19 ? v16 : v18;
        if (v19) break;
        if ((~v16 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v20 = ((uint32_t)(uint64_t)v17 - v13->f0x1610_32) / v13->f0x161c_32;
    *(uint64_u *)v17 = (v12 & 0xffffffffffffff) + 0x100000000000000;
    v21 = v20;
    v22 = (uint8_t)v20 & 0x1f;
    v23 = v21 >> 5 << 2;
    v24 = v13->f0x1620_64 + v23;
    *(uint32_u *)v24 = *(uint32_u *)v24 | shl32(1, v22);
    v25 = v13->f0x1630_64 + v23;
    *(uint32_u *)v25 = *(uint32_u *)v25 & rol32(0xfffffffe, v22);
    v26 = v13->f0x1640_32;
    for (;;) {
        if (v26 > v21) break;
        v27 = v13->f0x1640_32;
        v28 = v26 == v27;
        v13->f0x1640_32 = v28 ? (uint32_t)((uint64_t)v20 + 1) : v27;
        v29 = v28 ? (uint64_t)v26 : (uint64_t)v27;
        if (v26 != v29) {
            v26 = v29;
        } else {
            break;
        }
    }
    if (v21 == v13->f0x1618_32) {
        __trap("bp");
    }
    v30 = (v21 << 4) | (v13->f0x17d0_32 << 28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = v30 | 0x80000002;
    v32 = (uint64_t)local_231 & 0xfffffffffffffff0;
    v33 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840;
    v34 = *(uint32_u *)v33;
    if (v32 == 0) {
        v35 = v34;
    } else {
        *(uint32_u *)v32 = a1;
        *(uint32_u *)(v32 + 4) = v34;
        *(uint32_u *)(v32 + 8) = v31;
        v35 = *(uint32_u *)v33;
    }
    v36 = (uint64_t)local_129 & 0xfffffffffffffff0;
    *(ptr_u *)&local_231[225] = (void *)sub_143ea63d0;
    *(ptr_u *)&local_231[233] = (void *)sub_140ac0700;
    *(ptr_u *)&local_231[241] = (void *)sub_140004380;
    if (v36 == 0) {
        v37 = (uint64_t)sub_143ea63d0;
        v38 = (uint64_t)sub_140004380;
    } else {
        *(uint32_u *)(v36 + 8) = *(uint32_u *)(v32 + 8);
        *(uint64_u *)v36 = *(uint64_u *)v32;
        v37 = *(uint64_u *)&local_231[225];
        v38 = *(uint64_u *)&local_231[241];
    }
    *(uint64_u *)&local_129[225] = v37;
    *(ptr_u *)&local_129[233] = (void *)sub_140ac0700;
    *(uint64_u *)&local_129[241] = v38;
    sub_1413b3f10(v7, local_138, v31, v35);
    v39 = *(uint64_u *)&local_231[241];
    if (v39 != 0) {
        ((fn_t)v39)(v32,   &v39);
    }
    return 1;
}
