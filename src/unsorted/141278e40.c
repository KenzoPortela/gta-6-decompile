#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141278e40.h"
#include "unsorted/140005a50.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144f1f060.h"

void sub_141278e40(struct s_144f1f360_0 *a1, struct s_141278e40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141278e90_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_141278e90_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_141278e90(v1, &local_18);
        }
    }
    return;
}

float sub_141278e90(struct s_141278e90_0 *a1, struct s_141278e90_1 *a2)
{
    uint32_t v1;

    a1->f0x134_32 = a2->f0x0_32;
    a1->f0x140_32 = a2->f0x4_32;
    v1 = a2->f0x8_32;
    a1->f0x144_32 = v1;
    return as_f32(v1);
}
