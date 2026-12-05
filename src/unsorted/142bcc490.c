#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bcc490.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140204a10.h"
#include "unsorted/1428c4de0.h"
#include "unsorted/144d9a260.h"

void sub_142bcc490(uint32_t a1)
{
    struct s_142bcc490_32 *v1;
    void *v2, *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v30, *v32, *v33, *v34, *v35, *v36, *v38, *v39, *v41, *v42;
    uint32_t v3, v6, v9, v28, v37, v44;
    uint64_t v4, v7, v10, v29, v31, v40;
    struct s_1428c4de0_0 *v5;
    struct s_142bcc490_33 *v43;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_147bdf870;
    if (v1 == NULL) {
        *(uint64_u *)&g_147bdf870 = 0;
        return;
    }
    v2 = (void *)v1->f0x38_64;
    v3 = v1->f0x34_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v2 = (void *)v1->f0x38_64;
    }
    v1->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    v5 = (struct s_1428c4de0_0 *)v1->f0x28_64;
    v6 = v1->f0x24_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            sub_1428c4de0(v5);
            v5 = (void *)v5 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v5 = (struct s_1428c4de0_0 *)v1->f0x28_64;
    }
    v1->f0x24_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    v8 = (void *)v1->f0x18_64;
    v9 = v1->f0x10_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v11 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v11 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v11 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v11 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v11 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v11 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v11 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v11 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v11 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v11 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v11 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v11 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v11 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v11 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v11 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 272;
        } while ((uint64_t)v9 * 272 != v10);
        v8 = (void *)v1->f0x18_64;
    }
    v1->f0x14_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v27 = (void *)v1->f0x8_64;
    v28 = v1->f0x0_32;
    if (v28 != 0) {
        local_68 = (uint64_t)v1;
        v29 = (uint64_t)v28 * 400 + (uint64_t)v27;
        local_60 = v29;
        do {
            v30 = v27 + 16;
            local_58 = (uint64_t)v27;
            local_50 = (uint64_t)v30;
            v31 = 0;
            do {
                v32 = v27 + v31;
                if (sub_overflow_s8(0, *(uint8_t *)v32)) goto continue_b69;
                *(uint8_t *)v32 = 128;
                v33 = v30 + v31 * 24;
                v34 = v33 + 16;
                v35 = *(ptr_u *)v34;
                v36 = v33 + 8;
                v37 = *(uint32_u *)v36;
                if (v37 != 0) {
                    local_48 = (uint64_t)v33;
                    v38 = v35 + 24;
                    v39 = v35;
                    do {
                        v40 = 0;
                        v41 = v38;
                        do {
                            v42 = v39 + v40;
                            if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b63;
                            *(uint8_t *)v42 = 128;
                            v43 = *(ptr_u *)v41;
                            if (v43 == NULL) goto continue_b63;
                            v44 = v43->f0x10_32;
                            v43->f0x10_32 = v44 - 1;
                            if (v44 == 1) {
                                VCALL(v43, 0)(v43, 1);
                            }
                        continue_b63:
                            v40 = v40 + 1;
                            v41 = v41 + 16;
                        } while (v40 != 16);
                        v39 = v39 + 272;
                        v38 = v38 + 272;
                    } while ((uint64_t)v39 != (uint64_t)v37 * 272 + (uint64_t)v35);
                    v35 = *(ptr_u *)v34;
                }
                *(uint32_u *)(v33 + 12) = 0;
                if (v35 != NULL) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)v36 = 0;
                *(uint64_u *)v34 = 0;
            continue_b69:
                v31 = v31 + 1;
            } while (v31 != 16);
            v27 = v27 + 400;
        } while ((uint64_t)v27 != v29);
        v27 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_147bdf870 = 0;
    return;
}
