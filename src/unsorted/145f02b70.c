#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f02b70.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_145f02b70(struct s_145f02b70_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, 8);
    if (a2 != 0) {
        memcpy(v2, v1, (uint64_t)a2 << 3);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 1;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
