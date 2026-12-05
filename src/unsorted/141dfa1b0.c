#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dfa1b0.h"
#include "unsorted/144d9a260.h"

void sub_141dfa1b0(void)
{
    uint32_t v1, v14, v35;
    void *v2, *v3, *v5, *v7, *v9, *v11, *v12, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52;
    uint64_t v4, v6, v8, v10, v15, v36;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        *(uint32_u *)&g_1492dff94 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b85;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 80;
            *(uint32_u *)(v6 + 68) = 0;
            v7 = (void *)(v6 + 72);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 64) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 52) = 0;
            v9 = (void *)(v6 + 56);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 + 48) = 0;
            *(uint64_u *)v9 = 0;
            v11 = (void *)(v6 + 40);
            v12 = *(ptr_u *)v11;
            v13 = (void *)(v6 + 32);
            v14 = *(uint32_u *)v13;
            if (v14 != 0) {
                v15 = 0;
                do {
                    v16 = v12 + v15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v16 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v16 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v16 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v16 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v16 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v16 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v16 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v16 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v16 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v16 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v16 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v16 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v16 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v16 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v16 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v15 = v15 + 272;
                } while ((uint64_t)v14 * 272 != v15);
                v12 = *(ptr_u *)v11;
            }
            *(uint32_u *)(v6 + 36) = 0;
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v13 = 0;
            *(uint64_u *)v11 = 0;
            v32 = (void *)(v6 + 24);
            v33 = *(ptr_u *)v32;
            v34 = (void *)(v6 + 16);
            v35 = *(uint32_u *)v34;
            if (v35 != 0) {
                v36 = 0;
                do {
                    v37 = v33 + v36;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = v37 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = v37 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = v37 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = v37 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = v37 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = v37 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = v37 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = v37 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = v37 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = v37 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = v37 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = v37 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = v37 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = v37 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = v37 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v36 = v36 + 80;
                } while (((uint64_t)v35 << 4) + ((uint64_t)v35 << 6) != v36);
                v33 = *(ptr_u *)v32;
            }
            *(uint32_u *)(v6 + 20) = 0;
            if (v33 != NULL) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v32 = 0;
        continue_b85:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 1296;
    } while ((uint64_t)v3 != (uint64_t)v1 * 1296 + (uint64_t)v2);
    *(uint32_u *)&g_1492dff94 = 0;
    return;
}
