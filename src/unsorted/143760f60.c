#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143760f60.h"
#include "unsorted/14062c2a0.h"

void sub_143760f60(struct s_143760f60_0 *a1)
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
            v5 = v3 + *(float_u *)(v2 + v4 + 16);
            v4 = v4 + 20;
            v3 = v5;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) != v4);
        a1->f0x50_f32 = v5;
    }
    return;
}
