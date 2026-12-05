#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458576c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1445c4280.h"
#include "unsorted/1445f2b90.h"
#include "unsorted/145857b90.h"

void sub_1458576c0(void *a1, void *a2, struct s_1458576c0_2 *a3, uint64_t a4)
{
    struct s_1458576c0_32 *v1;
    uint64_t v2, v3, v6, v8, v12;
    void *v4, *v5, *v7, *v9, *v10, *v13, *v14, *v16, *v17, *v18, *v22;
    int32_t v11;
    struct s_1445f4cc0_0 *v15;
    struct s_1458576c0_33 *v19, *v21;
    uint8_t v20;

    sub_145857800(a1, a2);
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = a4 & v2;
    v4 = (void *)v1 + (v3 << 5);
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = (void *)v1 + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = v7 + (v8 << 5);
        } while (*(uint64_u *)v9 != -2);
        v10 = v4 + 24;
        v11 = *(uint32_u *)v10;
        v12 = v2 & v11;
        if (v12 != v3) {
            do {
                v13 = v7 + (v12 << 5);
                v12 = *(uint64_u *)v13;
            } while (v12 != v3);
            *(uint64_u *)v9 = v6;
            *(uint32_u *)(v9 + 8) = v11;
            v14 = v9 + 16;
            *(uint64_u *)v14 = 0;
            v15 = v4 + 32;
            v16 = v4 + 40;
            *(uint8_t *)(v9 + 24) = *(uint8_t *)v16;
            *(uint8_t *)v16 = 0;
            *(uint64_u *)v14 = *(uint64_u *)v15;
            *(uint64_u *)v13 = v8;
            v8 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v9 = v6;
            *(uint32_u *)(v9 + 8) = v11;
            v17 = v9 + 16;
            *(uint64_u *)v17 = 0;
            v15 = v4 + 32;
            v18 = v4 + 40;
            *(uint8_t *)(v9 + 24) = *(uint8_t *)v18;
            *(uint8_t *)v18 = 0;
            *(uint64_u *)v17 = *(uint64_u *)v15;
        }
        *(uint32_u *)v10 = *(uint32_u *)a3->f0x0_64;
        v19 = (struct s_1458576c0_33 *)a3->f0x8_64;
        if ((void *)v15 != v19) {
            v20 = v19->f0x8_8;
            v19->f0x8_8 = 0;
            sub_1445f4cc0(v15, v19->f0x0_64);
            *(uint8_t *)(v4 + 40) = v20;
        }
        *(uint64_u *)v5 = v8;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 24) = *(uint32_u *)a3->f0x0_64;
        v21 = (struct s_1458576c0_33 *)a3->f0x8_64;
        v22 = v4 + 32;
        *(uint64_u *)v22 = 0;
        *(uint8_t *)(v4 + 40) = v21->f0x8_8;
        v21->f0x8_8 = 0;
        *(uint64_u *)v22 = v21->f0x0_64;
    }
    return;
}

void sub_145857800(void *a1, uint64_t a2)
{
    struct s_145857800_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_145857840(a1, a2, 8); return;
    }
    v2 = v1->f0x8_64;
    if (v1->f0x0_64 * 5 <= (v2 << 2) + 4) {
        return;
    }
    sub_145857840(a1, a2, (v2 + 1) << 1); return;
}

void sub_145857840(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v27, v28;
    uint8_t v3;
    void *v10, *v16, *v29, *v30, *v31;
    struct s_145857840_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    uint64_t local_78;
    uint32_t local_6c;

    if (a3 == NULL) {
        sub_145857b90(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_6c = 2;
    v11 = (struct s_145857840_32 *)VCALL(v10, 14)(v10, a2, (v1 << 5) | 0x10, &local_6c);
    v12 = v1 - 1;
    local_78 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = (void *)v11 + 112;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)(v16 - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(v16 - 64) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(v16 - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = v16 + 128;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = *(ptr_u *)a1;
    if (v24 != NULL) {
        v25 = v24->f0x8_64;
        v26 = 0;
        v27 = 0;
        do {
            v28 = *(uint64_u *)a1 + v26;
            v29 = (void *)(v28 + 16);
            if (*(uint64_u *)v29 != -2) {
                v30 = (void *)(v28 + 24);
                sub_1445fa390(&local_78, a2, v30, (int64_t)*(int32_u *)v30);
                sub_1445f4cc0(v28 + 32, 0);
                *(uint64_u *)v29 = 0xfffffffffffffffe;
            }
            v27 = v27 + 1;
            v26 = v26 + 32;
        } while (v27 <= v25);
        v31 = *(ptr_u *)&g_14abcc310;
        VCALL(v31, 12)(v31, *(uint64_u *)a1);
        v11 = (struct s_145857840_32 *)local_78;
    }
    *(ptr_u *)a1 = v11;
    local_78 = 0;
    sub_145857b90(&local_78);
    return;
}
