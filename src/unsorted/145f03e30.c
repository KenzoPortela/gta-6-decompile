#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f03e30.h"
#include "unsorted/140007de0.h"

int8_t sub_145f03e30(struct s_145f03e30_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    bool v4;

    v1 = a1->f0x60_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 1;
        for (;;) {
            v4 = (*(uint32_u *)((void *)a1 + v2 + 104) & ((uint32_t)1 << (a2 & 0x1f))) != 0;
            v3 = v4;
            if (v4) {
                return v3;
            }
            if (((uint64_t)v1 << 3) - 8 == v2) {
                return v3;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}
