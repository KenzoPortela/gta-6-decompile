#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430fd160.h"
#include "unsorted/14004ca20.h"

int8_t sub_1430fd160(struct s_1430fd160_0 *a1, struct s_1430fd160_1 *a2)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = a2->f0x100_32;
    v2 = 1;
    if (v1 < 1) {
        return v2;
    }
    v3 = a1->f0x14_32;
    if (a2->f0x0_32 != v3) {
        v4 = 0;
        for (;;) {
            if ((uint64_t)((int64_t)v1 - 1) == v4) {
                return v2;
            }
            v5 = v4 + 1;
            if (*(uint32_u *)((void *)a2 + (v4 << 3) + 8) != v3) {
                v4 = v5;
            } else {
                break;
            }
        }
        v2 = v5 >= (uint64_t)v1;
    } else {
        v5 = 0;
        v2 = 0;
    }
    *(uint32_u *)a2->f0x110_64 = *(uint32_u *)((void *)a2 + (v5 << 3) + 4);
    a2->f0x10c_32 = v3;
    return v2;
}
