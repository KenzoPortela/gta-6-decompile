#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b62a60.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/1422a4670.h"
#include "unsorted/143b62af0.h"
#include "unsorted/144d9a260.h"

void sub_143b62a60(uint64_t a1, struct s_143b62a60_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = a2->f0x10_64;
        v3 = 0;
        do {
            sub_140bac2b0(v2 + v3);
            v3 = v3 + 48;
        } while ((uint64_t)v1 * 48 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = a2->f0xa_16;
    if (v4 == 0) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = 0;
    do {
        sub_143b62af0(v5 + v6);
        v6 = v6 + 32;
    } while ((uint32_t)v4 << 5 != v6);
    if (v5 != 0) {
        sub_144d9c130(v5); return;
    }
    return;
}
