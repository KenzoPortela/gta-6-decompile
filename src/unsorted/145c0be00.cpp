#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c0be00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402956d0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/1414fb130.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/142c5a9d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e52750.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144faa920.h"

int8_t sub_145c0be00(struct s_145c0be00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v9;
    struct s_140540b00_1 *v2;
    struct s_145c0be00_33 *v3;
    uint32_t v4;
    bool v6;
    uint8_t v7, v11;
    struct s_145c0be00_34 *v8;
    struct s_145c0be00_36 *v10;
    uint8_t local_50[24];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v1));
        if (v3 == NULL) {
            v2 = NULL;
        } else if ((v3->f0x154_8 & 1) == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_140540b00_1 *)v3->f0x48_64;
        }
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    v6 = v5 == 0;
    if (v6) {
        v7 = 1;
    } else if (*(int8_t *)(v5 + 73) < 0) {
        v7 = 0;
    } else {
        v7 = *(int8_t *)(v5 + 213) > -1;
    }
    v8 = (struct s_145c0be00_34 *)sub_144fab120(v4);
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        v9 = sub_145c0bfa0(v4);
        if ((uint8_t)v9 != 0) goto L_b22;
        sub_140295de0(local_50);
        v9 = ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf113(v2, ((struct s_140001830_35 *)(local_50)), 1, 0, 0);
        if ((uint8_t)v9 == 0) goto L_b22;
        v9 = sub_1414fd870(a1->f0x9c_32);
        if ((int32_t)v9 <= 2) goto L_b22;
        a4 = __clobbered_r9;
    }
    v9 = sub_144e52750(((struct s_1400016d0_33 *)(a1)), __noarg, __noarg, a4);
    if ((uint8_t)v9 == 0) {
        v10 = (struct s_145c0be00_36 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))), 428);
        if (v10 == NULL) {
            if (v8 != NULL) {
                v10 = (struct s_145c0be00_36 *)sub_144eadaa0(((struct s_140833560_38 *)(v8)));
                if ((uint8_t)(uint64_t)v10 != 0) {
                    v11 = v8->f0x1eb_8;
                    goto L_b21;
                }
            }
            v9 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            if (v7 == 0) goto L_b22;
            return v9;
        }
        v11 = v10->f0x268_8;
    L_b21:
        v9 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        if (((v11 ^ 1) & v7) != 0) {
            return v9;
        }
    }
L_b22:
    if (!v6) {
        v9 = (v9 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v5 + 26) & 8) != 0 || (*(uint8_t *)(v5 + 166) & 8) != 0) {
            return v9;
        }
    }
    return 0;
}

int8_t sub_145c0bfa0(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(a1) + 848)), 348) != -1;
    return v1;
}
