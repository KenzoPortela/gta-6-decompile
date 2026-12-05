#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14494f8d0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141a81c30.h"

struct class_1466a1888 *class_1466a1888::deleting_dtor(uint32_t a2)
{
    struct s_14494f8d0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466a1888_vtbl *)((void *)&g_1466a1888));
    v1 = (struct s_14494f8d0_32 *)this->f0xc0_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
