#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457bcec0.h"
#include "unsorted/140835770.h"
#include "unsorted/140a7c620.h"
#include "unsorted/1411c66f0.h"
#include "unsorted/144859640.h"
#include "unsorted/144da31b0.h"

int32_t sub_1457bcec0(struct s_1457bcec0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    if (a1->f0x8c_8 == 1) {
        v1 = sub_1411c66f0(a1->f0x8_64);
        v2 = sub_14485d810(a1->f0x10_32, a1->f0x98_32, (uint32_t)v1);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v3 = sub_14485d870(a1->f0x10_32, a1->f0x98_32);
        a1->f0x94_32 = v3;
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != -1);
    } else {
        v4 = sub_1408404b0(sub_144da31b0((void *)a1 + 40), 0, 0, 0);
        v2 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == 1);
    }
    a1->f0x88_8 = v2;
    return v2;
}
