#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457647d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_1457647d0(struct s_1457647d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t local_28;

    sub_144fc9930(&local_28, 0);
    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    sub_144fd9d80(local_28);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
