#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455278f0.h"
#include "unsorted/1400678d0.h"
#include "unsorted/140067d10.h"
#include "unsorted/1400686d0.h"

uint128_t class_1463763a0::sub_1455278f0(void *a2, struct s_140067d10_34 *a3)
{
    uint128_t v1;

    if (this->f0x54_8 == 1) {
        v1 = *(uint128_t *)(((char *)((void *)a3)) + 0x2a020);
    } else {
        if (this->f0x55_8 == 1) {
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1400686d0)(a3, a2)));
        }
        if (this->f0x56_8 == 1) {
            v1 = *(uint128_t *)(((char *)((void *)a3)) + 0x2a030);
        } else {
            v1 = *(uint128_t *)(((char *)((void *)a3)) + 0x2a040);
        }
    }
    *(uint128_t *)a2 = v1;
    return v1;
}
