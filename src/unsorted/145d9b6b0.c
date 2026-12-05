#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9b6b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/143a13500.h"
#include "unsorted/144d9a260.h"

void sub_145d9b6b0(struct s_145d9b6b0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 * 60);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 * 60);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
