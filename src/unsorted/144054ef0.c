#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144054ef0.h"
#include "unsorted/144054c70.h"
#include "unsorted/144d9a260.h"

void sub_144054ef0(uint64_t a1, struct s_144054ef0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7;

    v1 = a2->f0x92_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x88_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 80;
        } while ((uint64_t)v1 * 80 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v6 = a2->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2->f0x12_16 != 0) {
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
