#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb83a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/140188d30.h"
#include "unsorted/140557b60.h"
#include "unsorted/1426ec2f0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145515410.h"

struct class_146216ea0 *class_146216ea0::deleting_dtor(uint32_t a2)
{
    struct s_145bb83a0_32 *v1;

    sub_145bb83f0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145bb83f0(struct class_146216ea0 *a1)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;

    v1 = (struct s_1452e2b10_0 *)a1->f0x138_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x130_16);
    }
    a1->f0x138_64 = 0;
    v2 = (struct s_1452e2b10_0 *)a1->f0xe8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0xe0_16);
    }
    a1->f0xe8_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0xd8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0xd0_16);
    }
    a1->f0xd8_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0xc8_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0xc0_16);
    }
    a1->f0xc8_64 = 0;
    class_146209880__dtor((struct class_146209880 *)a1); return;
}
