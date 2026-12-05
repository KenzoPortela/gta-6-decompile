#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fee2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/144f9fd70.h"

int8_t sub_141fee2d0(struct s_144fa4df0_1 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = sub_144fa4c80(a1, 8);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
