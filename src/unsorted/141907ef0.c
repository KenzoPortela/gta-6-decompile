#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141907ef0.h"
#include "unsorted/1400936b0.h"

int16_t sub_141907ef0(struct s_141907ef0_0 *a1)
{
    uint16_t v1, v2, v6, v8, v10, v11;
    uint64_t v3, v4, v5, v7;
    bool v9;

    v1 = a1->f0x10_16;
    v2 = a1->f0x14_16;
    if (v1 == v2) {
        return v2;
    }
    v3 = v1;
    do {
        v4 = a1->f0x0_64 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = a1->f0x16_16;
        v6 = a1->f0x10_16;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = a1->f0x10_16;
            v9 = v6 == v8;
            a1->f0x10_16 = v9 ? (uint16_t)v3 : v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
        v11 = a1->f0x14_16;
    } while (v11 != (uint16_t)v3);
    return v11;
}
