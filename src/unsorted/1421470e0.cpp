#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421470e0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/1417b83b0.h"
#include "unsorted/142147090.h"

struct class_146718720 *sub_1421470e0(struct s_1421470e0_0 *a1, void *a2)
{
    struct class_146718720 *v1;

    v1 = ((struct class_146718720 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(a1);
    v1->vt = ((struct class_146718720_vtbl *)((void *)&g_146718720));
    v1->f0x98_32 = a1->f0x3c_32;
    v1->f0x9c_64 = 0xffffffff0fffffff;
    v1->f0xa4_32 = 0;
    v1->f0xa8_8 = 1;
    v1->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}
