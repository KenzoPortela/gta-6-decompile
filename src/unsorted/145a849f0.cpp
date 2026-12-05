#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a849f0.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140070400.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/14121f370.h"
#include "unsorted/141d0a920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455060a0.h"

struct class_146330ab0 *class_146330ab0::deleting_dtor(uint32_t a2)
{
    struct s_145a849f0_32 *v1;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 864)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 848)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 832)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 816)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 800)));
    sub_141d0a920(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 712)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 608)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
