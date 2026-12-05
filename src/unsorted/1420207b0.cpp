#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420207b0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140873120.h"
#include "unsorted/140a173f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455060a0.h"

struct class_146401770 *class_146401770::deleting_dtor(uint64_t a2)
{
    uint64_t v1;
    struct s_1420207b0_32 *v2;

    this->vt = ((struct class_146401770_vtbl *)((void *)&g_146401770));
    v1 = this->f0x140_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf50));
        sub_1455060a0(v2, ((void *)(v1)));
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
        this->f0x140_64 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
