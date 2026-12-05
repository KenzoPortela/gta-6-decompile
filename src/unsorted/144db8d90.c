#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db8d90.h"

int8_t sub_144db8d90(struct s_144db8d90_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    void *v6, *v8;

    v1 = a1->f0x0_8;
    v2 = a1->f0x1_8;
    v3 = v1 + (uint32_t)v2;
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0x18_64;
    if (v4 <= a2) {
        if (v4 + a1->f0x20_64 > a2) {
            return 1;
        }
    }
    v5 = 0;
    v6 = (void *)a1 + 56;
    for (;;) {
        if (v1 + (uint64_t)v2 - 1 == v5) {
            v5 = v3;
            break;
        }
        v7 = *(uint64_u *)(v6 - 8);
        v8 = v6 + 24;
        v5 = v5 + 1;
        if (v7 > a2 || v7 + *(uint64_u *)v6 <= a2) {
            v6 = v8;
        } else {
            break;
        }
    }
    return v5 < v3;
}
