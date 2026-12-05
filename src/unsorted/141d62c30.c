#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d62c30.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"

void sub_141d62c30(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_140164010(*(uint64_u *)(a1 + v1 + 8));
        v1 = v1 + 40;
    } while ((uint64_t)((uint32_t)a2 << 3) * 5 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
