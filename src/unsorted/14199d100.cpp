#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199d100.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140196530.h"
#include "unsorted/1402d5460.h"
#include "unsorted/140d774f0.h"
#include "unsorted/141536620.h"
#include "unsorted/14199d1d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

struct class_1461f88c0 *class_1461f88c0::deleting_dtor(uint32_t a2)
{
    sub_14199d1a0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461f8040 *class_1461f8040::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461f8040_vtbl *)((void *)&g_1461f7f70));
    this->f0x94_32 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14199d1a0(struct class_1461f88c0 *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 512)));
    ((struct class_1461f8480 *)((struct class_1461f8480 *)a1))->dtor(); return;
}
