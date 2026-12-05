#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3f3d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401013c0.h"
#include "unsorted/140117a50.h"
#include "unsorted/142d3e3d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1453c60b0.h"

void sub_142d3f3d0(struct s_142d3f3d0_0 *a1, uint32_t a2, struct s_1451ab600_1 *a3)
{
    void *v1, *v3, *v10, *v17, *v19;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v20, v28;
    uint128_t v7, v11;
    uint64_t v16, v21, v23, v25, v27;
    struct s_142d3e3d0_0 *v18, *v22, *v24;
    struct s_142d3f3d0_32 *v26;
    uint64_t local_60;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x50_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x58_64;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != a2) goto continue_142d3f474;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(v1); return;
                }
                v16 = (uint64_t)v3 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = (void *)(v16 + 32);
                v18 = *(ptr_u *)v17;
                v19 = (void *)(v16 + 28);
                v20 = *(uint32_u *)v19;
                if (v20 == 0) {
                    v21 = 0;
                    v22 = v18;
                } else {
                    v23 = (uint64_t)v20 * 112;
                    v24 = (void *)v18 + v23;
                    local_60 = (uint64_t)v24;
                    v22 = v18;
                    for (;;) {
                        if ((uint8_t)sub_1451ab600(v22, a3, 1.1920929e-7f) != 0) {
                            v21 = v20;
                            break;
                        }
                        if (v23 == 112) {
                            v21 = v20;
                            v22 = v24;
                            break;
                        }
                        v22 = (void *)v22 + 112;
                        v23 = v23 - 112;
                    }
                }
                if ((uint64_t)v22 == (uint64_t)v18 + v21 * 112) {
                    sub_144d9dab0(v1); return;
                }
                sub_142d3e3d0(v22);
                v25 = *(uint32_u *)v19;
                v26 = (void *)v22 + 112;
                v27 = v25 * 112 + *(uint64_u *)v17;
                if ((uint64_t)v26 != v27) {
                    do {
                        *(uint64_u *)((void *)v26 - 99) = v26->f0xd_64;
                        *(uint128_t *)((void *)v26 - 112) = *(uint128_t *)v26;
                        sub_1453c60b0((void *)v26 - 88, (void *)v26 + 24);
                        *(uint64_u *)((void *)v26 - 64) = v26->f0x30_64;
                        *(v256_u *)((void *)v26 - 48) = *(v256_u *)((void *)v26 + 64);
                        *(uint64_u *)((void *)v26 - 18) = v26->f0x5e_64;
                        v26 = (void *)v26 + 112;
                    } while ((uint64_t)v26 != v27);
                    v25 = *(uint32_u *)v19;
                }
                *(uint32_u *)v19 = (uint32_t)v25 - 1;
                sub_144d9dab0(v1); return;
            continue_142d3f474:
                v28 = (v13 - 1) & v13;
                v13 = v28;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(v1); return;
}
