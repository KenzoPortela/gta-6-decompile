#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd9e10.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14044cb70.h"
#include "unsorted/141a22760.h"
#include "unsorted/141bf4540.h"
#include "unsorted/142fd9d10.h"
#include "unsorted/144b096f0.h"
#include "unsorted/14546c910.h"

int32_t class_1463af270::vf27(int32_t a2, uint32_t a3)
{
    struct s_142fd9e10_33 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14;
    bool v5, v13;
    void *v7, *v15;
    struct class_1463bbf80 *v8;
    struct s_142fd9e10_32 *v9;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    if ((this->f0xca_8 & 1) == 0) {
                        return 0;
                    }
                    return 1;
                }
                if (a3 != 0) {
                    return 0;
                }
                v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v2 = v1->f0x20_64;
                for (;;) {
                    if ((uint32_t)v2 == 0x1fffe) {
                        __trap("bp");
                    }
                    v3 = (uint64_t)(uint32_t)v2 << 2;
                    v4 = v1->f0x20_64;
                    v5 = v2 == v4;
                    v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
                    if (v2 != v4) {
                        v2 = v5 ? v2 : v4;
                    } else {
                        break;
                    }
                }
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_1463bbf80 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1463bbf80 *)(v8))->ctor(0, 0, 1, 0);
                sub_14020d670(((struct s_1401774e0_36 *)(this)), ((struct s_1401774e0_36 *)(v8)), 0);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                if ((this->f0xca_8 & 1) == 0) {
                    return 0;
                }
                sub_14546c910(((struct s_1401774e0_36 *)(this)), 1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0x1fffe) {
                    __trap("bp");
                }
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 != v12) {
                    v10 = v13 ? v10 : v12;
                } else {
                    break;
                }
            }
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_1463bbf80 *)(((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10));
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v8);
            }
            ((struct class_1466dac00 *)((struct class_1466dac00 *)v8))->ctor_2(0);
            sub_14020d670(((struct s_1401774e0_36 *)(this)), ((struct s_1401774e0_36 *)(v8)), 0);
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}
