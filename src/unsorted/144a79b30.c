#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a79b30.h"
#include "unsorted/140034db0.h"
#include "unsorted/140075a70.h"
#include "unsorted/141477250.h"

void sub_144a79b30(void *a1, struct s_144a79b30_1 *a2, void *a3, uint64_t a4)
{
    struct s_144a79b30_32 *v1;
    struct s_144a79b30_33 *v2;
    struct s_144a79b30_34 *v3;
    uint64_t v4, v13, v14, v16, v17, v23, v29, v30, v31;
    int32_t v5, v6, v21;
    uint32_t v7, v10, v11, v12, v19, v20;
    struct s_144a79b30_35 *v8, *v22;
    struct s_144a79b30_36 *v9;
    uint8_t v15, v25;
    void *v18, *v24, *v27, *v28;
    uint16_t v26;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = *(ptr_u *)a1;
    *(uint64_u *)&local_54[12] = a4;
    *(ptr_u *)&local_54[4] = a1;
    v2 = (struct s_144a79b30_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144a79b30_34 *)a2->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x28_64;
    if (v4 == 0 || v4 != a2->f0x28_64) {
        v5 = v3->f0x30_32;
        if (v5 < 1) {
            return;
        }
        v6 = v2->f0x30_32;
        if (v6 < 1) {
            return;
        }
        v7 = 0;
        v8 = (struct s_144a79b30_35 *)v2->f0x0_64;
        v9 = (struct s_144a79b30_36 *)v3->f0x0_64;
        v10 = 0;
        do {
            *(uint32_u *)local_54 = 0x3f800000;
            if ((int32_t)v7 >= v5) goto continue_b32;
            v11 = v8->f0x4_32;
            v12 = v8->f0x0_32;
            v13 = ((uint64_t)v11 << 32) | v12;
            for (;;) {
                v14 = v9->f0x0_64;
                if (v14 == v13) {
                    if (*(uint32_u *)(a2->f0x0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + (uint64_t)v7 * 12 + 10) << 2)) != -1) {
                        if ((uint8_t)VCALL(a3, 5)(a3, v11, v12, *(uint64_u *)&local_54[12], local_54)   != 0) {
                            v15 = v8->f0x8_8;
                            if (v15 <= 4) {
                                v16 = v9->f0xa_16;
                                v17 = v8->f0xa_16;
                                v18 = *(ptr_u *)*(uint64_u *)&local_54[4];
                                switch ((uint64_t)v15) {
                                case 0: case 1: case 2:
                                    *(uint128_t *)(*(uint64_u *)v18 + (v17 << 2)) = *(uint128_t *)(a2->f0x0_64 + (v16 << 2));
                                    break;
                                case 3:
                                    *(uint64_u *)(*(uint64_u *)v18 + (v17 << 2)) = *(uint64_u *)(a2->f0x0_64 + (v16 << 2));
                                    break;
                                case 4:
                                    *(uint32_u *)(*(uint64_u *)v18 + (v17 << 2)) = *(uint32_u *)(a2->f0x0_64 + (v16 << 2));
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        }
                    }
                    v7 = v7 + 1;
                    v9 = (void *)v9 + 12;
                    break;
                }
                if (v14 > v13) break;
                v19 = v7 + 1;
                v9 = (void *)v9 + 12;
                if ((uint32_t)v5 == v19) {
                    v7 = v5;
                    break;
                }
                v7 = v19;
            }
        continue_b32:
            v20 = v10 + 1;
            v8 = (void *)v8 + 12;
            v10 = v20;
        } while (v10 != (uint32_t)v6);
    } else {
        v21 = v2->f0x30_32;
        if (v21 < 1) {
            return;
        }
        v22 = (struct s_144a79b30_35 *)v2->f0x0_64;
        v23 = 0;
        do {
            local_58 = 0x3f800000;
            if (*(uint32_u *)(a2->f0x0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + v23 + 10) << 2)) == -1) goto continue_b12;
            v24 = (void *)v22 + v23;
            if ((uint8_t)VCALL(a3, 5)(a3, *(uint32_u *)(v24 + 4), *(uint32_u *)v24, *(uint64_u *)&local_54[12], &local_58)   == 0) goto continue_b12;
            v25 = *(uint8_t *)(v24 + 8);
            if (v25 > 4) goto continue_b12;
            v26 = *(uint16_u *)(v24 + 10);
            v27 = *(ptr_u *)*(uint64_u *)&local_54[4];
            switch ((uint64_t)v25) {
            case 0: case 1:
                v28 = (void *)a2->f0x0_64;
                v29 = (uint64_t)v26 << 2;
                break;
            case 2:
                v28 = (void *)a2->f0x0_64;
                v29 = (uint32_t)v26 << 2;
                break;
            case 3:
                v30 = (uint64_t)v26 << 2;
                *(uint64_u *)(*(uint64_u *)v27 + v30) = *(uint64_u *)(a2->f0x0_64 + v30);
                goto continue_b12;
            case 4:
                v31 = (uint64_t)v26 << 2;
                *(uint32_u *)(*(uint64_u *)v27 + v31) = *(uint32_u *)(a2->f0x0_64 + v31);
                goto continue_b12;
            default:
                __unreachable();
            }
            *(uint128_t *)(*(uint64_u *)v27 + v29) = *(uint128_t *)(v28 + v29);
        continue_b12:
            v23 = v23 + 12;
        } while ((uint64_t)(((int64_t)v21 << 2) + ((int64_t)v21 << 3)) != v23);
    }
    return;
}
