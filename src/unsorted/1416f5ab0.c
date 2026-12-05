#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f5ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14018d860.h"
#include "unsorted/140209f60.h"
#include "unsorted/140cb1e00.h"
#include "unsorted/1410ef120.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd3030.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/145122bd0.h"

void sub_1416f5ab0(struct s_1416f5ab0_0 *a1)
{
    void *v1, *v14, *v15, *v16;
    struct s_140cb1fd0_0 *v2;
    struct s_1416f5ab0_32 *v3;
    uint64_t v4, v5, v6, v8;
    uint32_t v7, v10, v11, v12, v13, v18;
    struct s_1416f5ab0_33 *v9;
    uint8_t v17;
    struct s_1416f5ab0_34 *v19;

    v1 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)sub_144da3240(a1->f0x40_64));
    v2 = (struct s_140cb1fd0_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
    if (v2 == NULL) {
        return;
    }
    sub_140cb1f20((void *)a1 + 312, v2);
    sub_140cb1f20((void *)a1 + 424, v2);
    sub_140cb1f20((void *)a1 + 536, v2);
    sub_140cb1f20((void *)a1 + 648, v2);
    sub_140cb1f20((void *)a1 + 760, v2);
    sub_140cb1f20((void *)a1 + 872, v2);
    sub_140cb1f20((void *)a1 + 984, v2);
    sub_140cb1f20((void *)a1 + 1096, v2);
    sub_140cb1f20((void *)a1 + 1208, v2);
    sub_140cb1f20((void *)a1 + 1320, v2);
    sub_140cb1f20((void *)a1 + 1432, v2);
    v3 = (struct s_1416f5ab0_32 *)a1->f0x40_64;
    v4 = sub_144dd9c70(VCALL(v3, 44)(v3), 0x461e92af);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0x1ffff;
    do {
        v7 = *(uint32_u *)(v4 + (v5 << 2) + 0x3878);
        v8 = v7 & v6;
        if (v8 == v6) goto continue_b4;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b4;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        v11 = (v10 >> 17) & 0x3ff;
        if (v11 != v7 >> 22) goto continue_b4;
        v12 = v9->f0x30_32;
        v13 = v10 & v12;
        if (v13 != v12) goto continue_b4;
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) goto continue_b4;
        v15 = v14 + (uint32_t)v8 * v9->f0x8_32;
        v16 = (void *)VCALL(v15, 44)(v15, v12, v13, v11);
        if (v16 == NULL) goto continue_b4;
        v17 = *(uint8_t *)(v15 + 48);
        v18 = *(uint32_u *)(v15 + 156);
        if ((uint8_t)sub_145124c20(v17, v18) != 0) {
            v19 = (struct s_1416f5ab0_34 *)sub_144dd9c70(VCALL(v16, 44)(v16, v18), 0xf48be66a);
        } else {
            if (v17 != 4) goto continue_b4;
            v19 = (struct s_1416f5ab0_34 *)sub_144dd9c70(VCALL(v16, 44)(v16, v18), 0xf48be66a);
        }
        if (v19 != NULL && (*(uint16_u *)(v19->f0x48_64 + 30) & 0xc) == 8) {
            ((uint64_t (*)(FD_ANYARGS))sub_1410ef120)((void *)v19 + 104,   &v6);
        }
    continue_b4:
        v5 = v5 + 1;
    } while (v5 != 7);
    return;
}
