#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143605780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/142dc8020.h"
#include "unsorted/144990920.h"
#include "unsorted/144990960.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f39a00.h"

void *class_14647a1f0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143605780_32 *v1;
    uint32_t v2, v3, v7, v9, v10, v11;
    struct s_143605780_33 *v4;
    uint16_t v5;
    struct s_143605780_34 *v6;
    struct s_143605780_35 *v8;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_143605780_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_143605780_33 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((((uint8_t)v5 & 0x20) != 0 && v4->f0x898_64 != 0) || ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0)) {
            v2 = 0x1bbbad68;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v6 = (struct s_143605780_34 *)sub_144f3a1d0(v3);
    if (v6 != NULL) {
        v7 = v6->f0x1928_32;
        if (v7 != 5) {
            sub_144990960(a2, v1, v7);
            return a2;
        }
    }
    v8 = (struct s_143605780_35 *)sub_144d9f7c0(v3);
    if (v8 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        sub_144990920(&local_30, v1);
        v2 = local_30;
    } else {
        v9 = v8->f0x18_32;
        if ((uint32_t)sub_1407002f0(v1) == 0) {
            v10 = v9;
        } else {
            v11 = (uint32_t)sub_1406ffb50(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v10 = v11 != 5 ? v11 : v9;
        }
        sub_144990960(&local_2c, v1, v10);
        v2 = local_2c;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
