#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145923980.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/1402ee070.h"
#include "unsorted/141c39130.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f474e0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1451ec740.h"
#include "unsorted/1453fb7b0.h"

int32_t sub_145923980(struct s_145923980_0 *a1, struct s_145923980_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v5;
    struct s_145923980_32 *v2;
    struct s_145923980_33 *v3;
    uint64_t v4, v6;
    struct s_14004d4a0_0 *v7;
    struct s_145923980_34 *v8;
    struct s_145923980_35 *v9;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145923980_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x12_8 & 0x20) != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v2->f0x4e4_32 != 0x8f9e5c5) {
            return rsi;
        }
    }
    v3 = (struct s_145923980_33 *)sub_144eb3780(a1->f0x9c_32);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return rsi;
    }
    if ((v3->f0xf74_8 & 8) != 0) {
        return rsi;
    }
    if (sub_144eb37f0((void *)v3 + 64) != (uint64_t)a2) {
        if (sub_1453fb7b0(v2) != (uint64_t)a1) {
            return rsi;
        }
    }
    if ((uint8_t)sub_1450aa1a0(v1, 1) != 0) {
        return rsi;
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0 && (*(int8_t *)(v4 + 106) < 0 || *(int8_t *)(v4 + 246) < 0)) {
        return rsi;
    }
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return rsi;
    }
    if ((uint8_t)sub_141c39130(a1) != 0) {
        return rsi;
    }
    v5 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v5, 1) != 0) {
        return rsi;
    }
    v6 = sub_144e6ea40(v5);
    if (v6 != 0) {
        v7 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v6);
        local_29 = 0;
        sub_14004d4a0(v7, 0x3e867aa5c, &local_29);
        if (local_29 != 0) {
            return rsi;
        }
        local_2a = 0;
        sub_14004d4a0(v7, 0x30da3f676, &local_2a);
        if (local_2a != 0) {
            return rsi;
        }
    }
    if ((uint8_t)sub_145923b20() != 0) {
        return rsi;
    }
    v8 = (struct s_145923980_34 *)sub_144da6540(a2->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_145923980_35 *)v8->f0x10e8_64;
        if (v9 != NULL && v9->f0x29_8 != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

int8_t sub_145923b20(void)
{
    return sub_1451ed070();
}
