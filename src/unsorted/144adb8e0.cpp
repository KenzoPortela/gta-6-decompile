#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144adb8e0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/141038990.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"

struct class_1466d0b10 *class_1466d0b10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d0b10_vtbl *)((void *)&g_1466d0b10));
    sub_144fb0750(((void *)(this->f0x58_64)));
    this->vt = ((struct class_1466d0b10_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
