#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555f190.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140325270.h"
#include "unsorted/144f29860.h"
#include "unsorted/144f3fde0.h"

int32_t sub_14555f190(struct s_14555f190_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v6;
    struct s_14555f190_32 *v2;
    uint8_t v3, v4;
    void *v5;
    float v7;
    uint32_t v8;

    v1 = sub_144f42240(a1->f0xc98_64 + 8, 0x8c03c988);
    v2 = (struct s_14555f190_32 *)a1->f0x0_64;
    v3 = v1 != 0;
    v4 = (uint8_t)sub_144f29860(v2, 0x4620a35d, 3);
    if (v4 != 0) {
        v5 = (void *)a1->f0xc88_64;
        v6 = v2->f0x50_64 + ((uint32_t)v4 << 4);
        v7 = *(float_u *)(*(uint64_u *)(a2 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3)) + *(uint16_u *)(v5 + (uint64_t)*(uint16_u *)v5 * 24 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12));
        v8 = (rbx & 0xffffffffffffff00) | (f32_lessgreater(0.0f, v7) | f32_unordered(0.0f, v7) | v3);
    } else {
        v8 = (rbx & 0xffffffffffffff00) | v3;
    }
    return v8;
}
