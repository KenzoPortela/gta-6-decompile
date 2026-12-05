#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2de40.h"
#include "unsorted/143e2dc00.h"
#include "unsorted/144d9a260.h"

void sub_143e2de40(uint64_t a1, struct s_143e2de40_1 *a2)
{
    uint64_t v1, v4, v6, v7;
    uint16_t v2;
    void *v3, *v5;

    a2->f0xdc_32 = 0;
    v1 = a2->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xd8_32 = 0;
    a2->f0xe0_64 = 0;
    v2 = a2->f0xd2_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0xc8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint16_u *)(v5 + 42) != 0) {
            v6 = *(uint64_u *)(v5 + 32);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v5 + 26) == 0) goto continue_b10;
        v7 = *(uint64_u *)(v5 + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b10:
        v4 = v4 + 48;
    } while ((uint64_t)v2 * 48 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
