#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f068f0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/141fe86b0.h"

void *class_1463acd90::vf3(void *a2, struct s_142f068f0_2 *a3)
{
    void *v1, *v6, *v7, *v8, *v13, *v22, *v27;
    uint32_t v2, v4, v5, v9, v11, v12, v15, v16, v17, v18, v19, v21, v23, v25, v26, v29, v30, v31, v32,
        v33;
    struct s_142f068f0_32 *v3;
    uint128_t v10, v14, v24, v28;
    struct s_142f068f0_33 *v20;

    v1 = (void *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = v3->f0x14_32;
    if (v4 != 0) {
        v5 = this->f0x18_32;
        if (v5 != 0) {
            v6 = (void *)v3->f0x18_64;
            v7 = (void *)this->f0x20_64;
            v8 = v6;
            do {
                v9 = *(uint32_u *)v8;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & (v5 - 1);
                    v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v9) goto continue_142f06982;
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) goto break_142f069a9;
                            v2 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                            *(uint32_u *)a2 = v2;
                            return a2;
                        continue_142f06982:
                            v19 = (v16 - 1) & v16;
                            v16 = v19;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            break_142f069a9:
                v8 = ((char *)(v8)) + 4;
            } while ((uint64_t)v8 != (uint64_t)v6 + ((uint64_t)v4 << 2));
        }
    }
    v20 = (struct s_142f068f0_33 *)a3->f0x120_64;
    if (v20 == NULL) {
        v2 = this->f0x10_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v21 = this->f0x18_32;
    if (v21 == 0) {
        v2 = this->f0x10_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v22 = (void *)this->f0x20_64;
    do {
        v23 = v20->f0x0_32;
        if (v23 == 0) goto L_b26;
        v24 = (uint8_t)v23 & 0x7f;
        v25 = v23 >> 7;
        for (;;) {
            v26 = v25 & (v21 - 1);
            v27 = ((char *)(v22)) + (uint64_t)v26 * 144;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 3) + 16) != v23) goto continue_142f06a1c;
                    v32 = (v26 << 4) | v31;
                    if (v32 == -1) goto L_b26;
                    v2 = *(uint32_u *)(((char *)(v22)) + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20);
                    *(uint32_u *)a2 = v2;
                    return a2;
                continue_142f06a1c:
                    v33 = (v30 - 1) & v30;
                    v30 = v33;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    L_b26:
        v20 = (struct s_142f068f0_33 *)v20->f0x8_64;
    } while (v20 != NULL);
    v2 = this->f0x10_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
