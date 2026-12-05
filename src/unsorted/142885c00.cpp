#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142885c00.h"
#include "unsorted/140057650.h"
#include "unsorted/140438bd0.h"
#include "unsorted/1428723e0.h"
#include "unsorted/142885b80.h"

void class_1462fbd30::vf1()
{
    sub_142885c90(((struct s_140438bd0_0 *)(((char *)((void *)this)) + 8))); return;
}

void class_1462fbd30::vf2()
{
    sub_142885c30(((struct s_140438bd0_0 *)(((char *)((void *)this)) + 8))); return;
}

struct class_14659e650 *class_1462fbd30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146934ae8));
}

void sub_142885c30(struct s_142885c30_0 *a1)
{
    uint64_t v1, v2, v4, v5, v7;
    uint32_t v3, v8;
    void *v6;

    *(uint32_u *)&g_1478cdb80 = 0;
    v1 = a1->f0x400_32;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 << 3;
        v5 = v4 + (uint64_t)g_1478cce70;
        *(uint64_u *)v5 = 0;
        if (v2 >= v1) goto continue_b4;
        v6 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)v6 != 0) {
            v7 = *(uint64_u *)v6;
            v8 = v3 + 1;
            *(uint32_u *)&g_1478cdb80 = v8;
            *(uint64_u *)v5 = v7;
            v3 = v8;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 != 128);
    return;
}

void sub_142885c90(struct s_142885c90_0 *a1)
{
    uint64_t v1;
    int32_t v2;

    a1->f0x400_32 = 0;
    v1 = 0;
    do {
        v2 = a1->f0x400_32;
        a1->f0x400_32 = v2 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3)) = *(uint64_u *)(g_1478cce70 + v1);
        v1 = v1 + 8;
    } while (v1 != 1024);
    return;
}
