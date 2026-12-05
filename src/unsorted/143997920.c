#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143997920.h"
#include "unsorted/140005030.h"
#include "unsorted/1402efcb0.h"
#include "unsorted/142bdc110.h"

void sub_143997920(struct s_143997920_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_143997920_32 *v1;
    uint32_t v2, v4, v8, v9, v14, v22, v26, v31, v36, v38, v40, v41;
    struct s_143997920_33 *v3, *v7;
    void *v5, *v17, *v23, *v24, *v33, *v39;
    uint64_t v6, v10, v12, v13, v15, v16, v18, v20, v21, v27, v29, v30, v32, v34, v35, v37;
    bool v11;
    uint8_t v19;
    int32_t v25;
    uint128_t v28;

    v1 = (struct s_143997920_32 *)sub_142bded10(a4);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143997920_33 *)v1->f0x8_64;
    v4 = a1->f0x0_32;
    v5 = (void *)a1 + 80;
    v6 = (uint64_t)a1 + 16;
    v7 = v3;
    do {
        v8 = v7->f0x4_32;
        v9 = v7->f0x0_32;
        v10 = ((uint64_t)v8 << 32) | v9;
        v11 = v4 == 0;
        if (!v11 && v10 != 0) {
            v12 = ((v8 >> 1) ^ v10) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = v4 - 1;
            v15 = ((uint32_t)(v13 >> 33) ^ (uint32_t)v13) & v14;
            v16 = v15 << 6;
            v17 = (void *)(v6 + v16);
            v18 = *(uint64_u *)v17;
            v19 = v18 != 0;
            if (v18 != 0 && v18 != v10) {
                for (;;) {
                    v15 = (uint32_t)(((v15 << 6) + (uint64_t)v5 - v6) >> 6) & v14;
                    v20 = v15 << 6;
                    v17 = (void *)(v6 + v20);
                    v21 = *(uint64_u *)v17;
                    v19 = v21 != 0;
                    if (v21 == 0 || v21 == v10) break;
                }
            }
            if (v19 != 0) {
                v22 = ((uint64_t)v17 - v6) >> 6;
                for (;;) {
                    if (v4 == v22) break;
                    v23 = (void *)(v6 + ((uint64_t)v22 << 6));
                    if (*(uint64_u *)v23 == 0) goto continue_143997d97;
                    v24 = v23 + 20;
                    v25 = *(uint32_u *)v24;
                    if (v25 >= a3 && (v25 != a3 || *(uint32_u *)(v23 + 16) > a2)) goto continue_143997d2b;
                    *(uint32_u *)(v23 + 16) = a2;
                    *(v256_u *)(v23 + 32) = *(v256_u *)v7;
                    *(uint32_u *)v24 = a3;
                    goto continue_143997d2b;
                continue_143997d97:
                    v22 = v22 + 1;
                }
            }
        }
        v26 = v4 * 75 / 100;
        if (a1->f0x4_32 == v26) {
            return;
        }
        v27 = v7->f0x18_64;
        v28 = *(uint128_u *)((void *)v7 + 8);
        v29 = ((v8 >> 1) ^ v10) * 0xff51afd7ed558ccd;
        v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
        if (v11) {
            __trap("bp");
        }
        v31 = v4 - 1;
        v32 = v31 & ((uint32_t)(v30 >> 33) ^ (uint32_t)v30);
        v33 = (void *)(v6 + (v32 << 6));
        v34 = *(uint64_u *)v33;
        if (v34 != v10) {
            if (v34 != 0) {
                for (;;) {
                    v32 = v31 & (uint32_t)(((v32 << 6) + (uint64_t)v5 - v6) >> 6);
                    v33 = (void *)(v6 + (v32 << 6));
                    v35 = *(uint64_u *)v33;
                    if (v35 == v10) goto L_b39;
                    if (v35 == 0) break;
                }
            }
            v36 = a1->f0x4_32;
            if (v36 == v26) {
                __trap("bp");
            }
            *(uint64_u *)v33 = v10;
            a1->f0x4_32 = v36 + 1;
            if (v4 == (uint32_t)v32) {
                v37 = v4;
            } else {
                for (;;) {
                    v37 = (uint32_t)v32;
                    if (*(uint64_u *)(v6 + (v37 << 6)) != 0) break;
                    v38 = (uint32_t)v32 + 1;
                    if (v4 == v38) {
                        v37 = v4;
                        goto L_b24;
                    }
                    v32 = v38;
                }
            }
        L_b24:
            v39 = (void *)(v6 + ((uint64_t)(uint32_t)v37 << 6));
            *(uint32_u *)(v39 + 16) = a2;
            *(uint32_u *)(v39 + 20) = a3;
            *(uint32_u *)(v39 + 32) = v9;
            *(uint32_u *)(v39 + 36) = v8;
            *(uint128_u *)(v39 + 40) = v28;
            *(uint64_u *)(v39 + 56) = v27;
            goto continue_143997d2b;
        }
    L_b39:
        v40 = v4;
        v41 = v32;
        for (; v40 != v41; v40 = v31, v41 = v32, v32 = (uint32_t)(v32 + 1)) {
            if (*(uint64_u *)(v6 + ((uint64_t)(uint32_t)v32 << 6)) != 0) break;
        }
    continue_143997d2b:
        v7 = (void *)v7 + 32;
    } while ((uint64_t)v7 != ((uint64_t)v2 << 5) + (uint64_t)v3);
    return;
}
