#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141307e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140162d80.h"
#include "unsorted/1411c2580.h"
#include "unsorted/141307ff0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_141307e40(struct class_1461ddc20 *a1, struct s_141307e40_1 *a2)
{
    void *v1, *v3, *v4, *v13, *v14, *v16, *v23;
    uint32_t v2, v6, v9, v10, v19, v20, v21, v22;
    uint64_t v5, v7, v11, v12;
    struct s_141307e40_32 *v8;
    int16_t v15;
    struct s_141307e40_33 *v17;
    uint16_t v18;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = a1->f0x64_32;
    if (v2 == 0) {
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1->f0x68_64;
    v4 = v3;
    v5 = (uint64_t)v2 << 4;
    do {
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_141307edd;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_141307edd;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_141307edd;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_141307edd;
        if ((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a2) goto continue_141307edd;
        v11 = (uint64_t)v4 - (uint64_t)v3;
        if ((int32_t)(uint32_t)(v11 >> 4) < 0) {
            return sub_144d9dab0(v1);
        }
        v12 = (uint64_t)((uint32_t)(v11 >> 4) & 0x7fffffff) << 4;
        v13 = v3 + v12;
        v14 = v13 + 8;
        v15 = *(uint16_u *)v14;
        if (v15 >= 1) {
            *(uint16_u *)v14 = v15 - 1;
            if (v15 != 1) {
                return sub_144d9dab0(v1);
            }
        }
        if (a2->f0x30_8 == 4) {
            v16 = v13 + 4;
            if (*(uint32_u *)v16 != 0x1ffff) {
                sub_141307ff0(v16);
            } else {
                v17 = (struct s_141307e40_33 *)sub_1411c2580(a2->f0x9c_32);
                if (v17 != NULL) {
                    if (v17->f0x10_32 != 0) {
                        v17->f0x10_32 = v17->f0x10_32 - 1;
                    }
                }
            }
        }
        v18 = *(uint16_u *)(a1->f0x68_64 + v12 + 10);
        if (v18 != 0xffff) {
            do {
                v19 = *(uint32_u *)&g_149f14930;
                *(uint16_u *)(g_149f14938 + ((uint64_t)v18 << 1)) = *(uint32_u *)&g_149f14930;
                mfence();
                v20 = *(uint32_u *)&g_149f14930;
                *(uint32_u *)&g_149f14930 = v19 == v20 ? (uint32_t)v18 : v20;
            } while (v19 != v20);
            *(uint32_u *)&g_149f14934 = *(uint32_u *)&g_149f14934 - 1;
        }
        v21 = a1->f0x64_32 - 1;
        if (v21 == (uint32_t)(v11 >> 4)) {
            v22 = v11 >> 4;
        } else {
            v23 = (void *)a1->f0x68_64;
            *(uint128_u *)(v23 + v12) = *(uint128_u *)(v23 + ((uint64_t)v21 << 4));
            v22 = a1->f0x64_32 - 1;
        }
        a1->f0x64_32 = v22;
        return sub_144d9dab0(v1);
    continue_141307edd:
        v4 = v4 + 16;
        v5 = v5 - 16;
    } while (v5 != 0);
    return sub_144d9dab0(v1);
}
