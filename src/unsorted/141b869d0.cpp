#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b869d0.h"
#include "unsorted/140e7a2e0.h"
#include "unsorted/141b64970.h"
#include "unsorted/1457d1ec0.h"

void class_14655d4c0::dtor()
{
    this->vt = ((struct class_14655d4c0_vtbl *)((void *)&g_14655d4c0));
    sub_141b869f0(((void *)(this->f0x8_64))); return;
}

void sub_141b869f0(void *a1)
{
    if (a1 != NULL) {
        if (*(uint32_u *)a1 == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69a10)), 1, 56, 0x4c39d5ff); return;
        }
        *(uint32_u *)a1 = *(uint32_u *)a1 - 1;
    }
    return;
}

struct class_14655d4c0 *class_14655d4c0::ctor(void *a2)
{
    this->vt = ((struct class_14655d4c0_vtbl *)((void *)&g_14655d4c0));
    this->f0x8_64 = (uint64_t)a2;
    sub_141b86a50(a2);
    return this;
}

void sub_141b86a50(void *a1)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a1 + 1;
    }
    return;
}
