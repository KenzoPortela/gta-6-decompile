#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cc6c0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140e789a0.h"
#include "unsorted/141bbe790.h"
#include "unsorted/142bf4760.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void *class_1465cd100::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    uint32_t v1, v6, v11, v14;
    struct s_1442cc6c0_32 *v2;
    struct s_1442cc6c0_33 *v3;
    struct s_1442cc6c0_36 *v4;
    struct s_1442cc6c0_37 *v5;
    void *v7, *v12;
    uint64_t v8, v13, v15;
    struct s_1442cc6c0_35 *v9;
    struct s_1442cc6c0_34 *v10;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a3)), 0) == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = (struct s_1442cc6c0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v2 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v3 = (struct s_1442cc6c0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442cc6c0_36 *)v2->f0x10_64;
        if (v4 == NULL) {
            v1 = 0;
            *(uint32_u *)a2 = v1;
            return a2;
        }
        v5 = (struct s_1442cc6c0_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = ((struct s_1442cc6c0_35 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) goto break_b20;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1442cc6c0_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                v1 = 0;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
    } else {
        v10 = (struct s_1442cc6c0_34 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = ((struct s_1442cc6c0_35 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442cc6c0_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                v1 = 0;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v9->f0x20_32) != 0 && (int32_t)v9->f0x24_32 >= 0) {
        v14 = v9->f0x3c_32;
        if ((uint8_t)sub_140e789a0(v14) == 0) {
            v1 = 0;
            *(uint32_u *)a2 = v1;
            return a2;
        }
        v15 = sub_142bf4760(((struct s_140e77940_0 *)(((char *)((void *)v9)) + 32)));
        v1 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((int32_t)(v14 + ((uint8_t)v15 ^ 1)) > (int32_t)this->f0x10_32) << 2) + 8);
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v1 = 0;
    *(uint32_u *)a2 = v1;
    return a2;
}
