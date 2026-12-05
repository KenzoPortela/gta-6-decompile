#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414716f0.h"
#include "unsorted/140005030.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1441d39d0.h"
#include "unsorted/144f1fc30.h"

uint64_t sub_1414716f0(struct s_1414716f0_0 *a1)
{
    uint64_t v1;
    struct s_1414716f0_32 *v2;
    uint32_t v3, v6, v9, v12, v15, v18;
    bool v4, v7, v10, v13, v16, v19;
    struct s_1414716f0_33 *v5;
    struct s_1414716f0_34 *v8;
    struct s_1414716f0_35 *v11;
    struct s_1414716f0_36 *v14;
    struct s_1414716f0_37 *v17;

    v1 = sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x90_8);
    if ((uint8_t)v1 != 0) {
        v1 = sub_1441d39d0(a1);
    }
    a1->f0x98_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc4_32 = 0;
    *(uint128_u *)((void *)a1 + 352) = 0;
    a1->f0x16d_64 = 0;
    sub_144f1fc30((void *)a1 + 160);
    a1->f0xd0_64 = 0;
    a1->f0xe8_64 = 0;
    v2 = (struct s_1414716f0_32 *)a1->f0x100_64;
    if (v2 != NULL) {
        if (v2->f0x0_32 == 1) {
            v2->f0x4_32 = 0xffffffff;
            v3 = v2->f0x0_32;
            v4 = v3 == 1;
            v2->f0x0_32 = v4 ? 4 : v3;
            v1 = v4 ? 1 : (uint64_t)v3;
        }
    }
    a1->f0x100_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x124_32 = 0;
    a1->f0x130_64 = 0;
    v5 = (struct s_1414716f0_33 *)a1->f0x148_64;
    if (v5 != NULL) {
        if (v5->f0x0_32 == 1) {
            v5->f0x4_32 = 0xffffffff;
            v6 = v5->f0x0_32;
            v7 = v6 == 1;
            v5->f0x0_32 = v7 ? 4 : v6;
            v1 = v7 ? 1 : (uint64_t)v6;
        }
    }
    a1->f0x148_64 = 0;
    a1->f0xbc_32 = 0;
    a1->f0xc8_32 = 0;
    sub_144f1fc30((void *)a1 + 168);
    a1->f0xd8_64 = 0;
    a1->f0xf0_64 = 0;
    v8 = (struct s_1414716f0_34 *)a1->f0x108_64;
    if (v8 != NULL) {
        if (v8->f0x0_32 == 1) {
            v8->f0x4_32 = 0xffffffff;
            v9 = v8->f0x0_32;
            v10 = v9 == 1;
            v8->f0x0_32 = v10 ? 4 : v9;
            v1 = v10 ? 1 : (uint64_t)v9;
        }
    }
    a1->f0x108_64 = 0;
    a1->f0x11c_32 = 0;
    a1->f0x128_32 = 0;
    a1->f0x138_64 = 0;
    v11 = (struct s_1414716f0_35 *)a1->f0x150_64;
    if (v11 != NULL) {
        if (v11->f0x0_32 == 1) {
            v11->f0x4_32 = 0xffffffff;
            v12 = v11->f0x0_32;
            v13 = v12 == 1;
            v11->f0x0_32 = v13 ? 4 : v12;
            v1 = v13 ? 1 : (uint64_t)v12;
        }
    }
    a1->f0x150_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xcc_32 = 0;
    sub_144f1fc30((void *)a1 + 176);
    a1->f0xe0_64 = 0;
    a1->f0xf8_64 = 0;
    v14 = (struct s_1414716f0_36 *)a1->f0x110_64;
    if (v14 != NULL) {
        if (v14->f0x0_32 == 1) {
            v14->f0x4_32 = 0xffffffff;
            v15 = v14->f0x0_32;
            v16 = v15 == 1;
            v14->f0x0_32 = v16 ? 4 : v15;
            v1 = v16 ? 1 : (uint64_t)v15;
        }
    }
    a1->f0x110_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x12c_32 = 0;
    a1->f0x140_64 = 0;
    v17 = (struct s_1414716f0_37 *)a1->f0x158_64;
    if (v17 != NULL) {
        if (v17->f0x0_32 == 1) {
            v17->f0x4_32 = 0xffffffff;
            v18 = v17->f0x0_32;
            v19 = v18 == 1;
            v17->f0x0_32 = v19 ? 4 : v18;
            v1 = v19 ? 1 : (uint64_t)v18;
        }
    }
    a1->f0x158_64 = 0;
    a1->f0x175_8 = 0;
    return v1;
}
