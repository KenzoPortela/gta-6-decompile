#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac0340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501e9e0.h"

void sub_141ac0340(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_14501e9e0(a1 + v1);
        v1 = v1 + 16;
    } while ((uint32_t)a2 << 4 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
