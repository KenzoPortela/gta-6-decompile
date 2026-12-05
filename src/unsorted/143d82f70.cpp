#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d82f70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b660.h"
#include "unsorted/14065fbd0.h"
#include "unsorted/140b7a860.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145064ea0.h"

int8_t sub_143d82f70(void)
{
    uint32_t v1, v5, v7, v8, v9;
    uint64_t v2, v4;
    void *v3, *v10;
    struct s_143d82f70_32 *v6;

    v1 = *(uint32_u *)&g_149588ad4;
    if (v1 == 0) {
        *(uint32_u *)&g_149588ad4 = 0;
        return 1;
    }
    v2 = *(uint64_u *)&g_1498f6a00 + 1824;
    v3 = *(ptr_u *)&g_149588ad8;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) + v4);
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
        v9 = v8 & 0x7fe0000;
        if (v9 != (v5 & 0xfffe0000)) goto continue_b7;
        v10 = (void *)v6->f0x0_64;
        if (v10 != NULL) {
            ((struct class_14651e490 *)((struct class_14651e490 *)sub_144f12500(*(uint32_u *)(((char *)(v10)) + v7 * v6->f0x8_32 + 156))))->vf33(__noarg, ((uint64_t)v9 & 0xffffffffffffff00) | 1, v2);
        }
    continue_b7:
        v4 = v4 + 4;
    } while ((uint64_t)v1 << 2 != v4);
    *(uint32_u *)&g_149588ad4 = 0;
    return 1;
}
