#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142961200.h"

void sub_142961200(struct s_142961200_0 *a1)
{
    uint32_t v1;
    void *v2;
    float v3, v5;
    uint64_t v4;

    a1->f0x10_32 = 0;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0.0f;
        v4 = 0;
        do {
            v5 = v3 + *(float_u *)(v2 + v4 + 44);
            v4 = v4 + 48;
            v3 = v5;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v4);
        a1->f0x10_f32 = v5;
    }
    return;
}
