#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142116700.h"
#include "unsorted/14005b720.h"
#include "unsorted/140fed5b0.h"

void sub_142116700(struct class_14667ad00 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x518_8 <= a3) {
        local_38 = *(uint128_t *)a2;
        sub_140fed640(&local_28, &local_38, (void *)a1 + 768, a3);
        v1 = *(uint64_u *)((void *)a1 + ((uint64_t)a3 << 3) + 784) + 400;
        *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, local_28);
    }
    return;
}
