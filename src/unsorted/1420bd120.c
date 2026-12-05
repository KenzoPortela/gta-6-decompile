#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bd120.h"
#include "unsorted/14002dec0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465d9150__vf4(uint64_t a1, struct s_1420bd120_1 *a2)
{
    struct s_1420bd120_32 *v1;
    uint64_t v2, v9, v14;
    struct s_1420bd120_33 *v3;
    struct s_1420bd120_36 *v4;
    uint32_t v5, v7, v12;
    struct s_1420bd120_37 *v6;
    void *v8, *v13;
    struct s_1420bd120_35 *v10;
    struct s_1420bd120_34 *v11;

    v1 = (struct s_1420bd120_32 *)sub_144f96a30(a2->f0x80_64);
    v2 = sub_144e6ea00(a2, 0);
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420bd120_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1420bd120_36 *)v1->f0x10_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = (struct s_1420bd120_37 *)v4->f0x20_64;
            do {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b17;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + v9);
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0xb29ebe07)   != 0) {
                            return ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v10->f0x20_8 >= v10->f0x21_8);
                        }
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            continue_b17:
                v6 = (struct s_1420bd120_37 *)v6->f0x28_64;
            } while (v6 != NULL);
            v5 = 0;
        }
    } else {
        v11 = (struct s_1420bd120_34 *)v3->f0x20_64;
        do {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b20;
            v13 = (void *)v11->f0x10_64;
            v14 = 0;
            do {
                v10 = *(ptr_u *)(v13 + v14);
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0xb29ebe07)   != 0) {
                        return ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v10->f0x20_8 >= v10->f0x21_8);
                    }
                }
                v14 = v14 + 8;
            } while ((uint64_t)v12 << 3 != v14);
        continue_b20:
            v11 = (struct s_1420bd120_34 *)v11->f0x28_64;
        } while (v11 != NULL);
        v5 = 0;
    }
    return v5;
}
