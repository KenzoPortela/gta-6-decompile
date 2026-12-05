#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8c250.h"
#include "unsorted/145761eb0.h"

void sub_141f8c250(struct s_141f8c250_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a2 != 0) {
        v1 = a1->f0x265c_32;
        if (v1 == a1->f0x2658_32) {
            sub_145761eb0((void *)a1 + 9816, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0x265c_32;
        } else {
            v2 = v1;
        }
        v3 = (void *)a1->f0x2660_64;
        a1->f0x265c_32 = v2 + 1;
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    return;
}
