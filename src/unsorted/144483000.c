#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144483000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141490fd0.h"

int8_t sub_144483000(uint32_t a1)
{
    struct s_144483000_32 *v1;
    uint8_t v2, v8;
    void *v3;
    uint64_t v4, v5, v6;
    bool v7;
    uint64_t local_8;

    local_8 = 0;
    if ((uint8_t)sub_141490fd0(a1, &local_8) == 0) {
        return 0;
    }
    v1 = (struct s_144483000_32 *)local_8;
    v2 = v1->f0x2c_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1->f0x14_16 << 3) + 3120) + 16);
    v4 = (int16_t)v1->f0x26_16;
    v5 = (uint64_t)v2 - 1;
    do {
        v6 = (uint64_t)(uint32_t)v4 << 5;
        v7 = 3.0f > *(float_u *)(v3 + v6 + 8);
        v8 = v7;
        if (v7) {
            return v8;
        }
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v5 != -1);
    return v8;
}
