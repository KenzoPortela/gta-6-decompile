#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455be840.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402c0eb0.h"

uint64_t sub_1455be840(struct s_1455be840_0 *a1, struct s_1455be840_1 *a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v11, v12, v22, v23, v29, v30;
    int32_t v2, v3, v4;
    uint8_t v5;
    uint64_t v6, v14, v16, v21, v26, v28;
    void *v7, *v9, *v10, *v15, *v17, *v25, *v27;
    uint128_t v8, v13, v18, v19, v20, v24;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = v3 != -1 ? v3 : 65;
    if (v2 > a4) {
        v5 = a1->f0x965_8;
        if (v5 != 0 && v5 > a4) {
            v6 = (uint32_t)a4;
            v7 = (void *)a1 + (v6 << 4);
            v8 = *(uint128_t *)v7;
            *(uint128_t *)a2 = v8;
            a2->f0x10_32 = a4;
            v9 = (void *)a1 + (v6 << 3);
            a2->f0x14_64 = *(uint64_u *)(v9 + 1040);
            v10 = (void *)a1 + (v6 << 2);
            v11 = *(uint32_u *)(v10 + 2080);
            v12 = *(uint32_u *)(v10 + 1820);
            a2->f0x1c_32 = *(uint32_u *)(v10 + 1560);
            a2->f0x20_32 = v12;
            a2->f0x24_32 = v11;
            if (a4 + 1 >= v2 || v4 < 2) {
                v13 = 0;
                v14 = 1;
            } else if (a3 != NULL) {
                v15 = v7 + 16;
                v16 = 0;
                v17 = (void *)a2 + 84;
                v13 = 0;
                for (;;) {
                    v18 = *(uint128_t *)v15;
                    v19 = v_fsub32x4(v18, v8);
                    *(uint128_t *)(v17 - 36) = v18;
                    *(uint32_u *)(v17 - 20) = v6 + v16 + 1;
                    *(uint64_u *)(v17 - 16) = *(uint64_u *)(v9 + 1048 + (v16 << 3));
                    v14 = v16 + 2;
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = (uint64_t)v10 + 1564 + (v16 << 2);
                    v22 = *(uint32_u *)(v21 + 520);
                    v23 = *(uint32_u *)(v21 + 260);
                    v24 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    *(uint32_u *)(v17 - 8) = *(uint32_u *)v21;
                    *(uint32_u *)(v17 - 4) = v23;
                    *(uint32_u *)v17 = v22;
                    v13 = v_fadd32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))), v13);
                    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint32_u *)a3 = v13;
                        return v14;
                    }
                    if (v6 + 2 + v16 >= (uint32_t)v2) break;
                    if (v14 >= (uint32_t)v4) break;
                    v8 = v18;
                    v15 = v15 + 16;
                    v16 = v16 + 1;
                    v17 = v17 + 48;
                }
            } else {
                v25 = v7 + 16;
                v26 = 0;
                v27 = (void *)a2 + 84;
                for (;;) {
                    *(uint128_t *)(v27 - 36) = *(uint128_t *)v25;
                    *(uint32_u *)(v27 - 20) = v6 + v26 + 1;
                    *(uint64_u *)(v27 - 16) = *(uint64_u *)(v9 + 1048 + (v26 << 3));
                    v14 = v26 + 2;
                    v28 = (uint64_t)v10 + 1564 + (v26 << 2);
                    v29 = *(uint32_u *)(v28 + 520);
                    v30 = *(uint32_u *)(v28 + 260);
                    *(uint32_u *)(v27 - 8) = *(uint32_u *)v28;
                    *(uint32_u *)(v27 - 4) = v30;
                    *(uint32_u *)v27 = v29;
                    if (v6 + 2 + v26 >= (uint32_t)v2) {
                        v13 = 0;
                        break;
                    }
                    if (v14 >= (uint32_t)v4) {
                        v13 = 0;
                        break;
                    }
                    v25 = v25 + 16;
                    v26 = v26 + 1;
                    v27 = v27 + 48;
                }
            }
            if (a3 != NULL) {
                *(uint32_u *)a3 = v13;
            }
            return v14;
        }
    }
    if (a3 == NULL) {
        return 0;
    }
    *(uint32_u *)a3 = 0;
    return 0;
}
