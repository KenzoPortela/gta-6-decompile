#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145886720.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144f1f060.h"

void sub_145886720(struct s_144f1f360_0 *a1, struct s_145886720_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_145886770(v1, &local_18);
        }
    }
    return;
}

uint128_t sub_145886770(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 2880) = v1;
    return v1;
}
