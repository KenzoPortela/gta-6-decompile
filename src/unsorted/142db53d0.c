#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db53d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140080ae0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140668d50.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140b5bec0.h"
#include "unsorted/140c44270.h"

void sub_142db53d0(struct s_142db53d0_0 *a1)
{
    int16_t v1;
    uint32_t v2, v4, v7, v8, v10, v12, v13;
    uint64_t v3, v5;
    struct s_142db53d0_32 *v6;
    struct s_142db53d0_33 *v9;
    struct s_142db53d0_34 *v11;
    struct s_140669080_0 *v14;
    int32_t v15;

    v1 = a1->f0x2d8_16;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + 784 + (int64_t)(int32_t)v2 * 160;
        v4 = *(uint32_u *)(v3 + 24);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b19;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b19;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b19;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8 || v6->f0x0_64 == 0) goto continue_b19;
        v9 = *(ptr_u *)v3;
        if (v9 == NULL) goto continue_b19;
        v10 = v9->f0xc_32;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_149e407e0;
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((v10 ^ v12) <= 0x1ffff && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) goto L_142db54ea;
        }
        if ((v9->f0x18_8 & 1) == 0 || v9->f0x10_32 == 0x1ffff) goto continue_b19;
        if (v9->f0x14_32 == 0x1ffff) goto continue_b19;
    L_142db54ea:
        v14 = (struct s_140669080_0 *)sub_140b5c2a0(v4);
        if (v14 == NULL) goto continue_b19;
        if ((uint32_t)sub_140668f90(sub_140669080(v14, 0, 0)) == 2) {
            sub_140c445f0(a1, v2);
            sub_140c44910(a1, v2);
            v2 = v2 - 1;
        }
    continue_b19:
        v15 = v2 + 1;
        v2 = v15;
    } while ((int32_t)v2 < v1);
    return;
}
