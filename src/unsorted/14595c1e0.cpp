#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14595c1e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14583b990.h"

struct class_1465eafa0 *class_1465eafa0::deleting_dtor(uint64_t a2)
{
    struct s_14595c1e0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465eafa0_vtbl *)((void *)&g_1465eafa0));
    v1 = (struct s_14595c1e0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_1404c30c0(this, 304);
    }
    return this;
}
