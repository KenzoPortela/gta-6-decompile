#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e686a0.h"

float sub_144e686a0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = as_u32(as_f32(v2) + *(float_u *)(a2 + v3));
            v3 = v3 + 20;
            if ((v1 << 2) + (v1 << 4) == v3) {
                return as_f32(v2);
            }
        }
    }
    return 0.0f;
}
