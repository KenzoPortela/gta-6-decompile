#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ecba0.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140070400.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/141cd3630.h"
#include "unsorted/1455060a0.h"

struct class_1463ca700 *class_1463ca700::deleting_dtor(uint32_t a2)
{
    struct s_1458ecba0_32 *v1;

    sub_1458ecbf0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458ecbf0(struct class_1463ca700 *a1)
{
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 792)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 560)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
