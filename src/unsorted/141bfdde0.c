#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfdde0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140040870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct s_141bfdde0_0 *sub_141bfdde0(struct s_141bfdde0_0 *a1, struct s_141bfdde0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    v2 = a2->f0x8_64;
    a1->f0x8_32 = v2;
    if ((uint16_t)v2 != 0) {
        v3 = (uint32_t)(uint16_t)v2 << 2;
        v4 = (void *)sub_144f97130(v3);
        a1->f0x0_64 = (uint64_t)v4;
        memcpy(v4, a2->f0x0_64, v3);
    } else {
        a1->f0x0_64 = 0;
    }
    return a1;
}
