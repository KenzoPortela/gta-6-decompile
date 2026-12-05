#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b54920.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14042de80.h"
#include "unsorted/141e393c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456b1fd0.h"

struct class_14655da90 *class_14655da90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14655da90::dtor()
{
    struct s_145b54950_32 *v1;
    uint32_t v2, v3;

    this->vt = ((struct class_14655da90_vtbl *)((void *)&g_14655da90));
    this->f0x2138_64 = (uint64_t)"pH";
    v1 = (struct s_145b54950_32 *)this->f0x2780_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1, "pH");
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->dtor(); return;
}
