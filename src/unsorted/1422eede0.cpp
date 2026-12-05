#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422eede0.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1422eeda0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"

void class_1466255e0::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1466255f0;
    this->vt = ((struct class_1466255e0_vtbl *)((void *)&g_1466255e0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(v1)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return;
}
