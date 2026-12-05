#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145302990.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14519f120.h"

void sub_145302990(struct s_145302990_0 *a1)
{
    struct s_145302990_32 *v1;
    uint32_t v2, v8;
    void *v3, *v9;
    uint64_t v4, v6, v10, v11, v13, v14;
    struct s_145302990_33 *v5;
    struct s_145302990_34 *v7;
    struct s_145302990_35 *v12;

    v1 = (struct s_145302990_32 *)a1->f0x8_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b17;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b16;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b16;
            v6 = v5->f0x20_64;
            v7 = (struct s_145302990_34 *)VCALL(a1, 10)(a1);
            v8 = v7->f0x4_32;
            if (v8 == 0) {
                return;
            }
            v9 = (void *)v7->f0x8_64;
            v10 = 0;
            do {
                v11 = (uint64_t)v9 + v10 + 16;
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) goto continue_b12;
                if ((uint8_t)VCALL(v12, 1)(v12, 0xa2b562e8)   != 0) {
                    if ((uint8_t)sub_145302ab0(v12, v6, a1)   == 0) goto continue_b12;
                }
                v13 = *(uint64_u *)v11;
                v14 = *(uint64_u *)(a1->f0x0_64 + 56);
                if (v14 != (uint64_t)class_14647c890__vf7) {
                    if (v14 != (uint64_t)class_14647c8f0__vf7) {
                        ((fn_t)v14)(a1, v13);
                    } else {
                        class_14647c8f0__vf7((struct class_14647c8f0 *)a1, v13);
                    }
                } else {
                    class_14647c890__vf7((struct class_14647c890 *)a1, v13);
                }
            continue_b12:
                v10 = v10 + 32;
            } while ((uint64_t)v8 << 5 != v10);
            return;
        continue_b16:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b17:
        v1 = (struct s_145302990_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

int8_t sub_145302ab0(struct s_145302ab0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1, a2, a3, a1);
        v3 = (uint8_t)v2 | a1->f0x48_8;
    } else {
        v3 = a1->f0x48_8;
    }
    return v3 & 1;
}

void class_14647c890__vf7(struct class_14647c890 *self, uint64_t a2)
{
    struct s_145302ae0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (struct s_145302ae0_32 *)self->f0x10_64;
    v2 = sub_14519fa20(v1, a2);
    if ((int32_t)v2 >= 0 && (uint32_t)v2 < v1->f0x4_32) {
        v3 = (uint64_t)self + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 72;
        v4 = *(uint32_u *)v3;
        if (!((v4 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            *(uint32_u *)v3 = v4 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        }
    }
    return;
}
