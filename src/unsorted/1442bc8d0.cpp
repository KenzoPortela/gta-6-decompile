#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bc8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140e77600.h"
#include "unsorted/141cbe230.h"
#include "unsorted/142bf6680.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void *class_1465ce960::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_1442bc8d0_32 *v1;
    struct s_1442bc8d0_33 *v2;
    struct s_1442bc8d0_34 *v3;
    struct s_1442bc8d0_37 *v4;
    struct s_1442bc8d0_38 *v5;
    uint32_t v6, v11, v14, v16;
    void *v7, *v12;
    uint64_t v8, v13, v15;
    struct s_1442bc8d0_36 *v9;
    struct s_1442bc8d0_35 *v10;
    uint8_t local_44[4];

    v1 = (struct s_1442bc8d0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a3)), 0);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if (sub_144e6ea40(v1->f0x9c_32) == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_1442bc8d0_33 *)sub_144f96a30(a3->f0x80_64);
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v3 = (struct s_1442bc8d0_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442bc8d0_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v5 = (struct s_1442bc8d0_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b19;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v9 = ((struct s_1442bc8d0_36 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v9 != NULL) {
                    if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) goto break_b22;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b19:
            v5 = (struct s_1442bc8d0_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
        }
    } else {
        v10 = (struct s_1442bc8d0_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = ((struct s_1442bc8d0_36 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) goto break_b22;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442bc8d0_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
        }
    }
break_b22:
    if (sub_140b961d0(v9->f0x20_32) == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if ((int32_t)v9->f0x24_32 < 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v14 = (uint32_t)sub_142bf6680(((struct s_140e77940_0 *)(((char *)((void *)v9)) + 32)), v1, 0);
    if (v14 == 0x4c5dd09a) {
        if ((v9->f0x30_8 & 2) != 0) {
            v15 = 36;
        } else {
            v15 = ((uint64_t)(uint8_t)sub_140e78810(((struct s_140e77940_0 *)(((char *)((void *)v9)) + 32)), v1, local_44) << 2) + 32;
        }
        v16 = *(uint32_u *)(((char *)((void *)this)) + v15);
    } else if (v14 == 0xcadd9676) {
        v16 = this->f0x1c_32;
    } else {
        if (v14 == 0x8451f94f) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v16 = this->f0x18_32;
    }
    *(uint32_u *)a2 = v16;
    return a2;
}
