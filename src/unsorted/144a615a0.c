#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a615a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1408830e0.h"

int32_t sub_144a615a0(struct s_140883bb0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140883bb0(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    return v2;
}
