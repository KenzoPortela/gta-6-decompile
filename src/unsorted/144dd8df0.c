#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd8df0.h"
#include "unsorted/140015a90.h"
#include "unsorted/14002e160.h"

void sub_144dd8df0(struct s_144dd8df0_0 *a1, struct s_144dd8df0_1 *a2, int32_t a3)
{
    uint16_t v1, v9;
    uint32_t v2, v6, v13, v14;
    uint64_t v3, v4, v8, v11, v12;
    int32_t v5, v7, v10;

    v1 = a2->f0x2_16;
    *(uint16_u *)((void *)a2 + ((int64_t)a3 << 2) + 6) = 0xffff;
    if (a3 < 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    v5 = v1 == 0 ? (uint32_t)138 : 7;
    v6 = 0xffffffff;
    v7 = (uint32_t)(v1 != 0) + 3;
    do {
        v8 = v2;
        v9 = *(uint16_u *)((void *)a2 + (v3 << 2) + 6);
        v10 = v4 + 1;
        if (v10 >= v5 || v2 != v9) {
            if (v10 >= v7) {
                if (v2 == 0) {
                    if ((int32_t)v4 > 9) {
                        a1->f0xaec_16 = a1->f0xaec_16 + 1;
                    } else {
                        a1->f0xae8_16 = a1->f0xae8_16 + 1;
                    }
                } else {
                    if (v2 != v6) {
                        v11 = (uint64_t)a1 + (v8 << 2) + 2724;
                        *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
                    }
                    a1->f0xae4_16 = a1->f0xae4_16 + 1;
                }
            } else {
                v12 = (uint64_t)a1 + (v8 << 2) + 2724;
                *(uint16_u *)v12 = *(uint16_u *)v12 + (uint16_t)v10;
            }
            if (v9 == 0) {
                v13 = 0;
                v5 = 138;
                v7 = 3;
            } else {
                v14 = v2 == v9;
                v13 = 0;
                v5 = v14 ^ 7;
                v7 = 4 - v14;
            }
        } else {
            v13 = v10;
            v8 = v6;
        }
        v3 = v3 + 1;
        v2 = v9;
        v4 = v13;
        v6 = v8;
    } while ((uint32_t)(a3 + 1) != v3);
    return;
}
