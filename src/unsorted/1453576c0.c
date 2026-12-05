#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453576c0.h"
#include "unsorted/1419ec400.h"

int8_t sub_1453576c0(struct s_1453576c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 < 64 ? v1 : 64;
    if (a1->f0x18_64 == (uint64_t)a2) {
        return 1;
    }
    v3 = 0;
    v4 = (void *)a1 + 40;
    for (;;) {
        if (v2 - 1 == v3) {
            v3 = v2;
            break;
        }
        v3 = v3 + 1;
        if (*(uint64_u *)v4 != (uint64_t)a2) {
            v4 = v4 + 16;
        } else {
            break;
        }
    }
    return v3 < v2;
}
