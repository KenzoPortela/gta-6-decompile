#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a0670.h"
#include "unsorted/140007d70.h"
#include "unsorted/14006b940.h"
#include "unsorted/14041aa80.h"
#include "unsorted/1407e32a0.h"
#include "unsorted/140d44340.h"
#include "unsorted/140e12db0.h"
#include "unsorted/141326ec0.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/14513cab0.h"
#include "unsorted/145824370.h"
#include "unsorted/1459e1330.h"

void class_1461dd360::vf3(uint32_t a2)
{
    void *v1;

    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599d58)), 0x24238e1b, 1.5f);
    v1 = ((char *)((void *)this)) + 120;
    sub_1459a0700(((struct class_1461dccc0 *)(v1)));
    sub_1459a06c0(((struct class_1461d7020 *)(v1)), a2);
    ((struct class_1461dd1f0 *)((struct class_1461dd1f0 *)this))->vf3(a2); return;
}

void sub_1459a06c0(struct s_1459a06c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x18_32 = a2;
    if (a2 <= 6) {
        if (((uint32_t)83 >> (a2 & 0x1f)) & 1) {
            v1 = a2;
            sub_14132ad80(((struct s_14132ad80_0 *)(g_147591548 + v1 * 24)), *(uint32_u *)(g_1461df8c0 + (v1 << 2))); return;
        }
    }
    return;
}

void sub_1459a0700(struct class_1461dccc0 *a1)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)a1 + 32)))->vf2();
    ((struct class_1461dccc0 *)(a1))->vf2();
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 264)), 0); return;
}
