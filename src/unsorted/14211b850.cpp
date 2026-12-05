#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211b850.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402297e0.h"

void class_14667eec0::vf7(struct s_1400262f0_0 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x130_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, a2); return;
    }
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        memset(((void *)(a2->f0x8_64)), 0, (uint64_t)v2 << 2); return;
    }
    return;
}
