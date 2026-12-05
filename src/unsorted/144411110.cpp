#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144411110.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140502de0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/141926880.h"
#include "unsorted/1444110a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145453850.h"

int32_t class_14660deb0::vf4(struct s_144411110_1 *a2)
{
    void *v1, *v7, *v10, *v26;
    struct s_144411110_32 *v2;
    struct s_144411110_33 *v3;
    uint32_t v4, v8, v15, v18, v23, v24, v25;
    struct s_144411110_34 *v5;
    uint64_t v6, v9, v12, v14, v19, v21, v22, v27, v28;
    struct s_144411110_36 *v11;
    struct s_144411110_35 *v13;
    struct s_144411110_37 *v16;
    uint8_t v17;
    struct s_144411110_38 *v20;

    v1 = (void *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144411110_32 *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144411110_33 *)v2->f0x0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x10_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144411110_34 *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)VCALL(v5, 50)(v5, __noarg, v4)   == 0) {
            return 0;
        }
        v6 = VCALL(v5, 1)(v5, 0x289130d0);
        v7 = (void *)v5->f0x0_64;
        if ((uint8_t)v6 == 0) {
            if ((uint8_t)VTCALL(v7, 1)(v5, 0x62a60362)   == 0) {
                return 0;
            }
            v8 = v5->f0x1c_32;
            if (v8 != 0) {
                v5 = (struct s_144411110_34 *)v5->f0x20_64;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(((char *)((void *)v5)) + v9);
                    v11 = (struct s_144411110_36 *)VCALL(v10, 7)(v10);
                    if (v11 == NULL || (v11 == v1 && this->f0x14_8 == 0)) goto continue_144411250;
                    v12 = ((uint64_t)(sub_140de5ee0(v11->f0x9c_32)));
                    if (v12 == 0 || *(uint32_u *)(v12 + (uint64_t)v2->f0x18_32 * 1392 + 176) != this->f0x18_32) {
                        return 0;
                    }
                continue_144411250:
                    v9 = v9 + 8;
                } while ((uint64_t)v8 << 3 != v9);
            }
        } else {
            v13 = (struct s_144411110_35 *)VTCALL(v7, 10)(v5);
            if (v13 == NULL) {
                return 0;
            }
            v14 = ((uint64_t)(sub_140de5ee0(v13->f0x9c_32)));
            if (v14 == 0) {
                return 0;
            }
            if (*(uint32_u *)(v14 + (uint64_t)v2->f0x18_32 * 1392 + 176) != this->f0x18_32) {
                return 0;
            }
        }
    }
    v15 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (this->f0x15_8 != 1) {
        return v15;
    }
    v16 = (struct s_144411110_37 *)sub_145453850(v1);
    if (v16 == NULL) {
        return 0;
    }
    if (v16->f0x1d8_8 != 0) {
        return 0;
    }
    v17 = this->f0x14_8;
    v18 = this->f0x18_32;
    v19 = v16->f0x28_16;
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v21 = 0;
    v22 = 16;
    do {
        if (v21 >= v19) goto continue_144411340;
        v23 = *(uint32_u *)(v16->f0x20_64 + v22);
        if (v23 == 0x1ffff) goto continue_144411340;
        v24 = v23 & 0x1ffff;
        v25 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v20->f0x30_32) != 0 || (v25 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_144411340;
        v26 = (void *)v20->f0x0_64;
        v27 = v24 * v20->f0x8_32 + (uint64_t)v26;
        if (v26 == NULL || (((v27 != (uint64_t)v1) | v17) & 1) == 0) goto continue_144411340;
        v28 = ((uint64_t)(sub_140de5ee0(*(uint32_u *)(v27 + 156))));
        if (v28 == 0 || *(uint32_u *)(v28 + (uint64_t)v2->f0x18_32 * 1392 + 176) != v18) {
            return 0;
        }
    continue_144411340:
        v21 = v21 + 1;
        v22 = v22 + 24;
    } while (v22 != 208);
    return v15;
}
