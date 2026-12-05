#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d12750.h"
#include "unsorted/140014c60.h"
#include "unsorted/140cde840.h"
#include "unsorted/1410e0c50.h"
#include "unsorted/144d9a260.h"

void sub_141d12750(struct s_141d12750_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v19, v24, v26;
    void *v2, *v8, *v21, *v27, *v31;
    uint64_t v3, v5, v7, v9, v16, v20, v28, v30;
    bool v4;
    uint32_t v6, v11, v12, v13, v14, v15, v29;
    uint8_t v10;
    v256_t v17, v18, v22, v23, v25;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = *(ptr_u *)&g_148405580;
    v3 = *(uint32_u *)&g_148405578;
    for (;;) {
        v4 = (uint32_t)v3 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a2;
            v6 = v3 - 1;
            v7 = v6 & (uint32_t)v5;
            v8 = v2 + (v7 << 5);
            v9 = *(uint64_u *)v8;
            if (v9 != v5) {
                for (;;) {
                    if (v9 == 0) break;
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v2 + 32) >> 5) & v6;
                    v8 = v2 + (v7 << 5);
                    v9 = *(uint64_u *)v8;
                    if (v9 == v5) goto L_b30;
                }
                if (*(uint32_u *)&g_14840557c == (uint32_t)v3 * 75 / 100) goto L_b8;
                *(uint64_u *)v8 = v5;
                *(uint32_u *)&g_14840557c = *(uint32_u *)&g_14840557c + 1;
                v10 = 1;
                v2 = *(ptr_u *)&g_148405580;
                v11 = *(uint32_u *)&g_148405578;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v2) >> 5);
                if (v11 == v12) {
                    v3 = v12;
                    v7 = v12;
                    break;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v7 << 5)) != 0) {
                        v3 = v11;
                        goto break_b34;
                    }
                    v13 = (uint32_t)v7 + 1;
                    if (v11 == v13) {
                        v3 = v11;
                        v7 = (uint32_t)v3;
                        goto break_b34;
                    }
                    v7 = v13;
                }
            }
            for (;;) {
            L_b30:
                if ((uint32_t)v3 == (uint32_t)v7) break;
                if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v7 << 5)) != 0) {
                    v10 = 0;
                    goto break_b34;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v10 = 0;
            v7 = (uint32_t)v3;
            break;
        }
    L_b8:
        v14 = v3 << 1;
        v15 = v14 < 33 ? 32 : v14;
        v16 = sub_144d9c140(16, (uint64_t)v15 << 5);
        *(uint64_u *)&g_148405580 = v16;
        *(uint32_u *)&g_148405578 = v15;
        v17 = zext256_64((uint64_t)v15 - 1);
        v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
        v19 = trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000);
        v20 = 0;
        v21 = (void *)(v16 + 96);
        do {
            v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v19) & 1) != 0) {
                *(uint64_u *)(v21 - 96) = 0;
            }
            v23 = or256(v22, v256(0x3, 0x2, 0x1, 0x0));
            v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
            if (((uint8_t)((v_shuffle32x4(v24, v24, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v21 - 64) = 0;
            }
            v25 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v26 = extract64_256(v25, 128);
            if (((uint8_t)((v_shuffle64x2(v26, v26, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v21 - 32) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v25, 128), extract128_256(v25, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v21 = 0;
            }
            v20 = v20 + 4;
            v21 = v21 + 128;
        } while ((((uint64_t)v15 + 3) & 0xfffffffffffffffc) != v20);
        if (!v4) {
            v27 = v2;
            do {
                v28 = *(uint64_u *)v27;
                if (v28 == 0) goto continue_b25;
                v29 = v28;
                for (;;) {
                    v30 = (uint64_t)(v29 & (v15 - 1)) << 5;
                    v31 = (void *)(v16 + v30);
                    if (*(uint64_u *)v31 == 0) break;
                    v29 = (v30 + (v16 + 32) - v16) >> 5;
                }
                *(uint64_u *)v31 = v28;
                *(uint128_t *)(v31 + 16) = *(uint128_t *)(v27 + 16);
                *(uint64_u *)v27 = 0;
            continue_b25:
                v27 = v27 + 32;
            } while ((uint64_t)v27 != ((uint64_t)(uint32_t)v3 << 5) + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v2 = (void *)v16;
            v3 = v15;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_148405580;
            v3 = *(uint32_u *)&g_148405578;
        }
    }
break_b34:
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v10;
    return;
}
