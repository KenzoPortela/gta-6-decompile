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

uint64_t sub_1459b4750(struct s_1459b4750_0 *a1, struct s_1459b4750_1 *a2, void *a3, uint8_t a4)
{
    struct s_1459b4750_33 *v1;
    uint32_t v2, v6;
    struct s_1411ffb10_3 *v3;
    uint64_t v4, v8, v11;
    uint8_t v5, v9, v12, v13;
    struct s_1459b4750_32 *v7;
    struct s_1459b4750_34 *v10;
    uint8_t local_46;
    uint8_t local_45[1];
    uint32_t local_44;

    *(uint8_t *)a3 = 0;
    v1 = (struct s_1459b4750_33 *)sub_140d15840(a1->f0x18_64);
    if (a2 == NULL || (uint8_t)(uint64_t)v1 == 0 || a1->f0x18_64 == 0) {
        return (uint64_t)v1;
    }
    sub_140d154f0(a1, &local_44);
    v2 = local_44;
    v3 = (struct s_1411ffb10_3 *)sub_145310cd0(a1->f0x8_64);
    v4 = sub_1411ffb00(a2, local_45, v2, v3);
    v5 = (uint8_t)v4 | a4;
    if (v5 != 1) {
        return (v4 & 0xffffffffffffff00) | v5;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_1459b4750_32 *)sub_144f3a1d0(v6);
    v1 = (struct s_1459b4750_33 *)sub_1450e1520(v6);
    if (v7 == NULL || v1 == NULL) {
        return (uint64_t)v1;
    }
    v8 = sub_141ca6550(v7->f0x1488_64, v7->f0x1490_16, v2);
    if (v8 != 0) {
        if (*(uint8_t *)&g_146c04f1a != 1) {
            v1 = (struct s_1459b4750_33 *)v8;
        } else {
            v9 = (a1->f0x29_8 & 0x40) == 0;
            v1 = (struct s_1459b4750_33 *)((v8 & 0xffffffffffffff00) | v9);
            if ((v9 & (a4 ^ 1)) == 0) {
                *(uint8_t *)a3 = *(uint8_t *)a3 | 2;
            }
        }
    } else {
        v10 = (struct s_1459b4750_34 *)v1->f0x90_64;
        if (v10 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct s_1459b4750_33 *)(uint64_t)v10->f0x28_32;
        }
        if ((uint32_t)(uint64_t)v1 == v2) {
            return (uint64_t)v1;
        }
        local_46 = 0;
        v11 = sub_1412eb4d0(a2, &local_46, v2, v3);
        v12 = local_46;
        v13 = (v12 | a4 | (uint8_t)v11) & 1;
        v1 = (struct s_1459b4750_33 *)((uint64_t)(v13 != 0) * 3 + 1);
        if (v13 != 0 && (v12 & 1) == 0) {
            if ((((a1->f0x29_8 & 0x40) == 0) & (a4 ^ 1)) != 0) {
                return 2;
            }
            v1 = (struct s_1459b4750_33 *)2;
        }
        *(uint8_t *)a3 = *(uint8_t *)a3 | (uint8_t)(uint64_t)v1;
    }
    return (uint64_t)v1;
}
