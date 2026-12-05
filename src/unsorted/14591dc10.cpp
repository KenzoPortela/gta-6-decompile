#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591dc10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/141b22d00.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1455060a0.h"

struct class_146416900 *class_146416900::deleting_dtor(uint32_t a2)
{
    struct s_14591dc10_32 *v1;

    sub_14591dc60(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_14591dc60(struct class_146416900 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x208_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 520);
    }
    a1->f0x208_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
