#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b4750.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140100770.h"
#include "unsorted/140d11850.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/1412eb4d0.h"
#include "unsorted/141ca6550.h"
#include "unsorted/142962a80.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145310cd0.h"

void sub_1459b4750(struct s_1459b4750_0 *a1, struct s_1459b4750_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v9;
    uint32_t v2, v4, v8;
    struct s_1411ffb10_3 *v3;
    struct s_1459b4750_32 *v5;
    struct s_1459b4750_33 *v6;
    struct s_1459b4750_34 *v7;
    uint8_t v10, v11, v12;
    uint8_t local_46;
    uint8_t local_45[1];
    uint32_t local_44;

    *(uint8_t *)a3 = 0;
    v1 = sub_140d15840(a1->f0x18_64);
    if (a2 == NULL || (uint8_t)v1 == 0 || a1->f0x18_64 == 0) {
        return;
    }
    sub_140d154f0(a1, &local_44);
    v2 = local_44;
    v3 = (struct s_1411ffb10_3 *)sub_145310cd0(a1->f0x8_64);
    if (((uint8_t)sub_1411ffb00(a2, local_45, v2, v3) | a4) != 1) {
        return;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_1459b4750_32 *)sub_144f3a1d0(v4);
    v6 = (struct s_1459b4750_33 *)sub_1450e1520(v4);
    if (v5 == NULL || v6 == NULL) {
        return;
    }
    if (sub_141ca6550(v5->f0x1488_64, v5->f0x1490_16, v2) != 0) {
        if (*(uint8_t *)&g_146c04f1a == 1) {
            if ((((a1->f0x29_8 & 0x40) == 0) & (a4 ^ 1)) == 0) {
                *(uint8_t *)a3 = *(uint8_t *)a3 | 2;
            }
        }
    } else {
        v7 = (struct s_1459b4750_34 *)v6->f0x90_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x28_32;
        }
        if (v8 == v2) {
            return;
        }
        local_46 = 0;
        v9 = sub_1412eb4d0(a2, &local_46, v2, v3);
        v10 = local_46;
        v11 = (v10 | a4 | (uint8_t)v9) & 1;
        v12 = (uint64_t)(v11 != 0) * 3 + 1;
        if (v11 != 0 && (v10 & 1) == 0) {
            if ((((a1->f0x29_8 & 0x40) == 0) & (a4 ^ 1)) != 0) {
                return;
            }
            v12 = 2;
        }
        *(uint8_t *)a3 = *(uint8_t *)a3 | v12;
    }
    return;
}
