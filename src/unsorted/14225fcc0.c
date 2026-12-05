#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225fcc0.h"
#include "unsorted/14198c780.h"

void sub_14225fcc0(struct s_14225fcc0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v15, v17, v21, v25;
    void *v2, *v6, *v13, *v14, *v22, *v24;
    uint128_t v3, v7;
    uint16_t v12, v16, v20;
    uint64_t v18, v19, v23;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a2) goto continue_14225fd20;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = *(uint16_u *)(v2 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
                v13 = (void *)a1->f0x20_64;
                v14 = v13 + ((uint64_t)((uint32_t)v12 >> 5) << 2);
                *(uint32_u *)v14 = (*(uint32_u *)v14 & ~((uint32_t)1 << ((uint32_t)v12 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v12 & 0x1f)) & -(uint32_t)a3);
                v15 = a1->f0x30_32;
                v16 = a1->f0x28_16;
                if (v16 == 0) {
                    v17 = 0xffffffff;
                    v18 = v16;
                } else {
                    v19 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v13 + (v19 << 2)) == 0) goto continue_14225fdb2;
                        v20 = a1->f0x8_16;
                        if (v20 == 0) {
                            sub_14198c780(a1); return;
                        }
                        v17 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v13 + ((uint64_t)(v17 >> 5) << 2)) >> (v17 & 0x1f)) & 1) {
                                v18 = v20;
                                goto break_b13;
                            }
                            v21 = v17 + 1;
                            if (v20 == v21) {
                                sub_14198c780(a1); return;
                            }
                            v17 = v21;
                        }
                    continue_14225fdb2:
                        v19 = v19 + 1;
                        if (v16 == v19) {
                            v17 = 0xffffffff;
                            v18 = v16;
                            break;
                        }
                    }
                }
            break_b13:
                a1->f0x30_32 = v17;
                if (v17 == v15) {
                    sub_14198c780(a1); return;
                }
                v22 = (void *)a1->f0x58_64;
                if (v22 == NULL) {
                    sub_14198c780(a1); return;
                }
                v23 = sub_14198c7f0(a1);
                v24 = *(ptr_u *)v22;
                VTCALL(v24, 1)(v22, v23, v24, v18);
                sub_14198c780(a1); return;
            continue_14225fd20:
                v25 = (v9 - 1) & v9;
                v9 = v25;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
