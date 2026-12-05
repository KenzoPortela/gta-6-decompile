#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d72f50.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400beae0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1417ad2b0.h"
#include "unsorted/141a289f0.h"
#include "unsorted/141baf940.h"
#include "unsorted/1436927c0.h"
#include "unsorted/145072400.h"
#include "unsorted/1455060a0.h"

struct class_146490500 *class_146490500::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_14648ffe0 *)((struct class_14648ffe0 *)this))->ctor(0xbd4a4d8d, a2, a3);
    this->vt = ((struct class_146490500_vtbl *)((void *)&g_146490500));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2432)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2448)), 0, 0);
    this->f0x9a0_8 = 1;
    return this;
}

struct class_146490500 *class_146490500::deleting_dtor(uint32_t a2)
{
    struct s_145d72fb0_32 *v1;

    this->vt = ((struct class_146490500_vtbl *)((void *)&g_146490500));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2448)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2432)));
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
