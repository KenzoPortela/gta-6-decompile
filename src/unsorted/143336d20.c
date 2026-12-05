#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143336d20.h"
#include "unsorted/144d9a260.h"

void sub_143336d20(struct s_143336d20_0 *a1, uint32_t a2)
{
    struct s_143336d20_0 *v1;
    uint64_t v2, v5, v7;
    uint16_t v3;
    void *v4, *v6;

    v1 = a1;
    do {
        if (v1->f0x2a_16 != 0) {
            v2 = v1->f0x20_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        v3 = v1->f0x1a_16;
        if (v3 == 0) goto continue_b12;
        v4 = (void *)v1->f0x10_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (*(uint16_u *)(v6 + 18) == 0) goto continue_b9;
            v7 = *(uint64_u *)(v6 + 8);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b9:
            v5 = v5 + 24;
        } while ((uint64_t)((uint32_t)v3 << 3) * 3 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b12:
        v1 = (void *)v1 + 48;
    } while ((uint64_t)v1 != (uint64_t)a2 * 48 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
