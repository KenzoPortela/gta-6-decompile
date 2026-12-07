#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141346100.h"
#include "unsorted/140001000.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/141025670.h"
#include "unsorted/141310290.h"
#include "unsorted/1455db8cc.h"

struct class_1467065b0 *sub_141346100(uint64_t a1, void *a2)
{
    struct class_1467065b0 *v1;

    v1 = ((struct class_1467065b0 *)(*(ptr_u *)a2));
    ((struct class_1467065b0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}

struct class_1467065b0 *class_1467065b0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1467065b0_vtbl *)((void *)&g_1467065b0));
    sub_140438820(((char *)((void *)this)) + 152);
    this->f0xa8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xac_32 = 0;
    }
    this->f0xb0_64 = 0x1ffff0001ffff;
    return this;
}
