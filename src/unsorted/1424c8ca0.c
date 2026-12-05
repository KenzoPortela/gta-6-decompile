#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424c8ca0.h"
#include "unsorted/14056e730.h"
#include "unsorted/144d9a260.h"

void sub_1424c8ca0(struct s_1424c8ca0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    v2 = sub_144d9c140(16, (uint64_t)a2 << 5);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}
