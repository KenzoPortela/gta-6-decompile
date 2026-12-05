#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5af60.h"
#include "unsorted/142e5afb0.h"
#include "unsorted/144d9a260.h"

void sub_142e5af60(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_142e5afb0(*(uint64_u *)(a1 + v1 + 40));
        v1 = v1 + 48;
    } while ((uint64_t)((uint32_t)a2 << 4) * 3 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
