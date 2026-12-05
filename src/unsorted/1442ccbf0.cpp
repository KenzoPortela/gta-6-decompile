#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ccbf0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b952b0.h"
#include "unsorted/141b379e0.h"
#include "unsorted/142bf4660.h"
#include "unsorted/144f96a30.h"

void *class_1465cd060::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_1442ccbf0_32 *v1;
    uint64_t v2, v8, v13;
    struct s_1442ccbf0_33 *v3;
    struct s_1442ccbf0_36 *v4;
    struct s_1442ccbf0_37 *v5;
    uint32_t v6, v11;
    void *v7, *v12;
    struct s_1442ccbf0_35 *v9;
    struct s_1442ccbf0_34 *v10;
    uint8_t v14;

    v1 = (struct s_1442ccbf0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 8;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v3 = (struct s_1442ccbf0_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442ccbf0_36 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = 8;
            *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
            return a2;
        }
        v5 = (struct s_1442ccbf0_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b17;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v9 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v9 != NULL) {
                    if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) goto break_b19;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b17:
            v5 = (struct s_1442ccbf0_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                v2 = 8;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
                return a2;
            }
        }
    } else {
        v10 = (struct s_1442ccbf0_34 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) goto break_b19;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442ccbf0_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                v2 = 8;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
                return a2;
            }
        }
    }
break_b19:
    if (sub_140b961d0(v9->f0x20_32) == 0 || (int32_t)v9->f0x24_32 < 0) {
        v2 = 8;
    } else {
        v14 = (uint8_t)sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)v9)) + 32)));
        v2 = v14 != 3 ? ((uint64_t)(v14 == 2) << 2) + 8 : 16;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}
