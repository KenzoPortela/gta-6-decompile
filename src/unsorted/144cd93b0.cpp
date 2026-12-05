#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd93b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14214b240.h"
#include "unsorted/144f1f060.h"

void sub_144cd93b0(struct s_144f1f360_0 *a1, struct s_144cd93b0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct class_14667b850 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct class_14667b850 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            ((struct class_14667b850 *)(v1))->vf26(&local_18);
        }
    }
    return;
}
