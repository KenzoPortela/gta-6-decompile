#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145823260.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1409487d0.h"
#include "unsorted/141ce7540.h"
#include "unsorted/1455060a0.h"

struct class_146527990 *class_146527990::deleting_dtor(uint32_t a2)
{
    struct s_145823260_32 *v1;

    sub_1458232b0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458232b0(struct class_146527990 *a1)
{
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 440)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
