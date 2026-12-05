#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589a630.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/141095fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452d2330.h"
#include "unsorted/1455060a0.h"

struct class_14666a240 *class_14666a240::deleting_dtor(uint32_t a2)
{
    struct s_14589a630_32 *v1;

    sub_14589a680(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_14589a680(struct class_14666a240 *a1)
{
    struct s_1452d2330_0 *v1;

    v1 = (struct s_1452d2330_0 *)a1->f0x1c0_64;
    if (v1 != NULL) {
        sub_1452d2330(v1);
        sub_144d9c130(((uint64_t)(v1)));
        a1->f0x1c0_64 = 0;
    }
    a1->f0x1f0_64 = 3;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
