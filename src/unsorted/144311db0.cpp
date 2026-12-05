#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144311db0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1433f9240.h"
#include "unsorted/144f96a30.h"

__regs_t class_1465d3870__vf1(uint64_t a1, struct s_144311db0_1 *a2)
{
    uint128_t xmm0;
    struct s_144311db0_32 *v1;
    struct s_144311db0_33 *v2;
    struct s_144311db0_37 *v3;
    uint32_t v4, v9;
    void *v5, *v10;
    uint64_t v6, v11;
    struct s_144311db0_35 *v7;
    struct s_144311db0_34 *v8;

    v1 = (struct s_144311db0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_144311db0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v1 = (struct s_144311db0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
        v3 = ((struct s_144311db0_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b17;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 != NULL) {
                    v1 = (struct s_144311db0_32 *)VCALL(v7, 0)(v7, 0x9515e90a,   &xmm0);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        return __tailcall(sub_144311e90(((struct s_144311e90_0 *)(v7))));
                    }
                }
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b17:
            v3 = (struct s_144311db0_37 *)v3->f0x28_64;
        } while (v3 != NULL);
    } else {
        v8 = (struct s_144311db0_34 *)v2->f0x20_64;
        do {
            v9 = v8->f0xc_32;
            if (v9 == 0) goto continue_b8;
            v10 = (void *)v8->f0x10_64;
            v11 = 0;
            do {
                v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                if (v7 != NULL) {
                    v1 = (struct s_144311db0_32 *)VCALL(v7, 0)(v7, 0x9515e90a,   &xmm0);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        return __tailcall(sub_144311e90(((struct s_144311e90_0 *)(v7))));
                    }
                }
                v11 = v11 + 8;
            } while ((uint64_t)v9 << 3 != v11);
        continue_b8:
            v8 = (struct s_144311db0_34 *)v8->f0x28_64;
        } while (v8 != NULL);
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_144311e90(struct s_144311e90_0 *a1)
{
    a1->f0x58_64 = 0;
    a1->f0x20_8 = a1->f0x20_8 & 0xef;
    ((struct class_146401cd0 *)((struct class_146401cd0 *)a1))->vf6();
    a1->f0x80_32 = 0xffffffff;
    a1->f0x78_32 = 0;
    return;
}
