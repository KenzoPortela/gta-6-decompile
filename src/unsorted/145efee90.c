#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efee90.h"
#include "unsorted/1416a9910.h"
#include "unsorted/144d9a260.h"

void sub_145efee90(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_1416a9910(a1 + v1);
        v1 = v1 + 80;
    } while ((uint64_t)((uint32_t)a2 << 4) * 5 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
