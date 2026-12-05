#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144050050.h"
#include "unsorted/14404fa40.h"
#include "unsorted/144d9a260.h"

void sub_144050050(uint64_t a1, struct s_144050050_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5;

    v1 = a2->f0x2a_16;
    if (v1 == 0) {
        if (a2->f0x1a_16 != 0) {
            v2 = a2->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a2->f0x20_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint16_u *)(v5 + 114) == 0) goto continue_b5;
        v6 = *(uint64_u *)(v5 + 104);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 128;
    } while ((uint32_t)v1 << 7 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    if (a2->f0x1a_16 != 0) {
        v2 = a2->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
