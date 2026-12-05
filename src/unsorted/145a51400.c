#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a51400.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141cf10c0.h"
#include "unsorted/144d9a260.h"

void sub_145a51400(struct s_145a51400_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, 128);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 4);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 8;
    return;
}
