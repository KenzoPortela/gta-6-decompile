#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422eee40.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1422eeda0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"

struct class_1466255f0 *class_1466255f0::vf0(uint32_t a2)
{
    this->vt = ((struct class_1466255f0_vtbl *)((void *)&g_1466255f0));
    this->f0x10_64 = (uint64_t)&g_1466255e0;
    sub_144fb0750(((void *)(this->f0x18_64)));
    this->vt = ((struct class_1466255f0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
