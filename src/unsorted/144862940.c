#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144862940.h"
#include "unsorted/144da31b0.h"

uint64_t sub_144862940(struct s_144862940_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144da31b0((void *)a1 + 40);
    if (v1 != 0) {
        return VCALL(v1, 3)(v1, a2, a3);
    }
    if (a1->f0x70_32 == 0) {
        v1 = 0;
    } else if (a1->f0x78_32 == 0) {
        v1 = 1;
    } else {
        if (a1->f0x80_32 != 0) {
            return v1;
        }
        v1 = 2;
    }
    v2 = (void *)a1 + (v1 << 3);
    *(uint32_u *)(v2 + 112) = a2;
    *(uint32_u *)(v2 + 116) = a3;
    return v1;
}
