#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143180f90.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"

void sub_143180f90(void *a1, uint16_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 18) == 0) goto continue_b5;
        v3 = *(uint64_u *)(v2 + 8);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b5:
        v1 = v1 + 112;
    } while ((uint64_t)a2 * 112 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_143180ff0(uint64_t a1, struct s_143180ff0_1 *a2)
{
    sub_143180f90(a2->f0x8_64, a2->f0x12_16); return;
}
