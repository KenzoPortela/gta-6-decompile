#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db6120.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400f8880.h"
#include "unsorted/144d9a260.h"

void sub_141db6120(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v12, v20, v22;
    struct s_141db6120_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v10, v11, v14, v15, v17, v18, v19, v21, v23, v24, v25, v26;
    struct s_141db6120_33 *v6;
    void *v8;
    struct s_141db6120_34 *v13;
    struct s_141db6120_35 *v16;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    if (a2 == 0x1ffff) {
        v5 = 0x1ffff;
    } else {
        v6 = *(ptr_u *)&g_1499fd0a0;
        v7 = a2 & 0x1ffff;
        v8 = (void *)v6->f0x28_64;
        v9 = *(uint32_u *)(v8 + ((uint64_t)v7 << 2));
        if ((a2 ^ v9) > 0x1ffff || (v10 = v6->f0x30_32, (v9 & v10) != v10) || v6->f0x0_64 == 0) {
            v5 = 0x1ffff;
        } else {
            v11 = v6->f0x8_32;
            v12 = (v7 * v11 / v11) & 0x1ffff;
            v5 = v12 + (*(uint32_u *)(v8 + (v12 << 2)) & 0xfffe0000) + 0x23f8fb94;
        }
    }
    if (v1 == 0) {
        return;
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = (uint32_t)((v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    if (v15 == 0x1ffff) {
        return;
    }
    if (v5 == 0x1ffff) {
        return;
    }
    v16 = *(ptr_u *)&g_1499fd2a8;
    v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
    v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
    for (;;) {
        v19 = v16->f0x0_32;
        if (v19 == 0) goto continue_b26;
        v20 = v16->f0x8_64;
        v21 = v19 - 1;
        v22 = ((v18 >> 16) ^ v18) & v21;
        v23 = *(uint32_u *)(v20 + (v22 << 3));
        if (v23 != v15) {
            if (v23 != 0x1ffff) {
                for (;;) {
                    v22 = (uint32_t)((v20 + 8 + (v22 << 3) - v20) >> 3) & v21;
                    v24 = *(uint32_u *)(v20 + (v22 << 3));
                    if (v24 == v15) goto L_b29;
                    if (v24 == 0x1ffff) break;
                }
            }
            if (v16->f0x4_32 == v19 * 75 / 100) goto continue_b26;
            *(uint32_u *)(v20 + (v22 << 3)) = v15;
            v16->f0x4_32 = v16->f0x4_32 + 1;
            v25 = v16->f0x0_32;
            if (v25 != (uint32_t)v22) {
                do {
                    if (*(uint32_u *)(v20 + ((uint64_t)(uint32_t)v22 << 3)) != 0x1ffff) {
                        *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v22 << 3) + 4) = v5;
                        return;
                    }
                    v26 = (uint32_t)v22 + 1;
                    v22 = v26;
                } while (v25 != v26);
                v22 = v25;
            }
            *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v22 << 3) + 4) = v5;
            return;
        }
    L_b29:
        if (v19 == (uint32_t)v22) break;
        for (;;) {
            if (*(uint32_u *)(v20 + ((uint64_t)(uint32_t)v22 << 3)) != 0x1ffff) {
                return;
            }
            if (v21 != (uint32_t)v22) {
                v22 = (uint32_t)(v22 + 1);
            } else {
                break;
            }
        }
        break;
    continue_b26:
        sub_141db6330(v16, v19 << 1);
    }
    return;
}

void sub_141db6330(struct s_141db6330_0 *a1, uint32_t a2)
{
    void *v1, *v22, *v28;
    uint32_t v2, v3, v23, v24, v25, v26;
    uint64_t v4, v10, v13, v14, v16, v18, v19, v27;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 3);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x8_64 = v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3)) = 0x1ffff;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 8) = 0x1ffff;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 16) = 0x1ffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 24) = 0x1ffff;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 32) = 0x1ffff;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 40) = 0x1ffff;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 48) = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 56) = 0x1ffff;
        }
        v10 = v10 + 8;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v22 = v1;
    do {
        v23 = *(uint32_u *)v22;
        if (v23 == 0x1ffff) goto continue_b23;
        v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = a1->f0x0_32 - 1;
        v27 = ((v25 >> 16) ^ v25) & v26;
        if (*(uint32_u *)(v4 + (v27 << 3)) != 0x1ffff) {
            for (;;) {
                v27 = (uint32_t)((v4 + 8 + (v27 << 3) - v4) >> 3) & v26;
                if (*(uint32_u *)(v4 + (v27 << 3)) == 0x1ffff) break;
            }
        }
        v28 = (void *)(v4 + (v27 << 3));
        *(uint32_u *)v28 = v23;
        *(uint32_u *)(v28 + 4) = *(uint32_u *)(v22 + 4);
        *(uint32_u *)v22 = 0x1ffff;
    continue_b23:
        v22 = v22 + 8;
    } while ((uint64_t)v22 != (uint64_t)v1 + ((uint64_t)v2 << 3));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
