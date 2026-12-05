#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144851fa0.h"
#include "unsorted/140057970.h"
#include "unsorted/140d04d10.h"

struct s_144851fa0_0 *sub_144851fa0(struct s_144851fa0_0 *a1, struct s_144851fa0_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = 32;
    v1 = a2->f0x8_64;
    if ((((uint32_t)v1 > 32) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 33) {
            a1->f0x8_32 = (uint32_t)(v1 >> 32);
        }
        memcpy((void *)a1 + 16, (void *)a2 + 16, (uint64_t)(uint32_t)(v1 >> 32) << 4);
        v2 = a2->f0x8_64;
    }
    a1->f0x8_64 = v2;
    a2->f0x8_64 = 32;
    return a1;
}
