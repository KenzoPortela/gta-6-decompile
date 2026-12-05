#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b93570.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_145b93570(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(a1 + v1));
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
