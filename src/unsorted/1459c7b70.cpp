#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459c7b70.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/14187f410.h"
#include "unsorted/1419992b0.h"
#include "unsorted/1419fe400.h"
#include "unsorted/1455060a0.h"

struct class_1466a8e70 *class_1466a8e70::deleting_dtor(uint32_t a2)
{
    struct s_1459c7b70_32 *v1;

    sub_1459c7bc0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1459c7bc0(struct s_1459c7bc0_0 *a1)
{
    struct class_1463cd620 *v1;

    v1 = (struct class_1463cd620 *)a1->f0x820_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a1->f0x820_64 = 0;
    }
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 2088)));
    ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)a1 + 1952)))->dtor();
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
