#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e60c0.h"
#include "unsorted/144d9a260.h"

void sub_1459e60c0(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_1459e6110(*(uint64_u *)(a1 + v1 + 8));
        v1 = v1 + 16;
    } while ((uint32_t)a2 << 4 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1459e6110(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 0)(a1, 1); return;
}
