#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a31b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006bd00.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/1419b72e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e9d8c0.h"

void class_1464dbf10__vf63(uint64_t a1, struct s_1436a31b0_1 *a2)
{
    struct s_1436a31b0_32 *v1;
    struct s_1436a31b0_33 *v2;
    struct s_14006c4f0_0 *v3;
    uint8_t v4, v5;
    void *v6;
    uint64_t v7, v8;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1c8[104];
    uint8_t local_160[104];
    uint8_t local_f8[104];
    uint8_t local_90[104];

    v1 = (struct s_1436a31b0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436a31b0_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v3 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (uint8_t)sub_14006bd00(v3, 0xe91d4563);
    v5 = (uint8_t)sub_14006bd00(v3, 0xf9c8d7fc);
    if ((uint8_t)sub_14006bd00(v3, 0x45497c0d) != 0) {
        *(uint128_u *)&local_90[80] = 0;
        *(uint64_u *)&local_90[96] = 0;
        sub_1419b8e40(v3, &g_146700b80, 3, 0, 0, 0, local_90);
        v4 = 0;
        v5 = 0;
    }
    if (v4 != 0 || v5 != 0) {
        *(uint128_u *)&local_f8[80] = 0;
        *(uint64_u *)&local_f8[96] = 0;
        sub_1419b8e40(v3, &g_146700b84, 3, 0, 0, 0, local_f8);
        local_1e0 = 0;
        local_1e8 = 0;
        *(uint64_u *)&local_160[96] = 0;
        *(uint128_u *)&local_160[80] = 0;
        local_1d8 = (uint64_t)local_160;
        v6 = (void *)&g_1466cea30;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
        v8 = 0;
    } else {
        *(uint128_u *)&local_1c8[80] = 0;
        *(uint64_u *)&local_1c8[96] = 0;
        local_1d8 = (uint64_t)local_1c8;
        local_1e0 = 0;
        local_1e8 = 0;
        v6 = (void *)&g_146700b84;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
        v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    sub_1419b8e40(v3, v6, v7, v8, local_1e8, local_1e0, local_1d8);
    return;
}
