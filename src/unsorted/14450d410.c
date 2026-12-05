#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450d410.h"
#include "unsorted/140001000.h"
#include "unsorted/14450d4a0.h"
#include "unsorted/144e24ee0.h"

int8_t sub_14450d410(struct s_14450d4a0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_14450d4a0(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e25460(a1, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
