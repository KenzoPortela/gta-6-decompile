#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144596350.h"
#include "unsorted/140341270.h"
#include "unsorted/1406aef90.h"
#include "unsorted/140e758e0.h"
#include "unsorted/141b8db90.h"
#include "unsorted/144596970.h"
#include "unsorted/1445af700.h"
#include "unsorted/1445af720.h"

void sub_144596350(struct s_144596350_0 *a1)
{
    struct s_1406aef90_0 *v1, *v2;
    int64_t v3;
    struct s_144596350_32 *v4;
    uint64_t v5, v6;
    struct class_146637590 *v7;
    void *v8, *v9, *v10;

    v1 = (struct s_1406aef90_0 *)a1->f0x418_64;
    v2 = (struct s_1406aef90_0 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v3 = sub_144598cf0(v2);
    v4 = (struct s_144596350_32 *)a1->f0x38_64;
    v5 = (uint64_t)(v3 + 22) & 0xfffffffffffffff8;
    v6 = v4->f0x18_64;
    if (v6 >= v5) {
        v7 = (struct class_146637590 *)v4->f0x10_64;
        v4->f0x10_64 = v5 + (uint64_t)v7;
        v4->f0x18_64 = v6 - v5;
    } else {
        v7 = (struct class_146637590 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v4)) + 16)), v5);
    }
    if (v7 != NULL) {
        ((struct class_146637590 *)(v7))->ctor();
    }
    sub_1406aef90(v2, ((char *)((void *)v7)) + 9, (uint32_t)v3);
    ((struct class_146637590 *)(v7))->sub_1445af720(v3);
    v8 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x3b8_32 * 24;
    v9 = ((char *)(v8)) + 968;
    v10 = ((char *)(v8)) + 976;
    sub_141b8db90(((struct s_140064f50_2 *)(v9)), *(uint64_u *)v10 + 1);
    *(ptr_u *)(*(uint64_u *)v9 + (*(uint64_u *)v10 << 3) - 8) = v7;
    return;
}
