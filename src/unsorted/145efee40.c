#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efee40.h"
#include "unsorted/1441a8fb0.h"
#include "unsorted/144d9a260.h"

void sub_145efee40(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_1441a9d10(a1 + v1);
        v1 = v1 + 56;
    } while ((uint64_t)a2 * 56 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
