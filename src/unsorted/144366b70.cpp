#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144366b70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/140938340.h"
#include "unsorted/140938440.h"
#include "unsorted/140b981f0.h"
#include "unsorted/140b98230.h"
#include "unsorted/144345430.h"

struct class_1465e2e40 *class_1465e2e40::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e2b80 *)((struct class_1465e2b80 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465e2e40_vtbl *)((void *)&g_1465e2e40));
    return this;
}

struct class_1465e2e40 *class_1465e2e40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 208);
    }
    return this;
}

uint64_t class_1465e2e40__vf17(void)
{
    return (uint64_t)&g_149aaea48;
}

void class_1465e2e40::dtor()
{
    this->vt = ((struct class_1465e2e40_vtbl *)((void *)&g_1465e2e40));
    ((struct class_1465e2b80 *)((struct class_1465e2b80 *)this))->ctor(); return;
}
