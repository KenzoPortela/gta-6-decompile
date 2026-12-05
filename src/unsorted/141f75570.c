#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f75570.h"
#include "unsorted/140835770.h"
#include "unsorted/144da31b0.h"

int8_t sub_141f75570(void *a1, struct s_144da31b0_0 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (sub_144da31b0(a1 + 32) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144da31b0(a2);
        v1 = v2 != 0;
    }
    return v1;
}
