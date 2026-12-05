#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144325320.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14120a580.h"
#include "unsorted/1443252d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465d32c0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144325320_32 *v1;
    struct s_144325320_33 *v2;
    struct s_144325320_36 *v3;
    struct s_144325320_37 *v4;
    uint32_t v5, v10;
    void *v6, *v11;
    uint64_t v7, v12;
    struct s_144325320_35 *v8;
    struct s_144325320_34 *v9;
    uint32_t local_34;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return 0;
    }
    v1 = (struct s_144325320_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144325320_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_144325320_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_144325320_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b20;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = ((struct s_144325320_35 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x9515e90a)   != 0) goto break_b22;
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b20:
            v4 = (struct s_144325320_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_144325320_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b11;
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v8 = ((struct s_144325320_35 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x9515e90a)   != 0) goto break_b22;
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b11:
            v9 = (struct s_144325320_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b22:
    sub_14120a580(&local_34, ((struct s_1403c5e10_32 *)(v8->f0x30_64)));
    if (local_34 == this->f0x10_32) {
        return ((uint64_t)&local_34 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
