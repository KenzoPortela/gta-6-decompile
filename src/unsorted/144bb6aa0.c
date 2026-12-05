#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb6aa0.h"
#include "unsorted/140118050.h"

float sub_144bb6aa0(struct s_144bb6aa0_0 *a1, struct s_144bb6aa0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4;

    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if ((a3 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x0_32;
        a1->f0x0_32 = v2;
        v1 = v2;
    }
    if ((a3 & 2) != 0) {
        v3 = a2->f0x14_32;
        a1->f0x14_32 = v3;
        v1 = v3;
    }
    if ((a3 & 4) != 0) {
        v4 = a2->f0x28_32;
        a1->f0x28_32 = v4;
        v1 = v4;
    }
    return as_f32(v1);
}
