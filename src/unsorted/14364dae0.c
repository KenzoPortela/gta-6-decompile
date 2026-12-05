#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364dae0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404ecec0.h"
#include "unsorted/140be7460.h"
#include "unsorted/144f96a30.h"

uint64_t class_146483610__vf4(uint64_t a1, struct s_14364dae0_1 *a2)
{
    struct s_14364dae0_32 *v1;
    struct s_14364dae0_33 *v2, *v14;
    struct s_14364dae0_36 *v3;
    struct s_14364dae0_37 *v4;
    uint32_t v5, v10, v13;
    void *v6, *v11, *v16;
    uint64_t v7, v12;
    struct s_14364dae0_35 *v8;
    struct s_14364dae0_34 *v9;
    struct s_14364dae0_38 *v15;

    v1 = (struct s_14364dae0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14364dae0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14364dae0_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14364dae0_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x6c0b56e7)   != 0) goto break_b19;
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b17:
            v4 = (struct s_14364dae0_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_14364dae0_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b8;
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v8 = *(ptr_u *)(v11 + v12);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x6c0b56e7)   != 0) goto break_b19;
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b8:
            v9 = (struct s_14364dae0_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v13 = v8->f0x24_32;
    if (v13 == 0) {
        return 0;
    }
    v14 = (struct s_14364dae0_33 *)v1->f0x18_64;
    if (v14 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v14, 0)(v14, 0x299c2d7b)   != 0) {
        v15 = (struct s_14364dae0_38 *)v14->f0x8_64;
        if ((uint8_t)VCALL(v15, 5)(v15, 0xc6d2b81e)   != 0) {
            v16 = (void *)sub_140be7460(v15->f0xbc_32, v15->f0xc0_64, v13);
            if (v16 != NULL) {
                return VCALL(v16, 4)(v16, a2);
            }
        }
    }
    return 0;
}
