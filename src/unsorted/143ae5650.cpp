#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae5650.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140151fc0.h"
#include "unsorted/140152120.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406ed200.h"
#include "unsorted/14079ccc0.h"
#include "unsorted/14274bf20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144fc0620.h"

void sub_143ae5650(struct s_143ae5650_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22;
    uint32_t v4;

    v1 = a1->f0x12d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = ((char *)((void *)a1)) + 4640;
    a1->f0x12d0_64 = 0;
    a1->f0x12d8_32 = 0;
    sub_14274d640(((struct s_1405dd610_32 *)(v2)));
    if (a1->f0x12da_16 != 0) {
        v3 = a1->f0x12d0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x12c0_64 != 0) {
        sub_14274d640(((struct s_1405dd610_32 *)(v2)));
    }
    v4 = a1->f0x10_32;
    if (v4 == 0) {
        a1->f0x10_64 = 32;
        return;
    }
    v5 = 0;
    do {
        v6 = ((char *)((void *)a1)) + v5;
        v7 = ((char *)(v6)) + 32;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v6)) + 33;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v6)) + 34;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v6)) + 35;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v6)) + 36;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v6)) + 37;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v6)) + 38;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v6)) + 39;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v6)) + 40;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v6)) + 41;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v6)) + 42;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v6)) + 43;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v6)) + 44;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v6)) + 45;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v6)) + 46;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v6)) + 47;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v5 = v5 + 144;
    } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 7) != v5);
    a1->f0x10_64 = 32;
    return;
}

void sub_143ae57b0(void)
{
    struct s_143ae5650_0 *v1;

    v1 = ((struct s_143ae5650_0 *)(*(ptr_u *)&g_1498f14c0));
    if (v1 != NULL) {
        sub_143ae5650(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1498f14c0 = 0;
    return;
}

int32_t sub_143ae57f0(void *a1)
{
    uint64_t rdi;
    struct s_143ae57f0_32 *v1;
    void *v2, *v16, *v17;
    uint64_t v3;
    uint128_t v4, v5;
    uint32_t v6, v7, v8, v9, v10, v12, v13, v14, v15;
    struct s_143ae57f0_33 *v11;
    uint8_t local_58[32];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (void *)sub_144fc0880(v1);
        if (v2 != NULL) {
            VCALL(v2, 71)(v2, local_58);
            rdi = ((uint64_t)local_58 & 0xffffffffffffff00) | 1;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_58[16]) & v_fcmp_ole32x4(*(uint128_t *)local_58, *(uint128_u *)(((char *)(a1)) + 16))) & 7) == 0) {
                return rdi;
            }
        }
        v3 = sub_144dd7540(v1->f0x9c_32);
        if (v3 != 0) {
            v4 = *(uint128_t *)(v3 + 2240);
            v5 = *(uint128_t *)(v3 + 2256);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, v5)) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, v5) & v_fcmp_ole32x4(v4, *(uint128_u *)(((char *)(a1)) + 16))) & 7) == 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    return rdi;
                }
            }
        }
    }
    v6 = *(uint32_u *)&g_149251b24;
    if (v6 == 0) {
        rdi = 0;
        return rdi;
    }
    v7 = *(uint32_u *)&g_149251b20;
    v8 = *(uint32_u *)&g_149251b28;
    v9 = v6;
    do {
        v10 = *(uint32_u *)(g_149251b30 + (uint64_t)(v8 - (v8 < v7 ? 0 : v7)) * 12);
        if (v10 == 0x1ffff) goto continue_b13;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        v14 = ~v13 & v11->f0x30_32;
        if (v14 != 0) goto continue_b13;
        v15 = v13 & 0x7fe0000;
        if (v15 != (v10 & 0xfffe0000)) goto continue_b13;
        v16 = (void *)v11->f0x0_64;
        if (v16 == NULL) goto continue_b13;
        v17 = ((char *)(v16)) + v12 * v11->f0x8_32;
        VCALL(v17, 71)(v17, local_58, v15, v14);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_58[16]) & v_fcmp_ole32x4(*(uint128_t *)local_58, *(uint128_u *)(((char *)(a1)) + 16))) & 7) == 0) {
            rdi = 1;
            return rdi;
        }
    continue_b13:
        v8 = v8 + 1;
        v9 = v9 - 1;
    } while (v9 != 0);
    rdi = 0;
    return rdi;
}

int32_t sub_143ae5990(struct s_143ae5990_0 *a1, struct s_143ae5990_1 *a2)
{
    return a1->f0x8_32 - a2->f0x8_32;
}

void sub_143ae59a0(void *a1, uint32_t a2)
{
    uint32_t v1, v15, v18, v19, v20, v23;
    void *v2, *v10, *v12, *v21;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v14, v16, v17, v24;
    uint128_t v22;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)a1 = (uint32_t)(v8 >> 4);
    v9 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v9 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v9 + 24) = 0x8080808080808080;
        v9 = v9 + 144;
    } while ((v8 & 0xfffffffffffffff0) * 9 != v9);
    if (v1 == 0) {
        return;
    }
    v10 = v2;
    do {
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = (uint64_t)v10 + (v11 << 3) + 16;
            v14 = *(uint64_u *)v13;
            v15 = *(uint32_u *)a1 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = v18 >> 7;
            for (;;) {
                v20 = v19 & v15;
                v21 = ((char *)(v2)) + (uint64_t)v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v21)) + v24) = (uint8_t)v18 & 0x7f;
            *(uint64_u *)(((char *)(v21)) + (v24 << 3) + 16) = *(uint64_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = ((char *)(v10)) + 144;
    } while ((uint64_t)v10 != (uint64_t)v1 * 144 + (uint64_t)a1 + 16);
    return;
}

struct class_1465287e0 *class_1465287e0::vf0(uint32_t a2)
{
    struct s_143ae5b20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_143ae5bf0(uint32_t a1)
{
    if (a1 == 1) {
        sub_143ae57b0(); return;
    }
    return;
}
