#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae1a40.h"
#include "unsorted/142d317d0.h"
#include "unsorted/1450718b0.h"

int8_t sub_144ae1a40(struct s_144ae1a40_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;
    bool v6;

    if (sub_1450718b0(*(uint64_u *)(a1->f0x8_64 + 8) & 0xfffffffffffffff0, 1) == 0) {
        return 0;
    }
    v1 = a1->f0xf8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)a1->f0xf0_64;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = *(uint32_u *)(v3 + v4) == v2;
        v5 = v6;
        if (v6) {
            return v5;
        }
        if ((uint64_t)((uint32_t)((uint64_t)v1 * 5) << 4) - 80 != v4) {
            v4 = v4 + 80;
        } else {
            break;
        }
    }
    return v5;
}
