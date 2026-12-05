#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ebf10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140051d40.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408fc670.h"
#include "unsorted/140b68a70.h"
#include "unsorted/1416a37e0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142037260.h"
#include "unsorted/1435ff140.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e52850.h"

uint64_t sub_1419ebf10(struct s_1419ebf10_0 *a1, struct s_1419ebf10_1 *a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rax;
    uint8_t v1, v6, v16;
    struct s_1419ebf10_32 *v2;
    struct s_1419ebf10_33 *v3;
    uint64_t v4;
    uint32_t v5, v7, v9, v11, v13, v14;
    struct s_1419ebf10_34 *v8;
    void *v10, *v15, *v17;
    struct s_1419ebf10_35 *v12;
    uint8_t local_70[20];
    uint8_t local_58[32];

    v1 = a2 == NULL;
    if (((a3 > 3) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    sub_140004b40(&g_148ef8320);
    v2 = (struct s_1419ebf10_32 *)sub_140b68a70(a1, a2, 0xffffffff, -1.0f);
    if (v2 == NULL) {
        if (a2->f0x30_8 == 3) {
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) goto L_1419ebfbf;
        }
        v3 = (struct s_1419ebf10_33 *)sub_1408fc670(a1, a3);
        if (v3 != NULL && v3->f0x30_8 == 3) {
            if ((uint8_t)sub_144e52850(v3->f0x9c_32) != 0) {
                v4 = sub_144d9dab0(&g_148ef8320);
                return v4;
            }
        }
    } else {
        v5 = v2->f0x4_32;
        if ((int32_t)v5 >= (int32_t)a3) {
            if (v5 > a3) {
                v4 = sub_144d9dab0(&g_148ef8320);
                return v4;
            }
        } else {
            sub_142037260(a1, v5);
        }
    }
L_1419ebfbf:
    v6 = a2->f0x30_8;
    v7 = a5;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (void *)a1 + (uint64_t)a3 * 20;
    *(uint32_u *)(v10 + 260) = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)(v10 + 264) = a3;
    *(uint32_u *)(v10 + 268) = *(uint32_u *)&g_14abbef40;
    *(float_u *)(v10 + 272) = a4;
    *(uint32_u *)(v10 + 276) = v7;
    v11 = a1->f0xf8_32;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v4 = sub_144d9dab0(&g_148ef8320);
            return v4;
        }
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) {
            v4 = sub_144d9dab0(&g_148ef8320);
            return v4;
        }
        v16 = a7;
        v17 = v15 + v13 * v12->f0x8_32;
        if (a6 != 0) {
            sub_1416a37e0(v17);
        }
        if (v16 != 0) {
            *(ptr_u *)local_58 = local_70;
            *(ptr_u *)&local_58[8] = (void *)sub_1435ff140;
            *(ptr_u *)local_70 = v17;
            *(ptr_u *)&local_70[8] = a2;
            *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_70[16] = a3;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_58);
        }
    }
    v4 = sub_144d9dab0(&g_148ef8320);
    return v4;
}
