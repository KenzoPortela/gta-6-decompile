#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bbe80.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"

int32_t class_1465ce9d0__vf5(uint64_t a1, uint64_t a2, struct s_1442bbe80_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v7, v12;
    uint64_t v2, v3, v9, v13, v15;
    struct s_1442bbe80_33 *v4;
    struct s_1442bbe80_35 *v5;
    struct s_1442bbe80_36 *v6;
    void *v8, *v10, *v14, *v16;
    struct s_1442bbe80_34 *v11;

    v1 = *(uint32_u *)(sub_144ecff10(a3->f0x8_64) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = sub_140066b50(sub_144e6e9f0(v2), 0x3f42a2b30);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rsi;
        }
    }
    v4 = (struct s_1442bbe80_33 *)a3->f0x40_64;
    if (v4 == NULL) {
        v5 = (struct s_1442bbe80_35 *)a3->f0x38_64;
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return rsi;
        }
        v6 = (struct s_1442bbe80_36 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b18;
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + v9);
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0x29432610)   != 0) {
                        rsi = 0;
                        return rsi;
                    }
                }
                v9 = v9 + 8;
            } while ((uint64_t)v7 << 3 != v9);
        continue_b18:
            v6 = (struct s_1442bbe80_36 *)v6->f0x28_64;
            if (v6 == NULL) {
                return rsi;
            }
        }
    }
    v11 = (struct s_1442bbe80_34 *)v4->f0x20_64;
    for (;;) {
        v12 = v11->f0xc_32;
        if (v12 == 0) {
            v13 = v12;
        } else {
            v14 = (void *)v11->f0x10_64;
            v13 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14 + v15);
                if (v16 != NULL) {
                    if ((uint8_t)VCALL(v16, 0)(v16, 0x29432610)   != 0) {
                        rsi = 0;
                        return rsi;
                    }
                }
                v15 = v15 + 8;
            } while (v13 != v15);
        }
        v11 = (struct s_1442bbe80_34 *)v11->f0x28_64;
        if (v11 == NULL) {
            rsi = (v13 & 0xffffffffffffff00) | 1;
            return rsi;
        }
    }
}
