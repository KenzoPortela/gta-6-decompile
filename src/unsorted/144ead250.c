#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ead250.h"
#include "unsorted/140091630.h"

uint128_t sub_144ead250(struct s_144ead250_0 *a1, uint128_t a2)
{
    if (0.0 > as_f64((uint64_t)a2)) {
        a2 = 0;
    }
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    return a2;
}
