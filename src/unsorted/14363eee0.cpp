#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363eee0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140f7b380.h"
#include "unsorted/141ae9640.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/14363eeb0.h"
#include "unsorted/144f96a30.h"

void class_14647e7d0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14363eee0_32 *v1;
    struct s_14363eee0_33 *v2;
    struct s_14363eee0_34 *v3;
    uint32_t v4, v11;
    void *v5, *v12;
    uint64_t v6, v13;
    struct s_14363eee0_35 *v7;
    struct s_140f7b380_0 *v8;
    struct s_14363eee0_36 *v9;
    struct s_14363eee0_37 *v10;

    v1 = (struct s_14363eee0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14363eee0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_14363eee0_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0x5c496c1e)   == 0) goto continue_b7;
                    v8 = (struct s_140f7b380_0 *)v7->f0x28_64;
                    if (this->f0x10_8 != 1) {
                        sub_140f7b380(v8, 1); return;
                    }
                    sub_1430d09a0(v8); return;
                }
            continue_b7:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b8:
            v3 = (struct s_14363eee0_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v9 = (struct s_14363eee0_36 *)v1->f0x10_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_14363eee0_37 *)v9->f0x20_64;
    for (;;) {
        v11 = v10->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v10->f0x10_64;
            v13 = 0;
            do {
                v7 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0x5c496c1e)   == 0) goto continue_b16;
                    v8 = (struct s_140f7b380_0 *)v7->f0x28_64;
                    if (this->f0x10_8 != 1) {
                        sub_140f7b380(v8, 1); return;
                    }
                    sub_1430d09a0(v8); return;
                }
            continue_b16:
                v13 = v13 + 8;
            } while ((uint64_t)v11 << 3 != v13);
        }
        v10 = (struct s_14363eee0_37 *)v10->f0x28_64;
        if (v10 == NULL) break;
    }
    return;
}
