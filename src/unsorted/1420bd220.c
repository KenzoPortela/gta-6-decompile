#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bd220.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/141777370.h"
#include "unsorted/1420bcb80.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465d90f0__vf4(uint64_t a1, struct s_1420bd220_1 *a2)
{
    struct s_1420bd220_32 *v1;
    struct s_1420bd220_33 *v2;
    struct s_1420bd220_34 *v3;
    struct s_1420bd220_38 *v4;
    struct s_1420bd220_36 *v5;
    struct s_1420bd220_39 *v6;
    uint32_t v7, v11, v15;
    void *v8, *v12;
    uint64_t v9, v13;
    struct s_1420bd220_35 *v10;
    struct s_1420bd220_37 *v14;

    v1 = (struct s_1420bd220_32 *)sub_144f96a30(a2->f0x80_64);
    v2 = (struct s_1420bd220_33 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420bd220_34 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1420bd220_38 *)v1->f0x10_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = (struct s_1420bd220_39 *)v4->f0x20_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b19;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v5 = *(ptr_u *)(v8 + v9);
                    if (v5 != NULL) {
                        if ((uint8_t)VCALL(v5, 0)(v5, 0xb29ebe07)   != 0) goto break_b8;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            continue_b19:
                v6 = (struct s_1420bd220_39 *)v6->f0x28_64;
                if (v6 == NULL) {
                    v5 = NULL;
                    break;
                }
            }
        }
    } else {
        v10 = (struct s_1420bd220_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b22;
            v12 = (void *)v10->f0x10_64;
            v13 = 0;
            do {
                v5 = *(ptr_u *)(v12 + v13);
                if (v5 != NULL) {
                    if ((uint8_t)VCALL(v5, 0)(v5, 0xb29ebe07)   != 0) goto break_b8;
                }
                v13 = v13 + 8;
            } while ((uint64_t)v11 << 3 != v13);
        continue_b22:
            v10 = (struct s_1420bd220_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                v5 = NULL;
                break;
            }
        }
    }
break_b8:
    v14 = (struct s_1420bd220_37 *)sub_144eda700(v2->f0x9c_32);
    if (v5 == NULL || v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0x10c88_32 != v5->f0x3c_32;
    }
    return v15;
}
