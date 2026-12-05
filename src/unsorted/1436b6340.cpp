#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b6340.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ff240.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/1409c7b80.h"
#include "unsorted/1413c4300.h"
#include "unsorted/1430c5850.h"
#include "unsorted/143453cc0.h"
#include "unsorted/1436955c0.h"
#include "unsorted/144695570.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1452d2970.h"

int32_t class_1464adfe0::vf74(void *a2)
{
    struct s_1436b6340_32 *v1;
    uint32_t v2, v3;
    struct s_1436b6340_34 *v4;
    struct s_1436b6340_35 *v5;
    bool v6;
    struct s_1436b6340_36 *v7;
    struct s_1436b6340_37 *v8;
    struct s_1436b6340_38 *v9;
    int32_t v10;

    v1 = (struct s_1436b6340_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 33;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        v4 = (struct s_1436b6340_34 *)sub_144eda700(v3);
        v5 = (struct s_1436b6340_35 *)sub_144eda700(v1->f0x9c_32);
        v6 = v4 == NULL;
        if (!v6) {
            if ((v4->f0x614_8 & 4) != 0 || (v4->f0x61c_8 & 4) != 0) {
                return 461;
            }
        }
        if (v5 != NULL) {
            if ((v5->f0x624_8 & 4) != 0) {
                return 461;
            }
        }
        v7 = (struct s_1436b6340_36 *)sub_144da10f0(v3);
        if (v7 == NULL) {
            v2 = 77;
        } else {
            v8 = (struct s_1436b6340_37 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v7->f0x650_64)), 132);
            if (v8 == NULL) {
                v2 = 65;
            } else {
                v9 = (struct s_1436b6340_38 *)sub_1413c4a40(((struct s_1408d5e80_76 *)(v8)));
                if (v9 == NULL) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v8->f0x9d0_8) == 0) {
                        return 180;
                    }
                } else if ((v9->f0xc0_32 & 3) == 1) goto L_1436b643c;
                if ((uint8_t)sub_144695570(((struct s_1408d5e80_76 *)(v8))) == 0) {
                    return 318;
                }
            L_1436b643c:
                if (*(uint8_t *)&g_14a4a0114 != 0) {
                    return 1;
                }
                if (!v6) {
                    v10 = v4->f0xfaa0_32;
                    if ((uint8_t)sub_1409c7c50(v4, (uint32_t)v10) != 0) {
                        if ((uint8_t)sub_1430c5850(((char *)((void *)v4)) + (int64_t)v10 * 1744 + 0xfac0, this->f0x24_32) == 0) {
                            return 502;
                        }
                    }
                }
                v2 = 1;
            }
        }
    }
    return v2;
}

int32_t class_1464adfe0::vf75()
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;

    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_18, this->f0x2e8_16, this->f0x2ea_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_18))))), 0, 0.5f, v1);
    return (uint8_t)v2 != 0 ? ((*(uint8_t *)&g_14a4a0131 & 1) != 0 ? (uint32_t)484 : 1) : 387;
}
