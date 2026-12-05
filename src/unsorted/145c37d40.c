#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c37d40.h"
#include "unsorted/140001000.h"
#include "unsorted/14530eff0.h"
#include "unsorted/14530f020.h"

int8_t sub_145c37d40(struct s_14530f020_1 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 != NULL) {
        v1 = sub_14530eff0(a1, 36);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
