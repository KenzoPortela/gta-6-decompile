#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145584bc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145ef5140.h"

void sub_145584bc0(struct s_145584bc0_0 *a1, uint32_t a2, uint32_t a3, struct s_145584bc0_3 *a4)
{
    void *v1, *v7, *v9, *v13, *v16, *v17, *v19, *v21;
    uint8_t v2;
    struct s_145584bc0_33 *v3;
    uint64_t v4, v5, v6, v10, v11, v18, v20;
    uint32_t v8, v12, v14, v15;

    a4->f0x4_32 = 0;
    if (a2 != 1) {
        if (a2 != 0) {
            return;
        }
        v1 = (void *)a1->f0x30_64;
        if (v1 == NULL) {
            return;
        }
        v2 = *(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
        if (v2 == 30) {
            return;
        }
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 160);
        if (v3 == NULL || (v3->f0x12_8 & 4) != 0) {
            return;
        }
        v4 = v3->f0x18_64;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = v4 + 224;
    } else {
        if (a3 <= 8) {
            v7 = (void *)a1 + ((uint64_t)a3 << 4);
            v8 = *(uint32_u *)(v7 + 692);
            if (v8 == 0) {
                return;
            }
            v9 = *(ptr_u *)(v7 + 696);
            v10 = 0;
            for (;;) {
                v11 = *(uint64_u *)(*(uint64_u *)(v9 + v10) + 80);
                if (v11 != 0) {
                    v12 = a4->f0x4_32;
                    if (v12 == a4->f0x0_32) {
                        v13 = (void *)a4 + 16;
                        v14 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                        if (v14 < 9) {
                            v15 = v12;
                            v16 = v13;
                        } else {
                            v16 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                            v15 = a4->f0x4_32;
                        }
                        if (v15 != 0) {
                            memcpy(v16, a4->f0x8_64, (uint64_t)v15 << 3);
                        }
                        v17 = (void *)a4->f0x8_64;
                        if (((v17 == NULL) | (v13 == v17)) == 0) {
                            sub_144d9c130(v17);
                        }
                        a4->f0x8_64 = (uint64_t)v16;
                        a4->f0x0_32 = v14;
                        v18 = a4->f0x4_32;
                    } else {
                        v18 = v12;
                        v16 = (void *)a4->f0x8_64;
                    }
                    a4->f0x4_32 = v18 + 1;
                    *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v18 << 3)) = v11 + 224;
                }
                v10 = v10 + 8;
                if ((uint64_t)v8 << 3 == v10) {
                    return;
                }
            }
        }
        if (a3 - 9 > 1) {
            return;
        }
        v19 = (void *)a1->f0x30_64;
        if (v19 == NULL) {
            return;
        }
        v20 = *(uint64_u *)(sub_144f124c0(v19, 0) + 576);
        if (v20 == 0) {
            return;
        }
        v5 = 0;
        v6 = v20 + 224;
    }
    if (a4->f0x0_32 == 0) {
        sub_145ef5140(a4, 1);
        v5 = a4->f0x4_32;
    }
    v21 = (void *)a4->f0x8_64;
    a4->f0x4_32 = v5 + 1;
    *(uint64_u *)(v21 + ((uint64_t)(uint32_t)v5 << 3)) = v6;
    return;
}
