#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235bad0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/14235b9d0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"

struct class_1461bb160 *class_1461bb160::deleting_dtor(uint32_t a2)
{
    void *v1;

    sub_144fb0750(((void *)(this->f0x30_64)));
    this->vt = ((struct class_1461bb160_vtbl *)((void *)&g_1466259a0));
    this->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_1461bb160_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
