#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437613b0.h"
#include "unsorted/14062c2a0.h"

void sub_1437613b0(struct s_1437613b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    float v3, v5;
    uint64_t v4;

    a1->f0x50_32 = 0;
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = 0.0f;
        v4 = 0;
        do {
            v5 = v3 + *(float_u *)(v2 + v4 + 32);
            v4 = v4 + 40;
            v3 = v5;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v4);
        a1->f0x50_f32 = v5;
    }
    return;
}
