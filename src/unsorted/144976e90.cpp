#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144976e90.h"
#include "unsorted/14019c160.h"
#include "unsorted/144df2420.h"
#include "unsorted/14505b0d0.h"

void sub_144976e90(void *a1, int64_t a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v2, v3, v5, v6, v28;
    uint64_t v4, v8, v9, v12, v17, v18, v19, v22, v23, v31, v34, v42;
    uint32_t v7, v11, v21, v30, v33, v41;
    void *v10, *v13, *v14, *v20, *v24, *v29, *v32, *v35, *v36, *v39, *v40, *v43, *v44;
    uint128_t v15, v25, v37, v45;
    v256_t v16, v26, v38, v46;
    struct s_144976e90_32 *v27;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a3 - 1;
    local_78 = a4;
    local_68 = a3;
    local_90 = a2;
    local_80 = (uint64_t)a1;
    local_70 = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_90;
        local_88 = v2;
        do {
            v4 = v3 << 1;
            v5 = v4 + 2;
            v6 = v4 + 1;
            sub_144dfa150(((char *)(a1)) + v5 * 304, local_50);
            v7 = *(uint32_u *)&local_50[8];
            sub_144dfa150(((char *)(a1)) + v6 * 304, local_60);
            a2 = v7 < *(uint32_u *)&local_60[8] ? v6 : v5;
            v8 = v3 * 304 + (uint64_t)a1;
            v9 = a2 * 304 + (uint64_t)a1;
            if (a2 == v3) goto continue_b8;
            v10 = (void *)(v8 + 4);
            *(uint32_u *)v10 = 0;
            v11 = *(uint32_u *)(v9 + 4);
            if (v11 == 0) goto continue_b8;
            if (*(uint32_u *)v8 < v11) {
                *(uint32_u *)v8 = v11;
            }
            v12 = 0;
            do {
                v13 = (void *)(v9 + v12);
                v14 = (void *)(v8 + v12);
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v14 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v13)) + 8)));
                v15 = *(uint128_u *)(((char *)(v13)) + 52);
                *(uint128_u *)(((char *)(v14)) + 40) = *(uint128_u *)(((char *)(v13)) + 40);
                *(uint128_u *)(((char *)(v14)) + 52) = v15;
                sub_144df8490(((char *)(v14)) + 68, *(uint32_u *)(((char *)(v13)) + 68));
                v12 = v12 + 72;
                *(uint32_u *)(((char *)(v14)) + 72) = *(uint32_u *)(((char *)(v13)) + 72);
                *(uint8_t *)(((char *)(v14)) + 76) = *(uint8_t *)(((char *)(v13)) + 76);
            } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 6) != v12);
            a1 = (void *)local_80;
            *(uint32_u *)v10 = v11;
        continue_b8:
            *(uint32_u *)(v8 + 288) = *(uint32_u *)(v9 + 288);
            v2 = local_88;
            v16 = *(v256_u *)(v9 + 224);
            *(v256_u *)(v8 + 256) = *(v256_u *)(v9 + 256);
            *(v256_u *)(v8 + 224) = v16;
            v3 = a2;
        } while (v3 < v2);
    }
    v17 = local_68;
    if (((uint8_t)v17 & 1) == 0 && a2 == v2) {
        a2 = local_70;
        v18 = v2 * 304 + (uint64_t)a1;
        v19 = a2 * 304 + (uint64_t)a1;
        if (a2 != v2) {
            v20 = (void *)(v18 + 4);
            *(uint32_u *)v20 = 0;
            v21 = *(uint32_u *)(v19 + 4);
            if (v21 != 0) {
                if (*(uint32_u *)v18 < v21) {
                    *(uint32_u *)v18 = v21;
                }
                local_88 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 6);
                v22 = 0;
                do {
                    v23 = v17 * 304 + (uint64_t)a1 + v22;
                    v24 = (void *)(v18 + v22);
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v24 + 8)))->ctor(((struct s_14169f970_2 *)(v23 - 296)));
                    v25 = *(uint128_u *)(v23 - 252);
                    *(uint128_u *)(((char *)(v24)) + 40) = *(uint128_u *)(v23 - 264);
                    *(uint128_u *)(((char *)(v24)) + 52) = v25;
                    sub_144df8490(((char *)(v24)) + 68, *(uint32_u *)(v23 - 236));
                    v22 = v22 + 72;
                    *(uint32_u *)(((char *)(v24)) + 72) = *(uint32_u *)(v23 - 232);
                    *(uint8_t *)(((char *)(v24)) + 76) = *(uint8_t *)(v23 - 228);
                } while (local_88 != v22);
                a1 = (void *)local_80;
                *(uint32_u *)v20 = v21;
            }
        }
        *(uint32_u *)(v18 + 288) = *(uint32_u *)(v19 + 288);
        v26 = *(v256_u *)(v19 + 224);
        *(v256_u *)(v18 + 256) = *(v256_u *)(v19 + 256);
        *(v256_u *)(v18 + 224) = v26;
    }
    v27 = (struct s_144976e90_32 *)local_78;
    if (a2 > (int64_t)local_90) {
        for (;;) {
            v28 = (a2 - 1) >> 1;
            v29 = ((char *)(a1)) + v28 * 304;
            sub_144dfa150(v29, local_50);
            v30 = *(uint32_u *)&local_50[8];
            sub_144dfa150(v27, local_60);
            if (v30 >= *(uint32_u *)&local_60[8]) break;
            v31 = a2 * 304 + (uint64_t)a1;
            if (v28 == a2) goto continue_b28;
            v32 = (void *)(v31 + 4);
            *(uint32_u *)v32 = 0;
            v33 = *(uint32_u *)(((char *)(v29)) + 4);
            if (v33 == 0) goto continue_b28;
            if (*(uint32_u *)v31 < v33) {
                *(uint32_u *)v31 = v33;
            }
            v34 = 0;
            do {
                v35 = ((char *)(v29)) + v34;
                v36 = (void *)(v31 + v34);
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v36 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v35)) + 8)));
                v37 = *(uint128_u *)(((char *)(v35)) + 52);
                *(uint128_u *)(((char *)(v36)) + 40) = *(uint128_u *)(((char *)(v35)) + 40);
                *(uint128_u *)(((char *)(v36)) + 52) = v37;
                sub_144df8490(((char *)(v36)) + 68, *(uint32_u *)(((char *)(v35)) + 68));
                v34 = v34 + 72;
                *(uint32_u *)(((char *)(v36)) + 72) = *(uint32_u *)(((char *)(v35)) + 72);
                *(uint8_t *)(((char *)(v36)) + 76) = *(uint8_t *)(((char *)(v35)) + 76);
            } while (((uint64_t)v33 << 3) + ((uint64_t)v33 << 6) != v34);
            v27 = (struct s_144976e90_32 *)local_78;
            *(uint32_u *)v32 = v33;
        continue_b28:
            a1 = (void *)local_80;
            *(uint32_u *)(v31 + 288) = *(uint32_u *)(((char *)(v29)) + 288);
            v38 = *(v256_u *)(((char *)(v29)) + 224);
            *(v256_u *)(v31 + 256) = *(v256_u *)(((char *)(v29)) + 256);
            *(v256_u *)(v31 + 224) = v38;
            if (v28 <= (int64_t)local_90) {
                a2 = v28;
                goto L_b32;
            }
            a2 = v28;
        }
    }
L_b32:
    v39 = ((char *)(a1)) + a2 * 304;
    if (v39 != v27) {
        v40 = ((char *)(v39)) + 4;
        *(uint32_u *)v40 = 0;
        v41 = v27->f0x4_32;
        if (v41 != 0) {
            if (*(uint32_u *)v39 < v41) {
                *(uint32_u *)v39 = v41;
            }
            v42 = 0;
            do {
                v43 = ((char *)((void *)v27)) + v42;
                v44 = ((char *)(v39)) + v42;
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v44 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v43)) + 8)));
                v45 = *(uint128_u *)(((char *)(v43)) + 52);
                *(uint128_u *)(((char *)(v44)) + 40) = *(uint128_u *)(((char *)(v43)) + 40);
                *(uint128_u *)(((char *)(v44)) + 52) = v45;
                sub_144df8490(((char *)(v44)) + 68, *(uint32_u *)(((char *)(v43)) + 68));
                v42 = v42 + 72;
                *(uint32_u *)(((char *)(v44)) + 72) = *(uint32_u *)(((char *)(v43)) + 72);
                *(uint8_t *)(((char *)(v44)) + 76) = *(uint8_t *)(((char *)(v43)) + 76);
            } while (((uint64_t)v41 << 3) + ((uint64_t)v41 << 6) != v42);
            *(uint32_u *)v40 = v41;
        }
    }
    *(uint32_u *)(((char *)(v39)) + 288) = v27->f0x120_32;
    v46 = *(v256_u *)(((char *)((void *)v27)) + 224);
    *(v256_u *)(((char *)(v39)) + 256) = *(v256_u *)(((char *)((void *)v27)) + 256);
    *(v256_u *)(((char *)(v39)) + 224) = v46;
    return;
}
