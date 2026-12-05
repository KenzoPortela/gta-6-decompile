#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141522b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140314900.h"
#include "unsorted/141522d20.h"
#include "unsorted/14166a740.h"
#include "unsorted/145ecfab0.h"

void sub_141522b60(struct s_141522b60_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v6, v7, v9, v12, v15, v19, v22, v25, v26;
    void *v2, *v3, *v23, *v28;
    struct s_141522b60_33 *v4;
    uint64_t v5, v8, v10, v24, v27;
    struct s_141522b60_34 *v11, *v14;
    bool v13, v16;
    struct s_140314900_1 *v17;
    struct s_141522b60_35 *v18;
    int32_t v20;
    int64_t v21;

    v1 = a1->f0x3e4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x3e8_64;
    v3 = v2;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)a2 + 32);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)v3;
            if (v6 == 0) {
                v5 = 0;
            } else {
                v7 = v4->f0x0_32;
                if (v7 == 0) {
                    v5 = 0;
                } else {
                    v8 = v4->f0x8_64;
                    v9 = v7 - 1;
                    v10 = v9 & v6;
                    v11 = (struct s_141522b60_34 *)(v8 + (v10 << 3));
                    v12 = *(uint32_u *)v11;
                    v13 = v12 == 0;
                    if (((v12 == v6) | v13) != 0) {
                        if (v13) {
                            v5 = 0;
                        } else {
                            v5 = v11->f0x4_32;
                        }
                    } else {
                        do {
                            v10 = (uint32_t)((v8 + 8 + (v10 << 3) - v8) >> 3) & v9;
                            v14 = (struct s_141522b60_34 *)(v8 + (v10 << 3));
                            v15 = *(uint32_u *)v14;
                            v16 = v15 == 0;
                        } while (!v16 && v15 != v6);
                        if (v16) {
                            v5 = 0;
                        } else if (v14 != NULL) {
                            v5 = v14->f0x4_32;
                        } else {
                            v5 = 0;
                        }
                    }
                }
            }
        }
        v17 = (struct s_140314900_1 *)sub_141522d20(a1->f0x90_32, a1->f0x98_64, v5);
        if (v17 == NULL) goto continue_b16;
        v18 = (struct s_141522b60_35 *)sub_145ecfab0(a1->f0xc4_32, a1->f0xc8_64, v17);
        if (v18 != NULL) {
            if (a3 == 0) {
                v19 = v18->f0x14_32;
                v20 = v19 - 1;
                if (v20 >= 0) {
                    v21 = (uint64_t)(uint32_t)v20 + 1;
                    v22 = v19;
                    for (;;) {
                        v23 = (void *)v18->f0x18_64;
                        v24 = (uint64_t)v23 + (v21 << 3) - 8;
                        if (*(uint64_u *)v24 != (uint64_t)a2) goto continue_b28;
                        if ((uint32_t)v21 != v22) {
                            *(uint64_u *)v24 = *(uint64_u *)(v23 + ((uint64_t)(v22 - 1) << 3));
                            v22 = v18->f0x14_32;
                        }
                        v25 = v22 - 1;
                        v18->f0x14_32 = v25;
                        v22 = v25;
                    continue_b28:
                        if (v21 > 1) {
                            v21 = v21 - 1;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                v26 = v18->f0x14_32;
                if (v26 != v18->f0x10_32) {
                    v27 = v26;
                } else {
                    sub_14166a740((void *)v18 + 16, (v26 > 1 ? v26 >> 1 : 1) + v26);
                    v27 = v18->f0x14_32;
                }
                v28 = (void *)v18->f0x18_64;
                v18->f0x14_32 = v27 + 1;
                *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v27 << 3)) = a2;
            }
        }
        if (a4 != 0) {
            sub_140314900(a1, v17, 1, 0, 0);
        }
    continue_b16:
        v3 = v3 + 4;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    return;
}
