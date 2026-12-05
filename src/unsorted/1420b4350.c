#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b4350.h"
#include "unsorted/140001000.h"
#include "unsorted/1406294e0.h"
#include "unsorted/140ba5190.h"
#include "unsorted/1413baf90.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145264c40.h"
#include "unsorted/1457571c0.h"

void sub_1420b4350(void *a1, struct s_1420b4350_1 *a2, int32_t a3)
{
    struct s_1420b4350_34 *v1;
    int64_t v2;
    struct s_1420b4350_35 *v3;
    uint64_t v4, v6;
    void *v5;
    struct s_145224ba0_1 *v7;
    struct s_1420b4350_32 *v8;
    struct s_1420b4350_33 *v9;
    uint8_t local_88[72];

    if (a3 > 1) {
        v1 = (struct s_1420b4350_34 *)sub_144dd79f0(a2->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = (struct s_1420b4350_35 *)v1->f0x11e8_64;
            if (v3 == NULL) {
                v2 = 0;
            } else if (v3->f0x2a70_8 != 1 || ((int32_t)v3->f0x2a20_32 > -1 && v3->f0x2a28_8 != 1)) {
                v2 = 0;
            } else {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v3 + 0x2a30))) & 7) != 0) {
                    if ((int32_t)v3->f0x2a4c_32 >= 0 && (int32_t)v3->f0x2a44_32 >= 0 && v3->f0x2a50_8 != 1) {
                        v2 = 0;
                        goto L_b1;
                    }
                }
                if (v3->f0x2a80_8 != 1) {
                    v2 = 0;
                } else {
                    v4 = v3->f0x2a78_64;
                    if (v4 == 0) {
                        v2 = 0;
                    } else {
                        v5 = a1 + 64;
                        v2 = 0;
                        v6 = 0;
                        do {
                            v2 = sub_144f3a220(*(uint32_u *)v5) == v4 ? (uint32_t)v6 : (uint32_t)v2;
                            v6 = v6 + 1;
                            v5 = v5 + 192;
                        } while ((uint32_t)a3 != v6);
                    }
                }
            }
        }
    } else {
        v2 = 0;
    }
L_b1:
    v7 = (struct s_145224ba0_1 *)sub_145264c40(a1 + 32, v2);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1420b4350_32 *)sub_1406295b0(a2->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1420b4350_33 *)v8->f0x18_64;
    if (v9 != NULL) {
        if ((uint8_t)VCALL(v9, 4)(v9)   != 0) {
            if (sub_144f200a0(v9->f0xe8_32) != (uint64_t)v7) {
                sub_145224aa0(local_88, v7);
                sub_1457571c0(v9, local_88);
            }
        }
    }
    return;
}
