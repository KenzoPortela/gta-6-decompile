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

uint64_t sub_141969770(struct s_141969770_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_141969770_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    if (a3 != 0) {
        v1 = (struct s_141969770_32 *)a1->f0x40_64;
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1);
    } else {
        v2 = 0;
    }
    v3 = a1->f0x58_32;
    if (v3 == 2) {
        return class_14630dd50__vf2((struct class_14630dd50 *)a1->f0x40_64);
    }
    if (v3 != 1) {
        if (v3 != 3) {
            v4 = v3;
        } else {
            v4 = sub_1405e7a70(a1->f0x40_64);
            if ((v2 | (uint8_t)v4) == 1) {
                sub_14212e360(a1->f0x40_64);
                a1->f0x58_32 = 0;
                return sub_14402d550((void *)a1 + 96);
            }
        }
    } else {
        v4 = sub_1457e55e0(a1->f0x40_64);
        if ((v2 | (uint8_t)v4) == 1) {
            sub_1457e55f0(a1->f0x40_64);
            a1->f0x58_32 = 2;
            sub_1457e5600((void *)a1 + 96);
            return class_14630dd50__vf2((struct class_14630dd50 *)a1->f0x40_64);
        }
    }
    return v4;
}
