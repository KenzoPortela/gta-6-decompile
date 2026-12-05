#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144633220.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140154070.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/142969ad0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/14526f770.h"
#include "unsorted/145311de0.h"
#include "unsorted/145451d80.h"

void sub_144633220(void *a1, int32_t a2, void *a3, struct s_144633220_3 *a4)
{
    uint32_t v1, v3, v9, v12, v15;
    struct s_144633220_32 *v2;
    struct s_144633220_33 *v4;
    uint64_t v5, v10, v11, v14;
    struct s_144633220_34 *v6;
    struct s_145311de0_0 *v7;
    int32_t v8;
    struct s_144633220_37 *v13;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (a4 == NULL) {
        return;
    }
    v1 = a4->f0x9c_32;
    v2 = (struct s_144633220_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_144633220_33 *)sub_14296ade0(v2->f0x8_64);
        if (v4 == NULL) {
            return;
        }
        v3 = v4->f0x9c_32;
    }
    v5 = sub_14526f770(v3);
    if (v5 != 0) {
        v6 = (struct s_144633220_34 *)sub_145451d80(v5);
        if (v6 != NULL && (v6->f0x36_8 & 4) != 0) {
            return;
        }
    }
    v7 = (struct s_145311de0_0 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v3) + 1616), 398);
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint32_u *)a3;
    if (v8 >= a2) {
        return;
    }
    v9 = *(uint32_u *)&g_14a95065c;
    sub_144ff9ee0(sub_145311de0(v7), local_58, 0);
    sub_1414cab20(a1 + (int64_t)v8 * 96, local_58, v9, 100.0f, 0x42480000);
    v10 = *(int32_u *)a3;
    v11 = v10 + 1;
    *(uint32_u *)(a1 + v10 * 96 + 60) = 0x3fc00000;
    *(uint32_u *)a3 = v11;
    if ((int32_t)v11 < a2) {
        v12 = *(uint32_u *)(sub_145311de0(v7) + 72);
        v13 = (struct s_144633220_37 *)sub_144f200a0(v12);
        if (v13 != NULL) {
            v14 = sub_1407d4540(v13->f0x9c_32);
            if (v14 != 0) {
                v15 = *(uint32_u *)&g_14a95065c;
                local_78 = *(uint128_t *)(v14 + 112);
                sub_144dc3790(&local_78, local_68);
                sub_1414cab20(a1 + v11 * 96, local_68, v15, 100.0f, 0x42480000);
                *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
            }
        }
    }
    return;
}
