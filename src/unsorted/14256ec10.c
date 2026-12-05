#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256ec10.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/145b93570.h"

void sub_14256ec10(uint64_t a1, struct s_14256ec10_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        sub_144fb0750(*(uint64_u *)(v4 + 16));
        sub_145b93570(*(uint64_u *)v4, *(uint16_u *)(v4 + 10));
        v3 = v3 + 24;
    } while ((uint64_t)v1 * 24 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
