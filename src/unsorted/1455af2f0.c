#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455af2f0.h"
#include "unsorted/1405d88b0.h"

float sub_1455af2f0(struct s_1455af2f0_0 *a1, float a2)
{
    float v1;
    uint32_t v2, v3, v4;
    bool v5;

    v1 = a2 * 100.0f;
    for (;;) {
        v2 = a1->f0x444_32;
        v3 = f32_to_i64_trunc(v1);
        if (v2 >= v3) break;
        v4 = a1->f0x444_32;
        v5 = v2 == v4;
        a1->f0x444_32 = v5 ? v3 : v4;
        if (v2 == (uint32_t)(v5 ? (uint64_t)v2 : (uint64_t)v4)) break;
    }
    return v1;
}
