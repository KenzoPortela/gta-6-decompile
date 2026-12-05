#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142059030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

void sub_142059030(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_144e510e0(a1 + v1);
        v1 = v1 + 40;
    } while ((uint64_t)((uint32_t)a2 << 3) * 5 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
