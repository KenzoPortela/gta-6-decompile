#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442124f0.h"

float sub_1442124f0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_1442124f0_32 *v2;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2->f0x0_64 == (uint64_t)a3) break;
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) {
            return 0.0f;
        }
    }
    return as_f32(v2->f0x184_32);
}
