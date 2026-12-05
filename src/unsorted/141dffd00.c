#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dffd00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140090e10.h"
#include "unsorted/140198500.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406dea10.h"
#include "unsorted/1453b77f0.h"

int32_t sub_141dffd00(struct s_141dffd00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141dffd00_32 *v4;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x48000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6d8;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x7fff) << 2)) & v4->f0x30_32) == 0 && v4->f0x0_64 != 0) {
        return sub_141dffd60(a1, a2, a3, a4, a5);
    }
    return 0;
}

int32_t sub_141dffd60(struct s_141dffd60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v6, v9, v13, v15;
    uint64_t v3, v11, v12, v18;
    struct s_141dffd60_32 *v5;
    void *v7, *v10, *v14, *v19, *v20;
    struct s_141dffd60_33 *v8;
    uint8_t v16;
    struct s_141dffd60_34 *v17;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a5;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x48000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = *(ptr_u *)&g_14ab7f6d8;
    v6 = v4 & 0x7fff;
    if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0) {
        return 0;
    }
    v7 = (void *)v5->f0x0_64;
    *(uint64_u *)&local_58[16] = a2;
    local_60 = a3;
    local_5c = a4;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_141dffd60_33 *)sub_14057b270(*(uint64_u *)(v7 + v6 * v5->f0x8_32 + 8));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x1c_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)v8->f0x20_64;
    v11 = a1->f0x10_64;
    *(uint64_u *)&local_58[8] = *(uint64_u *)&g_14ab5d000;
    v12 = 0;
    v13 = 0;
    do {
        v14 = v10 + v12;
        sub_140198500(*(uint64_u *)v14, local_58);
        if (v11 == *(uint64_u *)local_58) {
            v15 = local_5c;
            if ((uint32_t)*(int8_t *)(v14 + 19) == v2) {
                v16 = *(uint8_t *)(v14 + 18);
                if ((v15 >> ((uint32_t)v16 & 0x1f)) & 1) {
                    sub_140198500(*(uint64_u *)(v14 + 8), local_58);
                    v17 = *(ptr_u *)&local_58[8];
                    v18 = sub_1453b77f0(v17->f0x0_32, v17->f0x8_64, *(uint64_u *)local_58);
                    if (v18 != 0) {
                        v19 = *(ptr_u *)&local_58[16];
                        if ((int32_t)v13 >= (int32_t)local_60) {
                            return v13;
                        }
                        v20 = v19 + ((int64_t)(int32_t)v13 << 4);
                        *(uint64_u *)v20 = v18;
                        *(uint8_t *)(v20 + 8) = v16;
                        *(uint8_t *)(v20 + 9) = *(uint8_t *)(v14 + 17);
                        *(uint8_t *)(v20 + 10) = *(uint8_t *)(v14 + 16);
                        v13 = v13 + 1;
                        goto continue_b13;
                    }
                }
            }
        }
        v13 = v13;
    continue_b13:
        v12 = v12 + 24;
    } while (((uint64_t)v9 << 3) + ((uint64_t)v9 << 4) != v12);
    return v13;
}
