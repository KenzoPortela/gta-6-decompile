#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142057f10.h"
#include "unsorted/140001000.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1410853e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int32_t sub_142057f10(struct s_142057f10_0 *a1, uint32_t a2)
{
    struct s_142057f10_32 *v1;
    uint32_t v2, v4, v9, v12, v13;
    int32_t v3, v8, v16;
    void *v5, *v6, *v14, *v15;
    uint64_t v7, v10;
    struct s_142057f10_33 *v11;

    v1 = (struct s_142057f10_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144e92640((void *)v1 + 288, 139);
    if (v2 == -1) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = v2 & 0xffff0000;
    v5 = (void *)v1 + 428;
    v6 = v5;
    v7 = 0;
    for (;;) {
        if ((*(uint32_u *)(v6 - 4) ^ v4) >= 256) goto continue_142057f7b;
        v8 = *(uint32_u *)v6;
        if (((uint32_t)v8 & 0x7fffffff) != 0x4210d548) goto continue_142057f7b;
        if (v8 < 0) {
            return 0;
        }
    L_b11:
        v9 = *(uint32_u *)((void *)v1 + 424 + (v7 << 4) + 8);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            return 0;
        }
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
            return 0;
        }
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) {
            return 0;
        }
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) {
            return 0;
        }
        v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
        if (*(uint8_t *)(v15 + 48) != 3 || v15 != a1) {
            return 0;
        }
        if ((uint8_t)sub_141085910(a1->f0x9c_32) == 0) {
            return 0;
        }
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    continue_142057f7b:
        v7 = v7 + 1;
        if ((uint64_t)v3 == v7) {
            v7 = 0;
            do {
                if ((*(uint32_u *)(v5 - 4) ^ v4) > 255) goto continue_142058081;
                v16 = *(uint32_u *)v5;
                if (((uint32_t)v16 & 0x7fffffff) == 0x6f175677) {
                    if (v16 > -1) goto L_b11;
                    return 0;
                }
            continue_142058081:
                v7 = v7 + 1;
                v5 = v5 + 16;
            } while ((uint64_t)v3 != v7);
            return 0;
        }
        v6 = v6 + 16;
    }
}
