#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bcec0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/140066af0.h"
#include "unsorted/141884160.h"
#include "unsorted/141884260.h"
#include "unsorted/1442b0430.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

int8_t class_1465d0960::vf5()
{
    struct s_1420bcec0_33 *v1, *v10;
    void *v2, *v5;
    struct s_1420bcec0_34 *v3;
    uint32_t v4;
    uint64_t v6;
    struct s_1420bcec0_35 *v7;
    struct s_1420bcec0_36 *v8, *v9;
    struct s_1420bcec0_32 *v11;
    struct s_1420bcec0_37 *v12;

    v1 = (struct s_1420bcec0_33 *)this->f0x8_64;
    v2 = (void *)(this->f0x10_64 + 32);
    for (;;) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v7, 0)(v7, 0xc9b753b4)   == 0) goto continue_b5;
            v8 = (struct s_1420bcec0_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v7->f0x20_64)), v1->f0x10_32);
            if (v8 == NULL) {
                return 1;
            }
            v9 = (struct s_1420bcec0_36 *)sub_144eda700(v8->f0x9c_32);
            if (v9 == NULL) {
                return 1;
            }
            v10 = (struct s_1420bcec0_33 *)this->f0x8_64;
            if (v10->f0x1c_8 == 1) {
                v11 = (struct s_1420bcec0_32 *)this->f0x10_64;
                if (v11 != NULL) {
                    v12 = (struct s_1420bcec0_37 *)sub_1442b0430(((struct s_1442b0430_0 *)(v11->f0x20_64)));
                    if (v12 != NULL) {
                        v12->f0x38_32 = *(uint32_u *)(((char *)((void *)v9)) + ((int64_t)(int32_t)v10->f0x18_32 << 2) + 0x10ca0);
                    }
                }
            }
            if (v10->f0x1d_8 == 1) {
                sub_141884260(((struct class_14653d730 *)(v9)), v10->f0x14_32, v10->f0x18_32);
            }
            return 1;
        continue_b5:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b6:
        v2 = ((char *)((void *)v3)) + 40;
    }
}
