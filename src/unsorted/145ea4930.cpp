#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea4930.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1405d88b0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141d67a30.h"

void class_1467365b0::vf11(uint32_t a2, struct s_140d3fc30_0 *a3)
{
    uint64_t v1, v3;
    struct s_145ea4930_33 *v2;
    uint32_t v4, v9, v12;
    struct s_145ea4930_32 *v5;
    void *v6, *v7;
    int32_t v8;
    struct s_145ea4930_34 *v10;
    struct s_145ea4930_36 *v11;
    uint8_t local_3d[1];
    uint32_t local_3c;
    uint8_t local_38[8];

    if (a2 < 2) {
        v1 = (uint64_t)local_38;
        v2 = (struct s_145ea4930_33 *)this->f0x28_64;
        v3 = 1063;
    } else {
        sub_140d3fc30(a3, local_38, &local_3c);
        if (*(uint8_t *)local_38 != 1) {
            return;
        }
        this->f0x58_32 = local_3c;
        sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 32)), local_38, &local_3c);
        if (*(uint8_t *)local_38 != 1) {
            return;
        }
        v4 = local_3c;
        this->f0x5c_32 = v4;
        v5 = (struct s_145ea4930_32 *)this->f0x40_64;
        if (v5 != NULL) {
            v6 = (void *)v5->f0x18_64;
            if (v6 == NULL) {
                this->f0x58_32 = 0;
            } else {
                VCALL(v6, 5)(v6, local_38);
                v7 = *(ptr_u *)(this->f0x40_64 + 24);
                this->f0x58_32 = *(uint32_u *)local_38;
                if (v7 != NULL) {
                    VCALL(v7, 5)(v7, local_38);
                    v8 = *(uint32_u *)&local_38[4];
                    goto L_b20;
                }
            }
            v8 = 0;
        L_b20:
            this->f0x5c_32 = v8;
        } else {
            v8 = v4;
        }
        if ((int32_t)this->f0x58_32 >= 1 && v8 >= 1) {
            *(uint32_u *)local_38 = 0xffffffff;
            if (a2 != 2) {
                this->f0x60_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 64)));
                if (a2 < 4) {
                    v9 = 0xffffffff;
                } else {
                    sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)), local_3d, local_38);
                    v9 = *(uint32_u *)local_38;
                }
            } else {
                v9 = 0xffffffff;
            }
            this->f0x64_32 = v9;
            return;
        }
        v1 = (uint64_t)local_38;
        v2 = (struct s_145ea4930_33 *)this->f0x28_64;
        v3 = 2015;
    }
    v10 = (struct s_145ea4930_34 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v10->f0x10_64 + 536))));
    sub_1445daf30(v10, ((void *)(v1)));
    v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 != 1) {
        return;
    }
    sub_140d0a190(v11, __noarg);
    return;
}
