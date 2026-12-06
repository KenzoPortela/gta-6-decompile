#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a95780.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140301390.h"
#include "unsorted/141897770.h"
#include "unsorted/141e297a0.h"
#include "unsorted/144d9a260.h"

struct class_14655d430 *class_14655d430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 72);
    }
    return this;
}

void class_14655d430::dtor()
{
    struct s_145a957b0_32 *v1;
    uint32_t v2, v3;

    this->vt = (void *)&g_14655d430;
    v1 = (struct s_145a957b0_32 *)this->f0x128_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor(); return;
}
