#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14412eed0.h"
#include "unsorted/140007d70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/141818560.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ead3c0.h"

int8_t class_1465ab380::vf24()
{
    uint32_t v1;
    struct s_14412eed0_33 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_14412eed0_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) == 0) {
            v3 = sub_144eada80(v2, 4);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
