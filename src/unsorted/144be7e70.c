#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be7e70.h"
#include "unsorted/140001000.h"
#include "unsorted/14047ee80.h"
#include "unsorted/144da10f0.h"

int32_t sub_144be7e70(struct s_144be7e70_0 *a1)
{
    struct s_144be7e70_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v6;
    bool v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144be7e70_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL || (int64_t)v1->f0x3c0_64 >= 0) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16;
        v5 = v4 == 0xbf0000;
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)v5;
        if (v5) {
            return v6;
        }
        if ((uint64_t)((int64_t)v2 - 1) != v3) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v6;
}
