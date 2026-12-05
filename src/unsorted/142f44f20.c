#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f44f20.h"
#include "unsorted/140196350.h"
#include "unsorted/144d9a260.h"

struct s_142f44f20_0 *sub_142f44f20(struct s_142f44f20_0 *a1)
{
    uint32_t v1, v5, v6, v7, v18, v20, v23, v25, v29, v31;
    uint64_t v2, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v26, v30, v33, v35;
    struct s_142f44f20_32 *v3;
    void *v19, *v24, *v27, *v32, *v34;
    uint128_t v28;

    a1->f0x0_64 = 2;
    v1 = *(uint32_u *)&g_14a94b734;
    if (v1 == 0) {
        return a1;
    }
    if (v1 >= 3) {
        a1->f0x0_32 = v1;
    }
    v2 = (uint64_t)&g_14a94b738;
    v3 = (void *)a1 + 8;
    do {
        v3->f0x0_32 = *(uint32_u *)v2;
        *(uint128_u *)&v3->f0x8_32 = 0;
        v4 = v2 + 12;
        v5 = *(uint32_u *)v4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            if (v5 < 14) {
                v7 = 1;
            } else {
                v8 = mulhi_u64((uint64_t)v5 * 100 + 86, 0x2f149902f149903) - 1;
                v9 = (v8 >> 1) | v8;
                v10 = (v9 >> 2) | v9;
                v11 = (v10 >> 4) | v10;
                v12 = (v11 >> 8) | v11;
                v13 = (v12 >> 16) | v12;
                v7 = (((v13 >> 32) | v13) + 1) >> 4;
            }
            v14 = v7;
            v3->f0x10_64 = 0;
            v3->f0x8_32 = 0;
            v15 = (v14 << 4) + (v14 << 7);
            v16 = sub_144d9c140(16, v15);
            v3->f0x10_64 = v16;
            if (v16 == 0) {
                __trap("bp");
            }
            v3->f0x8_32 = v7;
            v17 = 0;
            do {
                *(uint64_u *)(v16 + v17) = 0x8080808080808080;
                *(uint64_u *)((void *)(v16 + v17) + 8) = 0x8080808080808080;
                v17 = v17 + 144;
            } while (v15 != v17);
            v18 = *(uint32_u *)v4;
            if (v18 == 0) {
                v6 = 0;
            } else {
                v19 = *(ptr_u *)(v2 + 16);
                v20 = v18;
                do {
                    v21 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v19 + v21))) goto continue_b18;
                        v22 = (uint64_t)v19 + (v21 << 3) + 16;
                        v23 = *(uint32_u *)v22;
                        v24 = (void *)v3->f0x10_64;
                        v25 = v3->f0x8_32 - 1;
                        v26 = (v23 >> 7) & v25;
                        for (;;) {
                            v27 = v24 + v26 * 144;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                            if (v29 != 0) break;
                            v26 = ((uint32_t)v26 + 1) & v25;
                        }
                        v30 = ctz32(v29);
                        *(uint8_t *)(v27 + v30) = (uint8_t)v23 & 0x7f;
                        *(uint64_u *)(v27 + (v30 << 3) + 16) = *(uint64_u *)v22;
                        v20 = v20 - 1;
                    continue_b18:
                        v21 = v21 + 1;
                    } while (v21 != 16);
                    v19 = v19 + 144;
                } while (v20 != 0);
                v6 = *(uint32_u *)v4;
            }
        }
        v3->f0xc_32 = v6;
        *(uint128_u *)&v3->f0x18_32 = 0;
        v31 = *(uint32_u *)(v2 + 28);
        if (v31 == 0) goto continue_b24;
        v32 = *(ptr_u *)(v2 + 32);
        v33 = (uint64_t)v31 << 3;
        v34 = (void *)sub_144d9c140(4, v33);
        v3->f0x20_64 = (uint64_t)v34;
        if (v34 == NULL) {
            __trap("bp");
        }
        v3->f0x18_32 = v31;
        memcpy(v34, v32, v33);
        v3->f0x1c_32 = v31;
    continue_b24:
        v35 = v2 + 48;
        v3->f0x28_64 = *(uint64_u *)(v2 + 40);
        v2 = v35;
        v3 = (void *)v3 + 48;
    } while (v2 != (uint64_t)v1 * 48 + (uint64_t)&g_14a94b738);
    a1->f0x4_32 = v1;
    return a1;
}
