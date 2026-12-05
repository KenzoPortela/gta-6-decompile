#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442acdc0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/144f96a30.h"

void class_1465d95e0__vf1(uint64_t a1, struct s_1442acdc0_1 *a2)
{
    struct s_1442acdc0_32 *v1;
    struct s_1442acdc0_33 *v2;
    struct s_1442acdc0_36 *v3;
    struct s_1442acdc0_37 *v4;
    uint32_t v5, v10;
    void *v6, *v11;
    uint64_t v7, v12;
    struct s_1442acdc0_35 *v8;
    struct s_1442acdc0_34 *v9;

    v1 = (struct s_1442acdc0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442acdc0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1442acdc0_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1442acdc0_37 *)v3->f0x20_64;
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xb29ebe07)   != 0) {
                        v8->f0x4c_8 = v8->f0x4c_8 | 1;
                        return;
                    }
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b17:
            v4 = (struct s_1442acdc0_37 *)v4->f0x28_64;
        } while (v4 != NULL);
    } else {
        v9 = (struct s_1442acdc0_34 *)v2->f0x20_64;
        do {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b8;
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v8 = *(ptr_u *)(v11 + v12);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xb29ebe07)   != 0) {
                        v8->f0x4c_8 = v8->f0x4c_8 | 1;
                        return;
                    }
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b8:
            v9 = (struct s_1442acdc0_34 *)v9->f0x28_64;
        } while (v9 != NULL);
    }
    return;
}
