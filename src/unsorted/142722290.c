#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142722290.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1416aa870.h"
#include "unsorted/144d9a260.h"

void sub_142722290(uint64_t a1, struct s_142722290_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = (uint64_t)v1 * 0xffffffffffffffe8;
    v4 = 8;
    for (;;) {
        sub_1403c9020(v2 + v4);
        if (v3 + v4 != -16) {
            v4 = v4 + 24;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
