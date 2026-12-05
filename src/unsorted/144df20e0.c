#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144df20e0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14037f420.h"
#include "unsorted/144377040.h"

void sub_144df20e0(struct s_144df20e0_0 *a1, uint32_t a2, uint32_t a3, struct s_144df20e0_3 *a4)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;

    if (a2 <= a3) {
        return;
    }
    v1 = (uint64_t)a3 * 304;
    v2 = a2 - a3;
    do {
        v3 = a4->f0x0_64;
        v4 = a4->f0x8_64;
        v5 = a1->f0x10_64 + v1;
        if (v3 == 0) {
            v6 = ((fn_t)v4)(v5);
        } else {
            v6 = ((fn_t)v4)(v3, v5);
        }
        if ((uint8_t)v6 != 0) break;
        v1 = v1 + 304;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
