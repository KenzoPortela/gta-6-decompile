#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c5880.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402bbd90.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1405b62e0.h"
#include "unsorted/1405b6560.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465d2880__vf1(uint64_t a1, struct s_1420c5880_1 *a2)
{
    struct s_1420c5880_32 *v1;
    uint64_t v2, v7;
    struct s_1420c5880_33 *v3;
    struct s_1420c5880_34 *v4;
    struct s_1420c5880_35 *v5;
    struct s_1420c5880_36 *v6;
    struct s_1404b8950_0 *v8;
    void *v9;
    uint32_t local_14;

    v1 = (struct s_1420c5880_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1420c5880_33 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1420c5880_34 *)v3->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v4, 0)(v4, 0x30141933)   == 0) {
        return;
    }
    v5 = (struct s_1420c5880_35 *)v4->f0x18_64;
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v5, 0)(v5, 0x64156488)   == 0) {
        return;
    }
    v6 = (struct s_1420c5880_36 *)v5->f0x18_64;
    if (v6 != NULL) {
        if ((uint8_t)VCALL(v6, 0)(v6, 0x64156488)   != 0) {
            v7 = sub_1405b6560(v6->f0xd4_32, v6->f0xd8_64);
            if (v7 != 0) {
                v8 = (struct s_1404b8950_0 *)sub_144e6e9f0(v2);
                v9 = *(ptr_u *)v7;
                local_14 = *(uint32_u *)(v9 == NULL ? v7 + 8 : (uint64_t)v9 + 72);
                sub_1404b8950(v8, 0x739c90e9, &g_1465c48d8, 0x8000);
                sub_1404b8950(v8, 0x7a354bc0, &local_14, 0x8000);
                sub_1404b8950(v8, 0x941c5ffb, &local_14, 0x8000);
            }
        }
    }
    return;
}
