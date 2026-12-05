#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fe6c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14458c2e0.h"
#include "unsorted/14458c360.h"
#include "unsorted/14503d800.h"

void sub_1420fe6c0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v17, v24, v25, v26, v27;
    uint8_t v3;
    struct s_1420fe6c0_32 *v10, *v23;
    uint128_t v12, v14, v16, v18, v21;
    v256_t v13, v19, v20, v22;
    void *v15, *v28, *v30;
    struct s_14503e5c0_0 *v29;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_14458c2e0(a1); return;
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
    local_7c = 74;
    v10 = (struct s_1420fe6c0_32 *)VCALL(a2, 10)(a2, v1 * 24 + 16, &local_7c);
    v11 = v1 - 1;
    v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    local_88 = (uint64_t)v10;
    v10->f0x0_64 = 0;
    v10->f0x8_64 = v11;
    v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
    v14 = u128(0x1, 0x0);
    v15 = (void *)v10 + 16;
    v16 = u128(0x3, 0x2);
    v17 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v18 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v18 & 1) != 0) {
            *(uint64_u *)v15 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
            *(uint64_u *)(v15 + 24) = 0xfffffffffffffffe;
        }
        v19 = concat256_128(v16, v14);
        v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v21 = extract64_256(v20, 128);
        if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v12) >> 64) & 1) != 0) {
            *(uint64_u *)(v15 + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
            *(uint64_u *)(v15 + 72) = 0xfffffffffffffffe;
        }
        v22 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
        v14 = trunc128_256(v22);
        v15 = v15 + 96;
        v16 = extract128_256(v22, 128);
        v17 = v17 - 4;
    } while (v17 != 0);
    v23 = *(ptr_u *)a1;
    if (v23 == NULL) {
        *(ptr_u *)a1 = v10;
        return;
    }
    v24 = v23->f0x8_64;
    v25 = 16;
    v26 = 0;
    do {
        v27 = *(uint64_u *)a1 + v25;
        if (*(uint64_u *)v27 == -2) goto continue_b26;
        v28 = (void *)(v27 + 8);
        sub_14458c360(&local_88, a2, v28, *(uint64_u *)v28);
        v29 = *(ptr_u *)(v27 + 16);
        if (v29 != NULL) {
            sub_14503e5c0(v29);
        }
        *(uint64_u *)v27 = 0xfffffffffffffffe;
    continue_b26:
        v26 = v26 + 1;
        v25 = v25 + 24;
    } while (v26 <= v24);
    v30 = *(ptr_u *)&g_14abcc310;
    VCALL(v30, 12)(v30, *(uint64_u *)a1);
    v10 = (struct s_1420fe6c0_32 *)local_88;
    *(ptr_u *)a1 = v10;
    return;
}
