#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0e2a0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/142d92f10.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145797030.h"
#include "unsorted/1458a9610.h"

struct class_146378a10 *class_146378a10::vf1()
{
    struct class_146378a10 *v1;
    uint32_t v2;

    v1 = (struct class_146378a10 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xb8_32;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146378a10_vtbl *)((void *)&g_146378e80));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 362;
        v1->vt = ((struct class_146378a10_vtbl *)((void *)&g_146378a10));
        v1->f0xb8_32 = v2;
    }
    return v1;
}
