#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ce150.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140c684f0.h"
#include "unsorted/140dc6740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455060a0.h"

struct class_1466c03b0 *class_1466c03b0::deleting_dtor(uint32_t a2)
{
    struct s_1458ce150_32 *v1;

    sub_1458ce1a0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458ce1a0(struct class_1466c03b0 *a1)
{
    uint64_t v1;

    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1472)));
    v1 = a1->f0x5c8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x5c8_64 = 0;
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)a1 + 656)))->dtor();
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
