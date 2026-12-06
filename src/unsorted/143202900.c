#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143202900.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/1400bdef0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/141885e90.h"
#include "unsorted/143c95fe0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f3e760.h"

void sub_143202900(void *a1, uint32_t a2)
{
    struct s_143202900_32 *v1;
    struct s_143202900_33 *v2;
    struct s_143202900_34 *v3;
    struct s_1418874f0_0 *v4;
    struct s_143202900_35 *v5;
    uint32_t v6;
    uint8_t local_48[25];

    v1 = (struct s_143202900_32 *)sub_144d9f7c0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143202900_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143202900_34 *)sub_144da10f0(a2);
    if (v3 != NULL) {
        v4 = (struct s_1418874f0_0 *)sub_144f3ea40(v3->f0x660_64, 22);
        if (v4 != NULL) {
            if (sub_1418874c0(v4) != 0) {
                a1 = (void *)sub_1418874c0(v4);
            }
            v5 = (struct s_143202900_35 *)sub_1418874f0(v4);
            if (v5 != NULL && (v5->f0xed_8 & 2) == 0) goto L_b9;
        }
    }
    if (v1->f0x1610_64 == (uint64_t)a1) {
        return;
    }
L_b9:
    v6 = v2->f0x3a0_32;
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
    *(uint8_t *)&local_48[24] = 2;
    sub_144e2d0f0(local_48, v6);
    sub_143c95fe0(v1, local_48, a1);
    return;
}
