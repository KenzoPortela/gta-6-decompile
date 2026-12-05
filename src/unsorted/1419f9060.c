#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f9060.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140132370.h"
#include "unsorted/1403503d0.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/1419f9140.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f3e760.h"

void class_1462059e0__vf6(uint64_t a1, struct s_1419f9060_1 *a2)
{
    struct s_1419f9060_32 *v1;
    uint32_t v2;
    struct s_1419f9060_33 *v3;
    struct s_1419f9140_0 *v4;
    struct s_1419f9060_34 *v5;
    int32_t v6;
    uint64_t v7;

    v1 = (struct s_1419f9060_32 *)sub_1403503d0(a2->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1419f9060_33 *)sub_144db7b80(v2);
    v4 = (struct s_1419f9140_0 *)sub_140c7ff90(v2);
    v5 = (struct s_1419f9060_34 *)sub_144da10f0(v2);
    if (v4 == NULL) {
        return;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_144e23920(v2) != 0 || (v3->f0x14_8 & 4) != 0) {
            return;
        }
    }
    if (v5 != NULL && (int8_t)v5->f0x3c1_8 < 0) {
        v6 = v5->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v5 + (v7 << 2) + 850) << 16 == 0xcf0000) {
                    if (sub_144f3ea40(v5->f0x650_64, 207) == 0) break;
                    return;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    if ((uint8_t)sub_144e72530(v2) == 0) {
        sub_1419f9140(v4, 0); return;
    }
    return;
}
