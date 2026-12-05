#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d5900.h"
#include "unsorted/140058f30.h"
#include "unsorted/1423ff8e0.h"
#include "unsorted/144d9a260.h"

struct s_1459d5900_0 *sub_1459d5900(struct s_1459d5900_0 *a1, struct s_1459d5950_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_1459d5950(a1, a2);
    }
    return a1;
}

int32_t sub_1459d5950(struct s_1459d5950_0 *a1, struct s_1459d5950_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_142401230(a1, (uint32_t)(v1 >> 32));
        v2 = a2->f0x4_32;
        memcpy(a1->f0x8_64, a2->f0x8_64, (v2 << 4) + (v2 << 5));
        v3 = a2->f0x0_64;
    } else {
        v3 = v1;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
