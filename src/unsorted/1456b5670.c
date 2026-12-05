#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b5670.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_1456b5670(struct s_1456b5670_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    memcpy(v2, v1, (uint64_t)a3 << 4);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
