#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a8ba0.h"
#include "unsorted/14055dce0.h"
#include "unsorted/144d9a260.h"

void sub_1416a8ba0(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_14055dec0(*(uint64_u *)(a1 + v1 + 48));
        v1 = v1 + 56;
    } while ((uint64_t)a2 * 56 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
