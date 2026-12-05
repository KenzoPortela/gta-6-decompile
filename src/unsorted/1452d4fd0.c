#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d4fd0.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/144dd0bd0.h"

int8_t sub_1452d4fd0(struct s_1452d4fd0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;
    uint8_t v5;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)((void *)a1 + v2 + 40) + 16));
            v4 = v3 == (uint64_t)a2;
            v5 = v4;
            if (v4) {
                return v5;
            }
            if (((uint64_t)v1 << 3) - 8 == v2) {
                return v5;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}
