#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e09cc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_143e09cc0(struct s_143e09cc0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, 24);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 1;
    return;
}
