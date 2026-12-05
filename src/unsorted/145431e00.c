#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145431e00.h"
#include "unsorted/1402c0c30.h"

int8_t sub_145431e00(struct s_145431e00_0 *a1)
{
    bool v1, v9, v28;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v14, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v32;
    uint64_t v3, v10, v12, v23, v29, v30;
    void *v13, *v15, *v17, *v31;

    v1 = a1->f0x3c_8 != 0;
    if (!v1) {
        return v1;
    }
    v2 = a1->f0x40_32;
    if (v2 != 0) {
        if (a1->f0x44_32 != a1->f0x48_32) {
            v3 = v2;
            for (;;) {
                do {
                    v4 = a1->f0x44_32;
                    v5 = v4 + 1;
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1->f0x50_64 + ((uint64_t)(v4 & v6) << 2));
                    if (v7 != v5) continue;
                    v8 = a1->f0x44_32;
                    v9 = v4 == v8;
                    a1->f0x44_32 = v9 ? v5 : v8;
                    if (v4 == v8) {
                        *(uint32_u *)(a1->f0x50_64 + ((uint64_t)((uint32_t)(v9 ? (uint64_t)v4 : (uint64_t)v8) & v6) << 2)) = v4 + (uint32_t)v3;
                        break;
                    }
                } while (v5 <= v7);
                if (a1->f0x44_32 == a1->f0x48_32) break;
                v3 = a1->f0x40_32;
            }
        }
    }
    a1->f0x3c_8 = 0;
    if (a1->f0x0_32 == 0) {
        return v1;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = a1->f0x8_64 + v10 * 20;
        if (*(uint32_u *)v12 == 0) goto continue_b6;
        v13 = (void *)(v12 + 8);
        v14 = *(uint32_u *)v13;
        v15 = (void *)(v12 + 12);
        v16 = *(uint32_u *)v15 - v14;
        v17 = (void *)(v12 + 16);
        if (*(uint8_t *)v17 != 0) {
            a1->f0x38_32 = a1->f0x38_32 + v16;
            v18 = *(uint32_u *)v12;
            if (v18 != 0) {
                v19 = a1->f0x18_32 - a1->f0x14_32;
                for (;;) {
                    v20 = a1->f0x10_32;
                    if (v19 >= v20) break;
                    v21 = v20;
                    v22 = v21 - 1;
                    v23 = a1->f0x18_32;
                    for (;;) {
                        v24 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)v23 & v22) << 2));
                        if (v24 != (uint32_t)v23) {
                            v25 = a1->f0x18_32;
                            if (v24 < (uint32_t)v23) break;
                            v23 = v25;
                        } else {
                            v26 = v23 + 1;
                            v27 = a1->f0x18_32;
                            v28 = (uint32_t)v23 == v27;
                            a1->f0x18_32 = v28 ? v26 : v27;
                            v29 = v28 ? v23 : (uint64_t)v27;
                            if ((uint32_t)v23 == v27) {
                                v30 = (uint64_t)((uint32_t)v29 & v22) << 2;
                                *(uint32_u *)(a1->f0x28_64 + v30) = v18;
                                *(uint32_u *)(a1->f0x20_64 + v30) = v26;
                                goto break_145431ecc;
                            }
                            v23 = v29;
                        }
                    }
                    v19 = v25 - a1->f0x14_32;
                }
            }
        break_145431ecc:
            *(uint32_u *)(v12 + 4) = 0;
            *(uint32_u *)v12 = 0;
            *(uint16_u *)v17 = 0;
            *(uint64_u *)v13 = 0;
        } else {
            v31 = (void *)(v12 + 17);
            *(uint8_t *)v31 = *(uint8_t *)v31 | (v14 != v11);
            *(uint32_u *)v13 = v11;
            v32 = v11 + v16;
            *(uint32_u *)v15 = v32;
            v11 = v32;
        }
    continue_b6:
        v10 = v10 + 1;
    } while (v10 < a1->f0x0_32);
    return v1;
}
