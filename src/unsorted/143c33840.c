#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c33840.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/144dc06c0.h"

int8_t sub_143c33840(struct s_140082c90_0 *a1, struct s_140082c90_2 *a2)
{
    uint64_t v1, v2;

    v1 = sub_140082c90(a1, 59, a2);
    if ((uint32_t)v1 != 0) {
        v2 = sub_144dc06c0((uint32_t)v1);
        if ((uint32_t)v2 < 500) {
            return 1;
        }
    }
    return 0;
}
