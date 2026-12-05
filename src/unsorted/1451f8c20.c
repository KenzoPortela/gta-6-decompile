#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f8c20.h"
#include "unsorted/140341fc0.h"
#include "unsorted/140d25920.h"
#include "unsorted/142033640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1451f8c20(uint32_t a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v5, v6, v7, v9, v17, v18, v34, v35, v37, v39;
    void *v2, *v8, *v12, *v13, *v14, *v15, *v16, *v36, *v38, *v40;
    uint64_t v3, v10, v11, v21, v22, v24, v25, v26;
    struct s_1451f8c20_32 *v4;
    v256_t v19, v20, v23, v27, v28, v29, v30, v31, v33;
    uint128_t v32;

    v1 = *(uint32_u *)&g_14895e28c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14895e290;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + v3) != a1) goto continue_1451f8c75;
            if ((uint32_t)(v3 >> 2) == -1) break;
            v4 = (struct s_1451f8c20_32 *)&g_14895e248;
            v5 = v3 >> 2;
            goto L_b11;
        continue_1451f8c75:
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    v6 = *(uint32_u *)&g_14895e2ec;
    if (v6 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14895e2f0;
    v3 = 0;
    while (*(uint32_u *)(v2 + v3) != a1) {
        v3 = v3 + 4;
        if ((uint64_t)v6 << 2 == v3) {
            return;
        }
    }
    if ((uint32_t)(v3 >> 2) == -1) {
        return;
    }
    v4 = (struct s_1451f8c20_32 *)&g_14895e2a8;
    v5 = v3 >> 2;
L_b11:
    v7 = v4->f0x4_32;
    v8 = (void *)v4->f0x8_64;
    v9 = v7 - 1;
    v10 = (uint64_t)v9 << 2;
    v11 = (uint64_t)v5 << 2;
    *(uint32_u *)(v8 + v11) = *(uint32_u *)(v8 + v10);
    v12 = (void *)v4->f0x18_64;
    *(uint32_u *)(v12 + v11) = *(uint32_u *)(v12 + v10);
    v13 = (void *)v4->f0x28_64;
    *(uint32_u *)(v13 + v11) = *(uint32_u *)(v13 + v10);
    v14 = (void *)v4->f0x38_64;
    *(uint32_u *)(v14 + v11) = *(uint32_u *)(v14 + v10);
    *(uint32_u *)(v2 + v11) = *(uint32_u *)(v2 + v10);
    v15 = (void *)v4->f0x50_64;
    v16 = v15 + ((uint64_t)((uint32_t)(v3 >> 7) & 0x7ffffff) << 2);
    *(uint32_u *)v16 = (*(uint32_u *)v16 & ~((uint32_t)1 << (v5 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & -(int32_t)((*(uint32_u *)(v15 + ((uint64_t)(v9 >> 5) << 2)) >> (v9 & 0x1f)) & 1));
    if (v4->f0x4_32 < v9 && v4->f0x0_32 < v9) {
        sub_142033640(v4, v9);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v4->f0x4_32 = v9;
    if (v4->f0x14_32 < v9) {
        if (v4->f0x10_32 < v9) {
            sub_142033640((void *)v4 + 16, v9);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v4->f0x14_32 = v9;
    if (v4->f0x24_32 < v9) {
        if (v4->f0x20_32 < v9) {
            sub_142033640((void *)v4 + 32, v9);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v4->f0x24_32 = v9;
    if (v4->f0x34_32 < v9) {
        if (v4->f0x30_32 < v9) {
            sub_142033640((void *)v4 + 48, v9);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v4->f0x34_32 = v9;
    v17 = v4->f0x44_32;
    if (v17 < v9) {
        if (v4->f0x40_32 >= v9) {
            v18 = v17;
        } else {
            sub_140d25920((void *)v4 + 64, v9);
            v18 = v4->f0x44_32;
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
        if (v18 != v9) {
            v19 = concat256_128(ymm4h, xmm4);
            v20 = v_eq32x8(v19, v19);
            v21 = (uint64_t)v18 << 2;
            v22 = v10 - v21 - 4;
            v23 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v24 = v4->f0x48_64 + v21;
            v25 = 0;
            do {
                v26 = v25 + 8;
                v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v24 + 24), (uint128_t)(v24 + 28), 0, 2), v_shuffle64x2((uint128_t)(v24 + 16), (uint128_t)(v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v24 + 8), (uint128_t)(v24 + 12), 0, 2), v_shuffle64x2((uint128_t)v24, (uint128_t)(v24 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v20);
                v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v20);
                v32 = (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
                v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v24,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v33),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v33, 128));
                v24 = v24 + 32;
                v25 = v26;
            } while ((((v22 >> 2) + 8) & 0xfffffffffffffff8) != v25);
        }
    }
    v4->f0x44_32 = v9;
    if (v4->f0x5c_32 >= v9) {
        return;
    }
    v34 = v4->f0x58_32;
    v35 = (v7 + 30) >> 5;
    if (v35 <= v34) {
        v4->f0x5c_32 = v9;
        return;
    }
    v36 = (void *)sub_144f97130(v35 << 2);
    if (v34 == 0) {
        v37 = 0;
    } else {
        v38 = (void *)v4->f0x50_64;
        memcpy(v36, v38, (uint64_t)v34 << 2);
        if (v38 == NULL) {
            v37 = v34;
        } else {
            sub_144d9c130(v38);
            v37 = v4->f0x58_32;
        }
    }
    v39 = (v35 - v37) << 2;
    v40 = v36 + ((uint64_t)v37 << 2);
    if (v39 != 4) {
        memset(v40, 0, v39);
    } else {
        *(uint32_u *)v40 = 0;
    }
    v4->f0x58_32 = v35;
    v4->f0x50_64 = (uint64_t)v36;
    v4->f0x5c_32 = v9;
    return;
}
