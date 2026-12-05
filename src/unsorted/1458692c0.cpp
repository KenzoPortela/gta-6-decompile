#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458692c0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141c8b2f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14551cc70.h"

struct class_146682f50 *class_146682f50::vf0(uint64_t a2)
{
    uint64_t v1;
    struct s_1458692c0_32 *v2;

    this->vt = ((struct class_146682f50_vtbl *)((void *)&g_146682f50));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e70c30));
        sub_14551cc70(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
