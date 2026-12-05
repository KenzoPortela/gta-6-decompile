#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454aa570.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/140229980.h"
#include "unsorted/140c88c30.h"
#include "unsorted/140c88c60.h"
#include "unsorted/140c88f00.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141e062c0.h"
#include "unsorted/1455db8cc.h"

void sub_1454aa570(void)
{
    int32_t v1, v6, v9, v16, v36, v38, v45, v46, v47, v48, v53, v56;
    uint64_t v2, v3, v4, v5, v7, v10, v15, v17, v19, v20, v21, v22, v23, v25, v31, v50, v55, v57;
    void *v8, *v26, *v27, *v29, *v37, *v39, *v44, *v51;
    v256_t v11, v12, v54;
    uint32_t v13, v14, v32, v35, v40, v41;
    uint8_t v18, v28, v43;
    struct s_1454aa570_33 *v24;
    float v30, v33;
    struct s_1454aa570_36 *v34;
    uint128_t v42;
    uint16_t v49;
    int64_t v52;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)&g_14a210d10;
    v2 = (int64_t)v1 * 16816;
    v3 = (uint64_t)(v1 == 0) * 0x41b0;
    v4 = v2 + (uint64_t)g_148f11080;
    *(uint32_u *)v4 = 0;
    v5 = v2 + (uint64_t)g_148f12348;
    *(uint32_u *)v5 = 0;
    v6 = *(uint32_u *)(g_148f08d20 + v3);
    if (v6 >= 1) {
        v7 = 0;
        v8 = (void *)&g_148f08d38 + v3;
        do {
            v9 = *(uint32_u *)v4;
            v10 = v3 + (uint64_t)g_148f05e40 + v7;
            v11 = *(v256_u *)v10;
            v12 = *(v256_u *)(v10 + 28);
            v13 = *(uint32_u *)(v8 - 8);
            v14 = *(uint32_u *)(v8 - 4);
            v7 = v7 + 60;
            *(uint32_u *)v4 = v9 + 1;
            v15 = v2 + (uint64_t)g_148f0e1a0 + (int64_t)v9 * 60;
            *(v256_u *)(v15 + 28) = v12;
            *(v256_u *)v15 = v11;
            v16 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v16 + 1;
            v17 = v2 + (uint64_t)&g_148f11088 + (int64_t)v16 * 24;
            *(uint32_u *)(v17 + 8) = v13;
            *(uint64_u *)v17 = *(uint64_u *)(v8 - 16);
            v18 = *(uint8_t *)v8;
            *(uint32_u *)(v17 + 12) = v14;
            *(uint8_t *)(v17 + 16) = v18;
            v8 = v8 + 24;
        } while ((uint64_t)((int64_t)v6 * 60) != v7);
    }
    v19 = (int64_t)v1 * 5016;
    v20 = (int64_t)v1 * 21616;
    v21 = v2 + (uint64_t)g_148f08d20;
    *(uint32_u *)v21 = 0;
    v22 = v2 + (uint64_t)g_148f09fe8;
    *(uint32_u *)v22 = 0;
    local_c0 = (uint64_t)&g_148f16500;
    *(uint32_u *)(g_148f16cd0 + v19) = 0;
    v23 = v20 + (uint64_t)g_148f1cdd0;
    *(uint32_u *)v23 = 0;
    *(uint32_u *)(g_148f17890 + v19) = 0;
    *(uint32_u *)(g_148f1e098 + v20) = 0;
    v24 = (struct s_1454aa570_33 *)sub_140c88c30();
    if (v24->f0x4_32 != 0) {
        local_c0 = local_c0 + v19;
        v25 = 0;
        v26 = (void *)v24 + 128;
        do {
            v27 = (void *)v24 + 16 + v25 * 304;
            if (*(uint8_t *)(v27 + 44) != 1) goto continue_b6;
            v28 = *(uint8_t *)(v27 + 4);
            if ((v28 & 1) != 0) {
                if (*(int32_u *)(local_c0 + 2000) > 124) goto continue_b6;
                v29 = v27 + 24;
                v30 = *(float_u *)v29;
                v31 = *(uint128_t *)(v27 + 64);
                v32 = *(uint32_u *)(v27 + 72);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v33 = *(float_u *)v29;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v33 = v30;
                }
                v34 = (struct s_1454aa570_36 *)local_c0;
                v35 = *(uint32_u *)(v27 + 8);
                v36 = v34->f0x7d0_32;
                v34->f0x7d0_32 = v36 + 1;
                v37 = (void *)v34 + ((int64_t)v36 << 4);
                *(uint64_u *)v37 = v31;
                *(uint32_u *)(v37 + 8) = v32;
                *(float_u *)(v37 + 12) = v30 * v30;
                v38 = v34->f0x1390_32;
                v34->f0x1390_32 = v38 + 1;
                v39 = (void *)v34 + (int64_t)v38 * 24;
                *(uint64_u *)(v39 + 2008) = 0;
                *(float_u *)(v39 + 2016) = v33;
                *(uint32_u *)(v39 + 2020) = v35;
                *(uint8_t *)(v39 + 2024) = 0;
            } else {
                if ((v28 & 0x12) == 0) goto continue_b6;
                if (*(int32_u *)v21 <= 199) {
                    v40 = *(uint32_u *)(v27 + 260);
                    v41 = *(uint32_u *)(v27 + 256);
                    v42 = *(uint32_u *)(v27 + 252);
                    v43 = *(uint8_t *)(v27 + 48);
                    local_98 = *(uint128_t *)(v27 + 64);
                    sub_140c88c60(v27, (uint32_t)v1, &local_98, v42, v41, v40, v43);
                }
                if (*(uint8_t *)(v27 + 45) == 1 && *(int32_u *)v23 <= 199) {
                    sub_140c88f00(v27, (uint32_t)v1);
                }
                v44 = v27 + 40;
                v45 = *(uint32_u *)v44;
                if (v45 < 1) goto continue_b6;
                v46 = *(uint32_u *)v21;
                if (v46 > 199) goto continue_b6;
                local_b8 = (uint64_t)v26;
                local_b0 = 1;
                v47 = v46;
                v48 = v45;
                for (;;) {
                    if (v47 <= 199) {
                        local_a8 = *(uint128_t *)local_b8;
                        sub_140c88c60(v27, (uint32_t)v1, &local_a8, 0.3f, 0x3e19999a, 0x3f800000, 1);
                        v48 = *(uint32_u *)v44;
                    }
                    if ((int64_t)local_b0 >= v48) break;
                    v47 = *(uint32_u *)v21;
                    local_b0 = local_b0 + 1;
                    local_b8 = local_b8 + 16;
                }
            }
        continue_b6:
            v25 = v25 + 1;
            v26 = v26 + 304;
        } while (v25 < v24->f0x4_32);
    }
    v49 = *(uint16_u *)&g_14ab83e58;
    if (v49 == 0) {
        return;
    }
    if (*(int32_u *)v21 > 199) {
        return;
    }
    v50 = (uint32_t)v49 - 1;
    v51 = (void *)((v50 << 7) + *(uint64_u *)&g_14ab83e50 + 80);
    v52 = v50 + 1;
    for (;;) {
        v53 = *(uint32_u *)v21;
        if (v53 <= 199) {
            *(uint32_u *)v21 = v53 + 1;
            v54 = *(v256_u *)(v51 - 80);
            v55 = v2 + (uint64_t)g_148f05e40 + (int64_t)v53 * 60;
            *(v256_u *)(v55 + 28) = *(v256_u *)(v51 - 52);
            *(v256_u *)v55 = v54;
            v56 = *(uint32_u *)v22;
            *(uint32_u *)v22 = v56 + 1;
            v57 = v2 + (uint64_t)&g_148f08d28 + (int64_t)v56 * 24;
            *(uint32_u *)(v57 + 8) = *(uint32_u *)(v51 - 8);
            *(uint64_u *)v57 = *(uint64_u *)(v51 - 16);
            *(uint32_u *)(v57 + 12) = *(uint32_u *)(v51 - 4);
            *(uint8_t *)(v57 + 16) = *(uint8_t *)v51;
        }
        if (v52 > 1) {
            v51 = v51 - 128;
            v52 = v52 - 1;
        } else {
            break;
        }
    }
    return;
}
