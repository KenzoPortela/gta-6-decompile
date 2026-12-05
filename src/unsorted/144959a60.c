#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144959a60.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401175d0.h"

float sub_144959a60(struct s_144959a60_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(f32_max_x86(a2, 0.001f), 0.999f);
    a1->f0xa4_f32 = v1;
    return v1;
}

void *sub_144959a80(void *a1)
{
    struct s_144959a80_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_144959a60(v3 + 8, v1->f0x8_32);
    return a1;
}
