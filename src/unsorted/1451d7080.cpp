#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d7080.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14031a940.h"

void *sub_1451d7080(uint8_t a1, void *a2, struct class_14667b090 *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    if ((a1 & 0x18) == 8) {
        local_18 = *(uint128_t *)(((char *)(a2)) + 32);
        local_28 = *(uint128_t *)(((char *)(a2)) + 48);
        ((struct class_14667b090 *)(a3))->ctor_2(&local_28, &local_18);
        a2 = (void *)a3;
    }
    return a2;
}
