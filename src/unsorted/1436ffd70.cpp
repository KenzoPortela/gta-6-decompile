#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ffd70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405618f0.h"
#include "unsorted/142239c30.h"
#include "unsorted/1446ec5b0.h"
#include "unsorted/144da6540.h"
#include "unsorted/1452dfc40.h"

int8_t class_1464d67f0::vf24(struct s_140001440_32 *a2)
{
    struct s_1436ffd70_32 *v1;
    struct s_140563400_0 *v2, *v3;
    struct s_1436ffd70_33 *v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    void *v10, *v11;

    v1 = (struct s_1436ffd70_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140563400_0 *)v1->f0x1098_64;
    v3 = ((struct s_140563400_0 *)(((char *)((void *)v2)) + 320));
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140563400(v3) == 0) {
        return 0;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_1466699e0 *)((struct class_1466699e0 *)v11))->ctor(((struct s_140563400_0 *)(v2 != NULL ? (uint64_t)v3 : (uint64_t)v2)));
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct s_1401774e0_36 *)(v11)));
            return 1;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
