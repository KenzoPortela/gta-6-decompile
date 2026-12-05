#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364dc40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140af8330.h"
#include "unsorted/144f96a30.h"

int8_t class_146483610__vf6(uint64_t a1, struct s_14364dc40_1 *a2)
{
    struct s_14364dc40_32 *v1;
    struct s_14364dc40_33 *v2;
    struct s_14364dc40_36 *v3;
    struct s_14364dc40_37 *v4;
    uint32_t v5, v9, v11;
    void *v6, *v12;
    uint64_t v7, v13;
    struct s_14364dc40_35 *v8;
    struct s_14364dc40_34 *v10;

    v1 = (struct s_14364dc40_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14364dc40_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14364dc40_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14364dc40_37 *)v3->f0x20_64;
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x6c0b56e7)   != 0) {
                        v9 = v8->f0x24_32 | v8->f0x20_32;
                        return v9 != 0;
                    }
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b17:
            v4 = (struct s_14364dc40_37 *)v4->f0x28_64;
        } while (v4 != NULL);
        return 0;
    }
    v10 = (struct s_14364dc40_34 *)v2->f0x20_64;
    do {
        v11 = v10->f0xc_32;
        if (v11 == 0) goto continue_b8;
        v12 = (void *)v10->f0x10_64;
        v13 = 0;
        do {
            v8 = *(ptr_u *)(v12 + v13);
            if (v8 != NULL) {
                if ((uint8_t)VCALL(v8, 0)(v8, 0x6c0b56e7)   != 0) {
                    v9 = v8->f0x24_32 | v8->f0x20_32;
                    return v9 != 0;
                }
            }
            v13 = v13 + 8;
        } while ((uint64_t)v11 << 3 != v13);
    continue_b8:
        v10 = (struct s_14364dc40_34 *)v10->f0x28_64;
    } while (v10 != NULL);
    return 0;
}
