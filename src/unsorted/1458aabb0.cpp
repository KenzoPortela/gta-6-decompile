#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458aabb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402156a0.h"
#include "unsorted/140a53260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1455060a0.h"

struct class_1463c30a0 *class_1463c30a0::class_1463c2550__deleting_dtor(uint32_t a2)
{
    struct s_1458aabb0_32 *v1;

    sub_1458aac00(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458aac00(struct class_1463c30a0 *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2120)));
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)a1))->dtor(); return;
}
