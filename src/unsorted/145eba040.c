#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eba040.h"
#include "unsorted/142618010.h"

int8_t sub_145eba040(struct s_145eba040_0 *a1, struct s_145eba040_1 *a2)
{
    if (a2->f0x10_32 == a1->f0x10_32) {
        return (((uint128_t)a2->f0xb0_64 ^ (uint128_t)a1->f0xb0_64) | (*(uint128_u *)((void *)a2 + 160) ^ *(uint128_u *)((void *)a1 + 160))) == 0;
    }
    return 0;
}
