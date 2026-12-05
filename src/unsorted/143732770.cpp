#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143732770.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1426f5340.h"
#include "unsorted/14296bb30.h"
#include "unsorted/14345e650.h"
#include "unsorted/1437326e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f03110.h"
#include "unsorted/1450caf90.h"

int32_t class_1464eedd0::vf6(struct s_143732770_1 *a2, void *a3)
{
    uint64_t rbx;
    struct s_143732770_32 *v1;
    struct s_1450caf90_0 *v2;
    uint8_t v3;
    struct s_143732770_33 *v4;
    uint32_t v5, v7, v8, v12, v14, v15;
    struct s_143732770_34 *v6;
    void *v9, *v16, *v23, *v24;
    struct s_1450caf90_0 *v10;
    struct s_143732770_35 *v11;
    struct s_143732770_36 *v13;
    struct s_143732770_37 *v17;
    uint64_t v18, v19, v20, v22;
    bool v21;

    v1 = (struct s_143732770_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_1450caf90_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v3 = (v2 != NULL) & (v1 != NULL);
    if (v3 != 1) {
        return (rbx & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_143732770_33 *)a2->f0x50_64;
    if (v4 != NULL && v4->f0x10_32 == 52) {
        v5 = v4->f0xb8_32;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32));
                    goto L_b16;
                }
            }
        }
    }
    v11 = (struct s_143732770_35 *)sub_144f03110(v1->f0x9c_32);
    if (v11 == NULL) {
        v10 = NULL;
    } else {
        v12 = v11->f0x50_32;
        if (v12 == 0x1ffff) {
            v10 = (struct s_1450caf90_0 *)sub_14296bb30(v11->f0x8_64);
        } else {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) {
                v10 = (struct s_1450caf90_0 *)sub_14296bb30(v11->f0x8_64);
            } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v10 = (struct s_1450caf90_0 *)sub_14296bb30(v11->f0x8_64);
            } else {
                v16 = (void *)v13->f0x0_64;
                if (v16 == NULL) {
                    v10 = (struct s_1450caf90_0 *)sub_14296bb30(v11->f0x8_64);
                } else {
                    v10 = ((struct s_1400016d0_33 *)(((char *)(v16)) + v14 * v13->f0x8_32));
                }
            }
        }
    }
L_b16:
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v18 = v17->f0x20_64;
    for (;;) {
        if ((uint32_t)v18 == 0x1fffe) break;
        v19 = (uint64_t)(uint32_t)v18 << 2;
        v20 = v17->f0x20_64;
        v21 = v18 == v20;
        v17->f0x20_64 = v21 ? (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000) : v20;
        if (v18 == v20) {
            v17->f0x10_32 = v17->f0x10_32 + 1;
            v22 = v17->f0x28_64 + v19;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v17->f0x30_32;
            v23 = (void *)v17->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v17->f0x8_32 * (uint32_t)v18;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v24);
            }
            ((struct class_146407d10 *)((struct class_146407d10 *)v24))->ctor(v10, v2);
            *(ptr_u *)a3 = v24;
            return (rbx & 0xffffffffffffff00) | v3;
        }
        v18 = v21 ? v18 : v20;
    }
    __trap("bp");
}
