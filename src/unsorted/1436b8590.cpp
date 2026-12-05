#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b8590.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140102410.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/1418b7760.h"
#include "unsorted/142fec420.h"
#include "unsorted/143694bc0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145072460.h"

void class_1464a6000::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v9, v12, v13, v15, v16;
    uint64_t v2;
    struct s_1436b8590_33 *v3;
    void *v6, *v7, *v10;
    struct s_1418b7e20_0 *v8;
    struct s_1436b8590_34 *v11;
    struct s_1436b8590_32 *v14;
    uint128_t local_30;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if (this->f0x988_64 == 0) {
        v1 = this->f0x58_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                            if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v7)) + 48) & 0x1f)) & 1) {
                                v8 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                                v9 = this->f0x1f8_32;
                                if (v9 == 0x1ffff) {
                                    v10 = NULL;
                                } else {
                                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v12 = v9 & 0x1ffff;
                                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                                    if ((~v13 & v11->f0x30_32) != 0) {
                                        v10 = NULL;
                                    } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                                        v10 = NULL;
                                    } else {
                                        v10 = (void *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                                    }
                                }
                                local_30 = 0;
                                this->f0x988_64 = ((uint64_t)(sub_1418b7e20(v8, v10, ((struct s_1400016d0_33 *)(v7)), 0x372c69a3, 0, __unset(stack_30), __unset(stack_38))));
                            }
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_1436b8590_32 *)this->f0x980_64;
    if (v14 == NULL) {
        a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
        return;
    }
    sub_142ff4e90(a2, v14, ((struct s_1400016d0_33 *)(sub_144fa4640(this->f0x58_32))), ((struct s_1400ca9a0_35 *)(((char *)((void *)this)) + 48)), ((uint64_t)(sub_144fa4640(this->f0x58_32))));
    v15 = this->f0x28_32;
    if (v15 == 1) {
        v16 = 0;
    } else {
        if (v15 != 3) {
            a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
            return;
        }
        if ((*(uint8_t *)(this->f0x980_64 + 136) & 1) == 0) {
            a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
            return;
        }
        v16 = 4;
    }
    a2->f0x1c0_32 = v16;
    a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
    return;
}
