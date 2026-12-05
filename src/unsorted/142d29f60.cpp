#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d29f60.h"
#include "unsorted/140de50d0.h"
#include "unsorted/141a7c370.h"
#include "unsorted/142d29f10.h"
#include "unsorted/144f97130.h"

void class_146375f50::vf1()
{
    struct class_14636b960 *v1;

    v1 = (struct class_14636b960 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636b960 *)(v1))->ctor(this);
    }
    return;
}

int8_t class_146375f50__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc50e01dd && a2 != 0x404fa8a7) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_146375f50__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x404fa8a7;
    return a2;
}

struct class_14636b960 *class_14636b960::ctor(struct class_146375f50 *a2)
{
    ((struct class_14636b720 *)((struct class_14636b720 *)this))->ctor(a2);
    this->vt = ((struct class_14636b960_vtbl *)((void *)&g_14636b960));
    this->f0x10_32 = 0;
    return this;
}
