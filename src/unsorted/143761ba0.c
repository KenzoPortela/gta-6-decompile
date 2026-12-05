#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143761ba0.h"
#include "unsorted/14080e220.h"
#include "unsorted/144d9a260.h"

void sub_143761ba0(uint64_t a1, struct s_143761ba0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        if (a2->f0x12_16 != 0) {
            v2 = a2->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL) {
            VCALL(v5, 3)(v5, 1);
        }
        v4 = v4 + 8;
    } while ((uint32_t)v1 << 3 != v4);
    if (a2->f0x12_16 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
