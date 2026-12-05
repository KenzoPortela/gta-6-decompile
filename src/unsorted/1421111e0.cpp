#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421111e0.h"
#include "unsorted/14003a6f0.h"
#include "unsorted/140138e50.h"

void class_14668baa0::vf21(void *a2)
{
    uint64_t v1;
    uint128_t v2;

    if ((uint32_t)this->vt->vf7(this)   != 0) {
        v1 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_14003a6f0)(this, (uint32_t)v1,   &v2);
            *(uint32_u *)(*(uint64_u *)a2 + (v1 << 2)) = v2;
            v1 = v1 + 1;
        } while (v1 < (uint32_t)this->vt->vf7(this));
    }
    return;
}
