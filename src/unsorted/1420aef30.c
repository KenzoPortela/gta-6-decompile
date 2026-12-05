#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420aef30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1404339b0.h"
#include "unsorted/140437800.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140901c60.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1412a8530.h"
#include "unsorted/1413e15a0.h"
#include "unsorted/1416a97f0.h"
#include "unsorted/141ade270.h"
#include "unsorted/141af35b0.h"
#include "unsorted/14399f030.h"
#include "unsorted/14399f0e0.h"
#include "unsorted/1440ee270.h"
#include "unsorted/1440ee2c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1452af620.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459baef0.h"

void sub_1420aef30(struct s_1420aef30_0 *a1)
{
    struct s_1420aef30_33 *v1;
    struct s_14399f030_0 *v2;
    struct s_1400b25e0_0 *v3;
    uint64_t v4, v9, v20, v23, v26, v27, v30;
    struct s_1420aef30_35 *v5;
    uint32_t v6, v11, v13, v14, v16, v31, v33, v37, v39;
    uint16_t v7, v19, v21, v28;
    void *v8, *v10, *v12, *v22, *v24, *v25, *v32, *v34, *v36;
    float v15, v35, v38;
    struct s_1420aef30_36 *v17;
    struct s_1420aef30_37 *v18;
    struct s_1420aef30_38 *v29;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[40];
    uint128_t local_298;
    uint8_t local_288[32];
    uint8_t local_268[72];

    v1 = (struct s_1420aef30_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        if (a1->f0x720_32 == 0) {
            return;
        }
        sub_1459bb280(a1); return;
    }
    v2 = (struct s_14399f030_0 *)sub_144e6ea40(v1->f0x9c_32);
    if (v2 == NULL) {
        if (a1->f0x720_32 == 0) {
            return;
        }
        sub_1459bb280(a1); return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v2);
    local_298 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_298, local_268);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_268[16] = 0;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&g_14ab77358;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint128_u *)&local_268[28] = 0;
    *(uint32_u *)&local_268[44] = 4;
    *(uint32_u *)&local_268[60] = 2;
    *(uint64_u *)&local_268[64] = v4;
    v5 = (struct s_1420aef30_35 *)sub_1452afc90(local_288);
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
    } else {
        v6 = 0;
    }
    if (v6 == a1->f0x720_32) {
        return;
    }
    local_2d0 = (uint64_t)v5;
    v7 = a1->f0x750_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x748_64;
        v9 = 0;
        do {
            v10 = v8 + v9;
            v11 = *(uint32_u *)(v10 + 4);
            if (v11 != 0) {
                sub_140437e10(v3, v11, 0);
            }
            v12 = v10 + 8;
            v13 = *(uint32_u *)v12;
            if (v13 == 0) goto continue_b35;
            if (0.0f > *(float_u *)(v10 + 12)) {
                v14 = *(uint32_u *)(v10 + 20);
                if (v14 <= 3) {
                    switch ((uint64_t)v14) {
                    case 0:
                        sub_1402191e0(v3, v13);
                        break;
                    case 1:
                        sub_1400b25e0(v3, v13);
                        break;
                    case 2:
                        sub_1400b25e0(v3, v13);
                        break;
                    case 3:
                        sub_1400b25e0(v3, v13);
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            v15 = *(float_u *)(v10 + 16);
            v16 = *(uint32_u *)(v10 + 20);
            if (!(v15 > 0.0f)) {
                if (v16 > 3) goto continue_b35;
                switch ((uint64_t)v16) {
                case 0:
                    sub_14399f030(v2, *(uint32_u *)v12);
                    break;
                case 1:
                    sub_14399f0e0(v2, *(uint32_u *)v12);
                    break;
                case 2:
                    sub_14399f0e0(v2, *(uint32_u *)v12);
                    break;
                case 3:
                    sub_14399f0e0(v2, *(uint32_u *)v12);
                    break;
                default:
                    __unreachable();
                }
            } else {
                if (v16 > 3) goto continue_b35;
                switch ((uint64_t)v16) {
                case 0:
                    sub_140c5aec0(v2, *(uint32_u *)v12, *(uint8_t *)(v10 + 24), f32_to_i64_trunc(v15 * 1000.0f));
                    break;
                case 1:
                    sub_1412a8530(v2, *(uint32_u *)v12, *(uint32_u *)(v10 + 28), f32_to_i64_trunc(v15 * 1000.0f));
                    break;
                case 2:
                    sub_140917780(v2, *(uint32_u *)v12, *(uint32_u *)(v10 + 32), f32_to_i64_trunc(v15 * 1000.0f));
                    break;
                case 3:
                    sub_1412a8530(v2, *(uint32_u *)v12, *(uint32_u *)(v10 + 36), f32_to_i64_trunc(v15 * 1000.0f));
                    break;
                default:
                    __unreachable();
                }
            }
        continue_b35:
            v9 = v9 + 40;
        } while ((uint64_t)((uint32_t)v7 << 3) * 5 != v9);
    }
    if (local_2d0 != 0) {
        v17 = (struct s_1420aef30_36 *)local_2d0;
        v18 = (struct s_1420aef30_37 *)sub_144f93d60(v17->f0x24_32, v17->f0x28_64, 130);
        if (v18 != NULL) {
            local_2c8 = (uint64_t)&g_1465a7d50;
            *(uint32_u *)local_2c0 = v18->f0x8_32;
            *(uint64_u *)&local_2c0[8] = 0;
            *(uint32_u *)&local_2c0[16] = 0;
            sub_1413e15a0(&local_2c0[8], (void *)v18 + 16);
            *(uint64_u *)&local_2c0[24] = 0;
            *(uint32_u *)&local_2c0[32] = 0;
            v19 = v18->f0x28_16;
            if (v19 == 0) goto L_b44;
            *(uint16_u *)&local_2c0[32] = v19;
            *(uint16_u *)&local_2c0[34] = v19;
            v20 = sub_1440ee270(v19);
            *(uint64_u *)&local_2c0[24] = v20;
            v21 = *(uint16_u *)&local_2c0[32];
            if (v21 == 0) goto L_b44;
            v22 = (void *)v18->f0x20_64;
            v23 = 0;
            do {
                v24 = v22 + v23;
                v25 = (void *)(v20 + v23);
                *(uint64_u *)(v25 + 32) = *(uint64_u *)(v24 + 32);
                *(v256_u *)v25 = *(v256_u *)v24;
                v23 = v23 + 40;
            } while ((uint64_t)((uint32_t)v21 << 3) * 5 != v23);
            goto L_b44;
        }
    }
    *(uint64_u *)&local_2c0[32] = 0;
    *(v256_u *)local_2c0 = v256(0, 0, 0, 0);
    local_2c8 = (uint64_t)&g_1465a7d50;
    *(uint16_u *)&local_2c0[18] = 0;
L_b44:
    a1->f0x730_32 = *(uint32_u *)local_2c0;
    sub_141af35b0((void *)a1 + 1848, &local_2c0[8]);
    sub_1440ee2c0((void *)a1 + 1864, &local_2c0[24]);
    local_2c8 = (uint64_t)&g_1465a7d50;
    if (*(uint16_u *)&local_2c0[34] != 0) {
        v26 = *(uint64_u *)&local_2c0[24];
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (*(uint16_u *)&local_2c0[18] != 0) {
        v27 = *(uint64_u *)&local_2c0[8];
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    sub_1404b8950(v3, 0x90238370, (void *)a1 + 1840, 0x8000);
    v28 = a1->f0x750_16;
    if (v28 == 0) {
        a1->f0x720_32 = v6;
        return;
    }
    v29 = (struct s_1420aef30_38 *)(a1->f0x748_64 + 24);
    v30 = (uint64_t)((uint32_t)v28 << 3) * 5;
    do {
        v31 = *(uint32_u *)((void *)v29 - 24);
        if (v31 != 0) {
            sub_140437e10(v3, v31, 0);
        }
        v32 = (void *)v29 - 16;
        v33 = *(uint32_u *)v32;
        if (v33 == 0) goto continue_b76;
        v34 = (void *)v29 - 12;
        v35 = *(float_u *)v34;
        v36 = (void *)v29 - 4;
        v37 = *(uint32_u *)v36;
        if (!(v35 > 0.0f)) {
            if (v37 > 3) {
                v38 = v35;
            } else {
                switch ((uint64_t)v37) {
                case 0:
                    sub_14399f030(v2, v33);
                    v38 = *(float_u *)v34;
                    break;
                case 1:
                    sub_14399f0e0(v2, v33);
                    v38 = *(float_u *)v34;
                    break;
                case 2:
                    sub_14399f0e0(v2, v33);
                    v38 = *(float_u *)v34;
                    break;
                case 3:
                    sub_14399f0e0(v2, v33);
                    v38 = *(float_u *)v34;
                    break;
                default:
                    __unreachable();
                }
            }
        } else if (v37 > 3) {
            v38 = v35;
        } else {
            switch ((uint64_t)v37) {
            case 0:
                sub_140c5aec0(v2, v33, v29->f0x0_8, f32_to_i64_trunc(v35 * 1000.0f));
                v38 = *(float_u *)v34;
                break;
            case 1:
                sub_1412a8530(v2, v33, v29->f0x4_32, f32_to_i64_trunc(v35 * 1000.0f));
                v38 = *(float_u *)v34;
                break;
            case 2:
                sub_140917780(v2, v33, v29->f0x8_32, f32_to_i64_trunc(v35 * 1000.0f));
                v38 = *(float_u *)v34;
                break;
            case 3:
                sub_1412a8530(v2, v33, v29->f0xc_32, f32_to_i64_trunc(v35 * 1000.0f));
                v38 = *(float_u *)v34;
                break;
            default:
                __unreachable();
            }
        }
        if (!(0.0f > v38)) goto continue_b76;
        v39 = *(uint32_u *)v36;
        if (v39 > 3) goto continue_b76;
        switch ((uint64_t)v39) {
        case 0:
            sub_140264ac0(v3, *(uint32_u *)v32, v29, 0x8000);
            break;
        case 1:
            sub_1404b8950(v3, *(uint32_u *)v32, (void *)v29 + 4, 0x8000);
            break;
        case 2:
            sub_14017c310(v3, *(uint32_u *)v32, (void *)v29 + 8, 0x8000);
            break;
        case 3:
            sub_1404b8950(v3, *(uint32_u *)v32, (void *)v29 + 12, 0x8000);
            break;
        default:
            __unreachable();
        }
    continue_b76:
        v29 = (void *)v29 + 40;
        v30 = v30 - 40;
    } while (v30 != 0);
    a1->f0x720_32 = v6;
    return;
}
