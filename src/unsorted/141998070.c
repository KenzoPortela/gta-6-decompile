#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141998070.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

void sub_141998070(struct s_141998070_0 *a1, struct s_141998070_1 *a2, void *a3)
{
    uint32_t v1, v3, v8, v10, v11, v12, v13;
    uint64_t v2, v4, v5, v7;
    void *v6;
    uint8_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = a1->f0x8_64;
        v5 = v3 & (uint32_t)v2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != v2) {
            for (;;) {
                if (v7 == 0) break;
                v5 = (uint32_t)(((uint64_t)v6 - v4 + 16) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
                if (v7 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v6 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v4 = a1->f0x8_64;
            v8 = a1->f0x0_32;
            v9 = 1;
            v10 = (uint32_t)(((uint64_t)v6 - v4) >> 4);
            if (v8 == v10) {
                v11 = v10;
                v5 = v10;
                break;
            }
            v5 = v10;
            for (;;) {
                if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                    v11 = v8;
                    goto break_b10;
                }
                v12 = (uint32_t)v5 + 1;
                if (v8 == v12) {
                    v11 = v8;
                    v5 = v11;
                    goto break_b10;
                }
                v5 = v12;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v5) {
            v11 = v1;
            v9 = 0;
            v5 = v11;
            break;
        }
        do {
            if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                v11 = v1;
                v9 = 0;
                goto break_b10;
            }
            v13 = (uint32_t)v5 + 1;
            v5 = v13;
        } while (v1 != v13);
        v11 = v1;
        v9 = 0;
        v5 = v11;
        break;
    continue_b11:
        sub_141998190(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v4;
    a2->f0x8_32 = v11;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v9;
    return;
}

void sub_141998190(struct s_141998190_0 *a1, uint32_t a2)
{
    void *v1, *v10, *v16;
    uint32_t v2, v3, v19;
    uint64_t v4, v9, v17, v18, v20;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    struct s_141998190_32 *v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    a1->f0x8_64 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v16 = v1;
    do {
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b16;
        v18 = a1->f0x8_64;
        v19 = a1->f0x0_32 - 1;
        v20 = (uint32_t)v17 & v19;
        v21 = (struct s_141998190_32 *)(v18 + (v20 << 4));
        if (v21->f0x0_64 != 0) {
            for (;;) {
                v20 = (uint32_t)(((v20 << 4) + (v18 + 16) - v18) >> 4) & v19;
                v21 = (struct s_141998190_32 *)(v18 + (v20 << 4));
                if (v21->f0x0_64 == 0) break;
            }
        }
        v21->f0x0_64 = v17;
        v21->f0x8_64 = *(uint64_u *)(v16 + 8);
        *(uint64_u *)v16 = 0;
    continue_b16:
        v16 = v16 + 16;
    } while ((uint64_t)v16 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
