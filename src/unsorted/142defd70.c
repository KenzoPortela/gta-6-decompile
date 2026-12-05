#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142defd70.h"
#include "unsorted/140001000.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1414a6cf0.h"
#include "unsorted/141fd8ab0.h"
#include "unsorted/1439a0340.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145226dc0.h"

void sub_142defd70(struct s_142defd70_0 *a1, struct s_142defd70_1 *a2)
{
    struct s_142defd70_32 *v1;
    struct s_142defd70_33 *v2, *v8, *v13, *v15;
    uint16_t v3;
    void *v4, *v11, *v14;
    uint64_t v5, v12;
    struct s_142defd70_34 *v6;
    uint32_t v7, v9, v10;

    v1 = (struct s_142defd70_32 *)sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0);
    if (v1 == NULL) {
        return;
    }
    v1->f0x20_8 = v1->f0x20_8 | 2;
    if ((uint8_t)sub_1406e5f20(v1, 0, 1) != 0) {
        v2 = (struct s_142defd70_33 *)sub_144f3aef0(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_1414a6cf0((void *)v2 + 1232, 87, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
        }
    }
    v3 = a1->f0xf8_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0xf0_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if ((((void *)v6 == v1) | (v6 == NULL)) != 0) goto continue_b16;
        v7 = v6->f0x10_32;
        if (v7 == 0x1ffff) goto continue_b16;
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b16;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b16;
        v12 = v9 * v8->f0x8_32;
        v13 = (struct s_142defd70_33 *)sub_145226dc0(a2->f0x9c_32);
        if (v13 == NULL) goto continue_b16;
        v14 = v11 + v12;
        if ((uint8_t)sub_1439a4d80(v13->f0x8_64, v13->f0x680_32, v14) == 0) goto continue_b16;
        v6->f0x20_8 = v6->f0x20_8 | 2;
        if ((uint8_t)sub_1406e5f20(v6, 0, 1) == 0) goto continue_b16;
        v15 = (struct s_142defd70_33 *)sub_144f3aef0(*(uint32_u *)(v14 + 156));
        if (v15 != NULL) {
            sub_1414a6cf0((void *)v15 + 1232, 87, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
        }
    continue_b16:
        v5 = v5 + 8;
    } while ((uint32_t)v3 << 3 != v5);
    return;
}
