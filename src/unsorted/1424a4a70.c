#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a4a70.h"
#include "unsorted/1401d5fa0.h"

void sub_1424a4a70(struct s_1424a4a70_0 *a1)
{
    uint32_t v1;
    void *v2;
    float v3, v5;
    uint64_t v4;

    a1->f0x48_32 = 0;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0.0f;
        v4 = 0;
        do {
            v5 = v3 + *(float_u *)(v2 + v4);
            v4 = v4 + 20;
            v3 = v5;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) != v4);
        a1->f0x48_f32 = v5;
    }
    return;
}
