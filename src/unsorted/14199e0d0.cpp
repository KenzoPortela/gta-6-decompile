#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199e0d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140055560.h"
#include "unsorted/1409c9040.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/14195f6c0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/145069f10.h"
#include "unsorted/145122bd0.h"

uint64_t class_1461d94a0::vf18()
{
    uint64_t v1;
    uint32_t local_10;
    uint32_t local_c;

    local_c = 0x52286504;
    local_10 = 0x52286504;
    sub_14199e170(((struct s_1400016d0_33 *)(this->f0x3e8_64)), &local_c, &local_10);
    v1 = sub_14199e130(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), local_c);
    if (v1 == 0) {
        return sub_14199e130(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), local_10);
    }
    return v1;
}

uint64_t sub_14199e130(struct s_14195f6c0_0 *a1, uint32_t a2)
{
    return sub_14195f6c0(a1, ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), a2, 21))));
}

uint64_t sub_14199e170(struct s_14199e170_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v9, v10, v13, v14, v17;
    struct s_14199e170_32 *v2;
    bool v3;
    uint8_t v6;
    struct s_14199e170_33 *v7;
    struct s_14199e170_34 *v8;
    void *v11, *v15;
    struct s_14199e170_35 *v12;
    struct s_14199e170_36 *v16;
    struct s_14199e170_37 *v18;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14199e170_32 *)sub_144eb3750(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        v5 = v2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v5) != 0) {
            v4 = v1;
            v6 = 1;
            goto L_b8;
        }
        v7 = (struct s_14199e170_33 *)sub_144fc04a0(v5);
        if (v7 == NULL) {
            v4 = v1;
        } else {
            sub_140019da0(v7->f0x14_32, &local_3c);
            v8 = (struct s_14199e170_34 *)sub_140c5f790(local_3c);
            if (v8 == NULL) {
                v4 = v1;
            } else {
                v9 = *(uint32_u *)a2;
                v10 = v8->f0x68_32;
                if (v9 == 0x52286504) {
                    v11 = a2;
                } else {
                    if (v10 == v9) {
                        v4 = v1;
                        goto L_b7;
                    }
                    v11 = a3;
                }
                *(uint32_u *)v11 = v10;
                v4 = a1->f0x9c_32;
            }
        }
    }
L_b7:
    v6 = 0;
L_b8:
    v12 = (struct s_14199e170_35 *)sub_144fc04a0(v4);
    if (v12 != NULL) {
        sub_140019da0(v12->f0x14_32, &local_40);
        v12 = (struct s_14199e170_35 *)sub_140c5f790(local_40);
        if (v12 != NULL) {
            v13 = *(uint32_u *)a2;
            v14 = v12->f0x68_32;
            if (v13 == 0x52286504) {
                v15 = a2;
            } else {
                if (v14 == v13) {
                    v12 = (struct s_14199e170_35 *)(uint64_t)v14;
                    goto L_b13;
                }
                v15 = a3;
            }
            *(uint32_u *)v15 = v14;
            v12 = (struct s_14199e170_35 *)(uint64_t)v14;
        }
    }
L_b13:
    if (((v6 ^ 1) | v3) != 0) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)v3;
    }
    v16 = (struct s_14199e170_36 *)sub_1451236d0(((void *)(sub_14506c3d0(a1->f0x9c_32))));
    if (v16 == NULL) {
        return (uint64_t)v16;
    }
    sub_144dd3330(((void *)(v16->f0x10_32)), &local_44);
    v17 = local_44;
    v18 = (struct s_14199e170_37 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v17, 21);
    if (v18 == NULL) {
        v16 = (struct s_14199e170_36 *)0x14aeb456;
    } else {
        v16 = (struct s_14199e170_36 *)(uint64_t)v18->f0x8_32;
    }
    if (*(uint32_u *)a2 == 0x52286504) {
        *(uint32_u *)a2 = (uint32_t)(uint64_t)v16;
    }
    if (*(uint32_u *)a3 == 0x52286504) {
        *(uint32_u *)a3 = (uint32_t)(uint64_t)v16;
    }
    return (uint64_t)v16;
}
