#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458aac30.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1455060a0.h"

struct class_1466c1a00 *sub_1458aac30(struct class_1466c1a00 *a1, uint32_t a2)
{
    struct s_1458aac30_32 *v1;

    sub_1458aac80(a1);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}

void sub_1458aac80(struct class_1466c1a00 *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 592)));
    ((struct class_1466c1a00 *)(a1))->dtor(); return;
}
