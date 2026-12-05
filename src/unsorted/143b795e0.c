#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b795e0.h"
#include "unsorted/140164010.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_143b795e0(uint64_t a1, struct s_143b795e0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        sub_140164010(*(uint64_u *)(v2 + v3 + 8));
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
