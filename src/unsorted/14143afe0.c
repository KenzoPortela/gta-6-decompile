#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14143afe0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14143b0f0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f62380.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/1453d8230.h"

uint64_t sub_14143afe0(struct s_14143afe0_0 *a1)
{
    uint32_t v1;
    struct s_14143b0f0_0 *v2;
    uint8_t v3, v4, v7, v9, v14;
    void *v5;
    struct s_14143afe0_34 *v6;
    uint64_t v8, v10, v11, v13;
    struct s_14143afe0_33 *v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_1453d8230(v1) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)sub_144e76200();
        if ((uint8_t)VCALL(v5, 16)(v5, 1, 1)   != 0) {
            v6 = (struct s_14143afe0_34 *)sub_1450f21c0(a1->f0x9c_32);
            if (v6 == NULL) {
                v7 = 0;
                v8 = sub_144dacd70();
                v3 = 1;
                v4 = (uint8_t)v8 | v7;
            } else {
                if ((uint8_t)sub_144ead4e0(v6->f0x8_64, v6->f0x28_64) == 0) {
                    v9 = 0;
                } else {
                    v9 = v6->f0x4a8_32 == *(uint32_u *)&g_14abbef40;
                }
                v10 = sub_144dacd70();
                v3 = 1;
                v4 = (uint8_t)v10 | v9;
            }
        } else {
            v3 = 0;
            v4 = 0;
        }
    }
    v11 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    v12 = (struct s_14143afe0_33 *)sub_144f62380(*(uint64_u *)(*(uint64_u *)(v11 + ((uint64_t)*(uint8_t *)(v11 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    if ((v12->f0x98_8 & 8) != 0) {
        v13 = sub_14531ddb0(a1->f0x9c_32);
        v14 = (v13 != 0) | v3;
        if (v14 == 0) {
            return (v13 & 0xffffffffffffff00) | v14;
        }
    } else if (v3 == 0) {
        return (uint64_t)v12;
    }
    return sub_14143b0f0(v2, 3, 1, v4);
}
