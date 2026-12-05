#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422c5680.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1407befa0.h"
#include "unsorted/141f6a390.h"
#include "unsorted/1422b9b60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461a7f60 *class_1461a7f60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461a7f60_vtbl *)((void *)&g_1461a7f60));
    this->f0x8_64 = (uint64_t)&g_1461a8160;
    this->f0x10_64 = (uint64_t)&g_1461a8170;
    this->f0x18_64 = (uint64_t)&g_1461a8180;
    this->f0x20_64 = (uint64_t)&g_1461a8190;
    this->f0x28_64 = (uint64_t)&g_1461a81a0;
    sub_144fb0750(((void *)(this->f0x178_64)));
    ((struct class_1461a2120 *)((struct class_1461a2120 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
