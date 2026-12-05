#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e9d70.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1442e9ce0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465caef0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442e9d70_32 *v1;
    struct s_1442e9d70_33 *v2;
    struct s_1442e9d70_34 *v3;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v12;
    struct s_1442e9d70_35 *v7;
    struct s_1442e9d70_36 *v8;
    struct s_1442e9d70_37 *v9;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return 0;
    }
    v1 = (struct s_1442e9d70_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e9d70_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442e9d70_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = ((struct s_1442e9d70_35 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) {
                            return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > f32_fma(this->f0x10_f32, 1000.0f, v7->f0xf0_f32));
                        }
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_1442e9d70_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v8 = (struct s_1442e9d70_36 *)v1->f0x10_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1442e9d70_37 *)v8->f0x20_64;
    for (;;) {
        v10 = v9->f0xc_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v7 = ((struct s_1442e9d70_35 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) {
                        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > f32_fma(this->f0x10_f32, 1000.0f, v7->f0xf0_f32));
                    }
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        }
        v9 = (struct s_1442e9d70_37 *)v9->f0x28_64;
        if (v9 == NULL) {
            return 0;
        }
    }
}
