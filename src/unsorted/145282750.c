#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145282750.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140358c00.h"
#include "unsorted/14044d9c0.h"
#include "unsorted/1438d23c0.h"
#include "unsorted/144eaf250.h"

void sub_145282750(fn_t a1)
{
    struct s_145282750_32 *v1;
    uint64_t v2, v6, v8, v16;
    uint32_t v3, v5, v7, v10, v11, v12, v13;
    void *v4, *v14, *v15;
    struct s_145282750_33 *v9;
    uint8_t local_50[12];

    v1 = *(ptr_u *)&g_1490905d0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    v2 = v1->f0x18_64;
    v3 = v1->f0x14_32;
    *(uint64_u *)local_50 = v2;
    *(uint32_u *)&local_50[8] = v3;
    a1(local_50, v3, v2);
    v4 = *(ptr_u *)&g_1490905e0;
    v5 = *(uint32_u *)&g_1490905dc;
    if (v5 == 0) {
        sub_14044d9c0();
        return;
    }
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + v6);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b9;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b9;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        v11 = (v10 >> 17) & 0x3ff;
        if (v11 != v7 >> 22) goto continue_b9;
        v12 = v9->f0x30_32;
        v13 = v10 & v12;
        if (v13 != v12) goto continue_b9;
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) goto continue_b9;
        v15 = v14 + (uint32_t)v8 * v9->f0x8_32;
        v16 = *(uint64_u *)(*(uint64_u *)v15 + 416);
        if (v16 != (uint64_t)class_1462e68f0__vf52) {
            ((fn_t)v16)(v15, v14, v13, v11);
        } else {
            class_1462e68f0__vf52((struct class_1462e68f0 *)v15);
        }
    continue_b9:
        v6 = v6 + 4;
    } while ((uint64_t)v5 << 2 != v6);
    sub_14044d9c0();
    return;
}
