#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d75b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/1442c1e50.h"
#include "unsorted/1442d77a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

void sub_1442d75b0(uint64_t a1, struct s_1442d75b0_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442d7620(*(uint64_u *)v1);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int32_t sub_1442d7620(struct s_1442d7620_0 *a1)
{
    struct s_1442d7620_32 *v1, *v8;
    struct s_1442d7620_33 *v2;
    struct s_1442d7620_34 *v3, *v9;
    uint32_t v4, v10, v16;
    void *v5, *v11;
    uint64_t v6, v12, v13, v17;
    struct s_1442d7620_35 *v7;
    struct s_1442d7620_36 *v14;
    struct s_1442d7620_37 *v15;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_1442d7620_32 *)a1->f0x10_64;
    v2 = (struct s_1442d7620_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1442d7620_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 != NULL) {
                if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) break;
            }
            v6 = v6 + 8;
            if ((uint64_t)v4 << 3 == v6) goto continue_b7;
        }
    L_b9:
        v8 = (struct s_1442d7620_32 *)a1->f0x10_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_1442d7620_34 *)v8->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v11 + v13);
                    if (v14 == NULL) goto continue_b15;
                    if ((uint8_t)VCALL(v14, 0)(v14, 0x8d3c5cab)   == 0) goto continue_b15;
                    if (v7 == NULL) {
                        return 0;
                    }
                    sub_1442c1f40(v14);
                    v15 = (struct s_1442d7620_37 *)sub_140b961d0(v7->f0x20_32);
                    v16 = (v12 & 0xffffffffffffff00) | 1;
                    if (v15 == NULL) {
                        return v16;
                    }
                    if (!(((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1)) {
                        return v16;
                    }
                    if ((uint8_t)sub_1442c47b0(v7->f0xc8_32) != 0 || v14->f0x34_32 != 0x8451f94f) {
                        return v16;
                    }
                    v17 = sub_144d9f7c0(v2->f0x9c_32);
                    if (v17 == 0) {
                        return v16;
                    }
                    *(ptr_u *)local_68 = v7;
                    *(ptr_u *)local_58 = local_68;
                    *(ptr_u *)&local_58[8] = (void *)sub_1442d77a0;
                    *(uint64_u *)&local_68[8] = v17;
                    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_58);
                    return v16;
                continue_b15:
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_1442d7620_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    continue_b7:
        v3 = (struct s_1442d7620_34 *)v3->f0x28_64;
        if (v3 == NULL) {
            v7 = NULL;
            goto L_b9;
        }
    }
}
