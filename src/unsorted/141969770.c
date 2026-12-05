#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141969770.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405e6f70.h"
#include "unsorted/1408cdfb0.h"
#include "unsorted/140ea7190.h"
#include "unsorted/14212e360.h"
#include "unsorted/14402cc00.h"
#include "unsorted/1457e55e0.h"
#include "unsorted/1457e55f0.h"
#include "unsorted/1457e5600.h"

void sub_141969770(struct s_141969770_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_141969770_32 *v1;
    uint8_t v2;
    uint32_t v3;

    if (a3 != 0) {
        v1 = (struct s_141969770_32 *)a1->f0x40_64;
        v2 = (uint8_t)VCALL(v1, 5)(v1);
    } else {
        v2 = 0;
    }
    v3 = a1->f0x58_32;
    if (v3 == 2) {
        class_14630dd50__vf2((struct class_14630dd50 *)a1->f0x40_64); return;
    }
    if (v3 != 1) {
        if (v3 == 3) {
            if ((v2 | (uint8_t)sub_1405e7a70(a1->f0x40_64)) == 1) {
                sub_14212e360(a1->f0x40_64);
                a1->f0x58_32 = 0;
                sub_14402d550((void *)a1 + 96); return;
            }
        }
    } else if ((v2 | (uint8_t)sub_1457e55e0(a1->f0x40_64)) == 1) {
        sub_1457e55f0(a1->f0x40_64);
        a1->f0x58_32 = 2;
        sub_1457e5600((void *)a1 + 96);
        class_14630dd50__vf2((struct class_14630dd50 *)a1->f0x40_64); return;
    }
    return;
}
