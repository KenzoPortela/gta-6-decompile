#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d74dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140203f50.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145b5afe0.h"

void class_146336cf0__vf6(uint64_t a1, struct s_141d74dc0_1 *a2, struct s_141d74dc0_2 *a3)
{
    struct s_141d74dc0_32 *v1;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v7;
    void *v4, *v11;
    float v5;
    struct s_141d74dc0_33 *v8;
    struct s_141d74dc0_34 *v12;
    uint8_t v13;

    v1 = (struct s_141d74dc0_32 *)a2->f0x18_64;
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_1450c9890(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_140203f50(v1) == 0) {
            return;
        }
    }
    v2 = a3->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)a3 + v3;
        v5 = *(float_u *)(v4 + 80);
        if (v5 != 0.0f) {
            v6 = *(uint32_u *)(v4 + 48);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10) {
                            v11 = (void *)v8->f0x0_64;
                            if (v11 != NULL) {
                                v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                                v13 = *(uint8_t *)((void *)v12 + 48);
                                if (v13 != 3) {
                                    if (v13 != 2) goto L_b8;
                                    v12 = (struct s_141d74dc0_34 *)sub_144eb3750(v12->f0x9c_32);
                                    if (v12 == NULL) goto L_b8;
                                }
                                if ((uint8_t)sub_144e238f0(v12->f0x9c_32) != 0) {
                                    sub_145b5afe0(v1, v5);
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b8:
        v3 = v3 + 120;
        if ((uint64_t)v2 * 120 == v3) break;
    }
    return;
}
