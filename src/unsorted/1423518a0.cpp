#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423518a0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/142351800.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"

struct class_1461c3ae0 *class_1461c3ae0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461c3ae0_vtbl *)((void *)&g_1461c3ae0));
    this->f0x10_64 = (uint64_t)&g_1461c3b38;
    sub_144fb0750(((void *)(this->f0x48_64)));
    sub_144fb0750(((void *)(this->f0x40_64)));
    sub_144fb0750(((void *)(this->f0x38_64)));
    this->vt = ((struct class_1461c3ae0_vtbl *)((void *)&g_1466259a0));
    this->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_1461c3ae0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
