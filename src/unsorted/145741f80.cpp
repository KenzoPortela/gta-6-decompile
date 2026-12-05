#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145741f80.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/141a763a0.h"
#include "unsorted/141c480e0.h"

struct class_14669d560 *class_14669d560::deleting_dtor(uint64_t a2)
{
    struct s_145741f80_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_14669d560_vtbl *)((void *)&g_14669b8d0));
    v1 = (struct s_145741f80_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_1404c30c0(this, 400);
    }
    return this;
}
