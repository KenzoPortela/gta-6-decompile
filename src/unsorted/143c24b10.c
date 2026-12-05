#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c24b10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/144118450.h"

void sub_143c24b10(struct s_143c24b10_0 *a1, void *a2)
{
    uint128_t local_18;

    if (a1 != NULL) {
        if ((uint8_t)(a1->f0x30_8 - 2) <= 2) {
            local_18 = *(uint128_t *)a2;
            sub_1441186a0(a1, &local_18);
        }
    }
    return;
}
