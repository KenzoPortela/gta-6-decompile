#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac4280.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_142ac4280(uint64_t a1, struct s_142ac4280_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint16_u *)(v4 + 42) != 0) {
            v5 = *(uint64_u *)(v4 + 32);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v4 + 26) != 0) {
            v6 = *(uint64_u *)(v4 + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v4 + 10) == 0) goto continue_b11;
        v7 = *(uint64_u *)v4;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b11:
        v3 = v3 + 48;
    } while ((uint64_t)v1 * 48 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
