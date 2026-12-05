#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bcb80.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/141777370.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f96a30.h"

void class_1465d9660__vf1(uint64_t a1, struct s_1420bcb80_1 *a2)
{
    struct s_1420bcb80_32 *v1;
    struct s_1420bcb80_33 *v2;
    struct s_1420bcb80_34 *v3;
    struct s_1420bcb80_35 *v4;
    struct s_1420bcb80_38 *v5;
    struct s_1420bcb80_39 *v6;
    uint32_t v7, v12;
    void *v8, *v13;
    uint64_t v9, v14;
    struct s_1420bcb80_37 *v10;
    struct s_1420bcb80_36 *v11;

    v1 = (struct s_1420bcb80_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1420bcb80_33 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v3 = (struct s_1420bcb80_34 *)sub_144eda700(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1420bcb80_35 *)v2->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_1420bcb80_38 *)v2->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_1420bcb80_39 *)v5->f0x20_64;
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b18;
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + v9);
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0xb29ebe07)   != 0) {
                        v10->f0x3c_32 = v3->f0x10c88_32;
                        return;
                    }
                }
                v9 = v9 + 8;
            } while ((uint64_t)v7 << 3 != v9);
        continue_b18:
            v6 = (struct s_1420bcb80_39 *)v6->f0x28_64;
        } while (v6 != NULL);
    } else {
        v11 = (struct s_1420bcb80_36 *)v4->f0x20_64;
        do {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b21;
            v13 = (void *)v11->f0x10_64;
            v14 = 0;
            do {
                v10 = *(ptr_u *)(v13 + v14);
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0xb29ebe07)   != 0) {
                        v10->f0x3c_32 = v3->f0x10c88_32;
                        return;
                    }
                }
                v14 = v14 + 8;
            } while ((uint64_t)v12 << 3 != v14);
        continue_b21:
            v11 = (struct s_1420bcb80_36 *)v11->f0x28_64;
        } while (v11 != NULL);
    }
    return;
}
