#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419aee50.h"
#include "unsorted/140005030.h"
#include "unsorted/1419ad680.h"

void sub_1419aee50(struct s_1419aee50_0 *a1)
{
    uint32_t v1, v11, v30;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v45, *v46, *v47;
    uint64_t v5, v9, v12, v31;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1 + 16;
    v3 = (void *)a1 + 95;
    v4 = (void *)a1 + 191;
    do {
        v5 = 0;
        v6 = v4;
        v7 = v3;
        do {
            v8 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_1419af0a6;
            *(uint8_t *)v8 = 128;
            v9 = (uint64_t)v2 + 16 + v5 * 224;
            v10 = (void *)(v9 + 128);
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = v6 + v12;
                    v14 = v13 - 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v13 - 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v13 - 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v13 - 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v13 - 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v13 - 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v13 - 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v13 - 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v13 - 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v13 - 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v13 - 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v13 - 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v13 - 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v13 - 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v13 - 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v12 = v12 + 80;
                } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 6) != v12);
            }
            *(uint64_u *)v10 = 1;
            v29 = (void *)(v9 + 32);
            v30 = *(uint32_u *)v29;
            if (v30 != 0) {
                v31 = 0;
                do {
                    v32 = v7 + v31;
                    v33 = v32 - 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = v32 - 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = v32 - 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = v32 - 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = v32 - 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = v32 - 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = v32 - 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = v32 - 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = v32 - 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = v32 - 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = v32 - 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = v32 - 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = v32 - 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = v32 - 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = v32 - 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v31 = v31 + 80;
                } while (((uint64_t)v30 << 4) + ((uint64_t)v30 << 6) != v31);
            }
            *(uint64_u *)v29 = 1;
        continue_1419af0a6:
            v5 = v5 + 1;
            v6 = v6 + 224;
            v7 = v7 + 224;
        } while (v5 != 16);
        v2 = v2 + 3600;
        v3 = v3 + 3600;
        v4 = v4 + 3600;
    } while ((uint64_t)v2 != (uint64_t)a1 + (uint64_t)v1 * 3600 + 16);
    a1->f0x4_32 = 0;
    return;
}
