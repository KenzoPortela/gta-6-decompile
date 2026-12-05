#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144838ff0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140fb7530.h"
#include "unsorted/14101b450.h"
#include "unsorted/144faf710.h"

struct class_1466818e0 *class_1466818e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1466818e0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466818e0_vtbl *)((void *)&g_1466818e0));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_14101b450(((void *)(v1)));
    }
    this->vt = ((struct class_1466818e0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
