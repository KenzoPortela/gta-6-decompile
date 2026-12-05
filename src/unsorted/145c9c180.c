#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9c180.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_145c9c180(struct s_145c9c180_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = a2;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
