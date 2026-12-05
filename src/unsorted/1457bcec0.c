#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457bcec0.h"
#include "unsorted/140835770.h"
#include "unsorted/140a7c620.h"
#include "unsorted/1411c66f0.h"
#include "unsorted/144859640.h"
#include "unsorted/144da31b0.h"

void sub_1457bcec0(struct s_1457bcec0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint8_t v3;

    if (a1->f0x8c_8 == 1) {
        v1 = sub_1411c66f0(a1->f0x8_64);
        if ((uint8_t)sub_14485d810(a1->f0x10_32, a1->f0x98_32, (uint32_t)v1) == 0) {
            return;
        }
        v2 = sub_14485d870(a1->f0x10_32, a1->f0x98_32);
        a1->f0x94_32 = v2;
        v3 = (uint32_t)v2 != -1;
    } else {
        v4 = sub_1408404b0(sub_144da31b0((void *)a1 + 40), 0, 0, 0);
        v3 = (uint32_t)v4 == 1;
    }
    a1->f0x88_8 = v3;
    return;
}
