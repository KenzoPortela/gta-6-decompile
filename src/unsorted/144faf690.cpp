#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144faf690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140225930.h"
#include "unsorted/144faf710.h"

struct class_1461fffd0 *class_1461fffd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1461fffd0::dtor()
{
    struct class_1462093e0 *v1;
    uint32_t v2;

    this->vt = ((struct class_1461fffd0_vtbl *)((void *)&g_1461fffd0));
    v1 = (struct class_1462093e0 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        this->f0xd0_64 = 0;
    }
    ((struct class_1466236a0 *)((struct class_1466236a0 *)this))->dtor(); return;
}
