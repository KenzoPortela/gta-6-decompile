#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3cce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/141bca850.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1455060a0.h"

struct class_146516e30 *class_146516e30::deleting_dtor(uint32_t a2)
{
    struct s_145b3cce0_32 *v1;

    sub_145b3cd30(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145b3cd30(struct class_146516e30 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x120_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 288);
    }
    a1->f0x120_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
