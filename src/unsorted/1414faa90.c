#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414faa90.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090d20.h"
#include "unsorted/1401fef90.h"
#include "unsorted/140458340.h"
#include "unsorted/140b89e60.h"
#include "unsorted/14108dd20.h"
#include "unsorted/142adb0a0.h"
#include "unsorted/144f857b0.h"

int8_t sub_1414faa90(void)
{
    sub_1414faaa0();
    return 1;
}

void sub_1414faaa0(void)
{
    uint64_t v1;
    bool v2;

    v1 = sub_1414faae0();
    v2 = (uint8_t)sub_140458340() != 0;
    sub_1414fab00((uint8_t)v1 != 0 ? (v2 ? (uint32_t)175 : 200) : (v2 ? (uint32_t)75 : 100)); return;
}

int8_t sub_1414faae0(void)
{
    uint64_t v1;

    v1 = sub_144f862f0();
    return (uint8_t)v1 | (*(uint8_t *)&g_14a9ec598 != 0);
}

void sub_1414fab00(uint32_t a1)
{
    struct s_1414fab00_32 *v1, *v20;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v18, v19, v25;
    struct s_1414fab00_33 *v3;
    void *v8, *v12;
    uint128_t v9, v13;
    uint64_t v17;
    struct s_1414fab00_34 *v21;
    struct s_1414fab00_36 *v22;
    struct s_1414fab00_38 *v23;
    struct s_1414fab00_35 *v24;

    v1 = *(ptr_u *)&g_14ab5d1a8;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1414fab00_33 *)v1->f0x190_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x14_32;
        }
        v5 = *(uint32_u *)&g_14ab5d198;
        if (v5 != 0) {
            v6 = v1->f0x28_32;
            v7 = v1->f0x144_32;
            v8 = *(ptr_u *)&g_14ab5d1a0;
            v9 = (uint8_t)v6 & 0x7f;
            v10 = v6 >> 7;
            for (;;) {
                v11 = v10 & (v5 - 1);
                v12 = v8 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        v17 = (uint64_t)v12 + 16 + (v16 << 4);
                        if (*(uint32_u *)v17 != v6 || *(uint32_u *)(v17 + 4) != v7) goto continue_1414fabb3;
                        v18 = v16 | (v11 << 4);
                        if (v18 == -1) goto break_b15;
                        sub_142adb970(v18);
                        goto break_b15;
                    continue_1414fabb3:
                        v19 = (v15 - 1) & v15;
                        v15 = v19;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b15:
        v20 = (struct s_1414fab00_32 *)v1->f0x180_64;
        v21 = *(ptr_u *)&g_14ab5d1a8;
        if ((void *)v21 != v1) {
            v22 = *(ptr_u *)&g_14ab5d1b0;
            if ((void *)v22 == v1) {
                v23 = (struct s_1414fab00_38 *)v22->f0x188_64;
                *(ptr_u *)&g_14ab5d1b0 = v23;
                v1->f0x188_64 = 0;
                if (v23 != NULL) {
                    v23->f0x180_64 = 0;
                }
            } else {
                *(ptr_u *)(v1->f0x188_64 + 384) = v20;
                v20->f0x188_64 = v1->f0x188_64;
                *(uint128_u *)&v1->f0x180_64 = 0;
            }
        } else {
            v24 = (struct s_1414fab00_35 *)v21->f0x180_64;
            *(ptr_u *)&g_14ab5d1a8 = v24;
            v1->f0x180_64 = 0;
            if (v24 == NULL) {
                *(uint64_u *)&g_14ab5d1b0 = 0;
            } else {
                v24->f0x188_64 = 0;
            }
        }
        *(uint64_u *)&g_14ab5d1b8 = *(uint64_u *)&g_14ab5d1b8 - 1;
        VCALL(v1, 0)(v1, 1);
        if (v20 == NULL) {
            return;
        }
        v25 = v2 + v4;
        v1 = v20;
        v2 = v25;
    } while (v2 < a1);
    return;
}
