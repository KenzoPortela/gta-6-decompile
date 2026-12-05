#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a2c580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140040120.h"
#include "unsorted/140040870.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188580.h"
#include "unsorted/1401885b0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140327520.h"
#include "unsorted/140386b20.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590d30.h"
#include "unsorted/1405912d0.h"
#include "unsorted/140591360.h"
#include "unsorted/140591410.h"
#include "unsorted/14059d920.h"
#include "unsorted/1405c63d0.h"
#include "unsorted/1405c63f0.h"
#include "unsorted/140669c40.h"
#include "unsorted/1406b9a90.h"
#include "unsorted/1407bca30.h"
#include "unsorted/1408e84e0.h"
#include "unsorted/1408fec60.h"
#include "unsorted/140b454a0.h"
#include "unsorted/140c80b90.h"
#include "unsorted/140dab070.h"
#include "unsorted/14108abf0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1411ff9e0.h"
#include "unsorted/14148f720.h"
#include "unsorted/1418601e0.h"
#include "unsorted/141874920.h"
#include "unsorted/141998570.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141b17990.h"
#include "unsorted/141b461a0.h"
#include "unsorted/141b464a0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141fbd3a0.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1422fa060.h"
#include "unsorted/14230a760.h"
#include "unsorted/14230b020.h"
#include "unsorted/14230ba70.h"
#include "unsorted/14230ba90.h"
#include "unsorted/14230bab0.h"
#include "unsorted/14231ecd0.h"
#include "unsorted/142a21960.h"
#include "unsorted/142a25bf0.h"
#include "unsorted/142a270a0.h"
#include "unsorted/142a2bcb0.h"
#include "unsorted/1443a3da0.h"
#include "unsorted/144ea2c20.h"
#include "unsorted/144f21b90.h"
#include "unsorted/144f82060.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14530d380.h"
#include "unsorted/145359c80.h"
#include "unsorted/145359cc0.h"
#include "unsorted/1457cd550.h"
#include "unsorted/1458c87b0.h"

uint64_t sub_142a2c580(struct class_14630f060 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142a2e780_0 *v3;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14066a3d0(&local_20);
    v1 = *(uint32_u *)a2;
    if (v1 != local_20) {
        if (v1 != 0x2e17bb21) {
            local_24 = v1;
            a1 = (struct class_14630f060 *)((struct class_14630f060 *)(a1))->vf1(&local_24);
        } else {
            v2 = sub_142a2e770(((struct s_140040120_33 *)(a1->f0x78_64)), 0x2e17bb21);
            if (v2 != 0) {
                a1 = (struct class_14630f060 *)v2;
            } else {
                v3 = (struct s_142a2e780_0 *)a1->f0x70_64;
                if (v3 == NULL) {
                    a1 = NULL;
                } else {
                    local_1c = 0x2e17bb21;
                    a1 = (struct class_14630f060 *)sub_142a2e780(v3, &local_1c);
                }
            }
        }
    }
    return (uint64_t)a1;
}

int8_t class_146310470__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14066a3d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146310470__vf4(uint64_t a1, void *a2)
{
    sub_14066a3d0(a2);
    return a2;
}

void sub_142a2c660(struct s_142a2c660_0 *a1)
{
    void *v1, *v2;

    ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf13();
    if (a1->f0x16c_32 != 0) {
        v1 = (void *)a1->f0x170_64;
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 13)(v2);
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x16c_32 << 3) + a1->f0x170_64);
    }
    return;
}

void sub_142a2c6b0(struct s_142a2c6b0_0 *a1, struct s_142a22470_1 *a2, void *a3)
{
    void *v1, *v2;

    ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf14(a2, a3);
    if (a1->f0x16c_32 != 0) {
        v1 = (void *)a1->f0x170_64;
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 14)(v2, a2, a3);
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x16c_32 << 3) + a1->f0x170_64);
    }
    return;
}

void sub_142a2c710(struct s_142a2c710_0 *a1)
{
    void *v1, *v2;

    ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf15();
    if (a1->f0x16c_32 != 0) {
        v1 = (void *)a1->f0x170_64;
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 15)(v2);
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x16c_32 << 3) + a1->f0x170_64);
    }
    return;
}

void sub_142a2c760(struct class_146311fe0 *a1, struct s_14148f720_1 *a2)
{
    sub_1457ce020(((struct s_14050c330_0 *)(a1)), a2);
    sub_14066a450(((struct s_14050c330_0 *)(a1))); return;
}

void sub_142a2c780(struct class_14619f590 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_142a2e230_0 *v4;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x170_64;
    v3 = 0;
    do {
        v4 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) {
            sub_142a2e230(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

uint64_t sub_142a2c7c0(struct s_142a2c7c0_0 *a1, void *a2, struct s_142a2c7c0_2 *a3)
{
    uint32_t v1;
    struct s_142a2c7c0_32 *v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t local_cc[20];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)a1->f0x170_64;
        *(uint64_u *)&local_cc[4] = ((uint64_t)a3 + 15) & 0xfffffffffffffff0;
        *(uint64_u *)&local_cc[12] = (uint64_t)local_99 & 0xfffffffffffffff0;
        v4 = 0;
        for (;;) {
            v2 = ((struct s_140590fa0_0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            local_b0 = *(uint64_u *)a2;
            if ((uint8_t)sub_142a2e130(((struct s_14050c330_0 *)(v2)), &local_b0) == 0) goto continue_b8;
            if ((uint8_t)((fn_t)a3->f0x50_64)(*(uint64_u *)&local_cc[4], v2)   == 0) goto continue_b8;
            sub_1422fa060(local_cc);
            if (sub_140c80c30(((struct s_140669d40_32 *)(v2->f0x78_64)), *(uint32_u *)local_cc) != 0) break;
            v5 = a3->f0x58_64;
            if (v5 != 0) {
                ((fn_t)v5)(*(uint64_u *)&local_cc[12], *(uint64_u *)&local_cc[4]);
            }
            *(uint64_u *)&local_99[65] = a3->f0x50_64;
            *(uint64_u *)&local_99[73] = v5;
            *(uint64_u *)&local_99[81] = a3->f0x60_64;
            local_b8 = *(uint64_u *)a2;
            v2 = (struct s_142a2c7c0_32 *)sub_142a2e180(((struct s_14050c330_0 *)(v2)), &local_b8, ((struct s_14006be10_32 *)(local_a8)));
            if (v2 != NULL) break;
        continue_b8:
            v4 = v4 + 8;
            if ((uint64_t)v1 << 3 == v4) {
                v2 = NULL;
                break;
            }
        }
    }
    v6 = a3->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return (uint64_t)v2;
}

int8_t sub_142a2c900(struct s_142a2c900_0 *a1, struct s_142a2c900_1 *a2, struct s_142a2c900_2 *a3)
{
    uint32_t v1, v6, v12;
    uint64_t v2, v4, v8, v9, v10, v14;
    void *v3;
    struct s_142a2c900_32 *v5;
    int32_t v7, v13;
    uint8_t v11;
    uint8_t local_44[4];

    v1 = a1->f0x16c_32;
    v2 = sub_1405912d0(v1, ((void *)(a1->f0x170_64)), a2);
    if ((uint32_t)v2 == -1) {
        if (v1 == 0) {
            return 0;
        }
        v3 = ((char *)((void *)a3)) + 16;
        v4 = 0;
        do {
            v5 = (struct s_142a2c900_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v4);
            if (v5 == NULL) goto continue_b12;
            sub_14066a3d0(local_44);
            if ((uint8_t)VCALL(v5, 3)(v5, local_44, v4)   == 0) goto continue_b12;
            v6 = v5->f0x134_32;
            if (v6 != 0) {
                v7 = a3->f0xd0_32;
                a3->f0xd0_32 = v7 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v7 << 2) + 16) = v6;
                v8 = (int32_t)a3->f0xd0_32;
                a3->f0x0_64 = (uint64_t)v3;
                a3->f0x8_64 = v8;
            }
            v9 = VCALL(v5, 71)(v5, a2, a3);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            if (a3->f0x8_64 != 0) {
                v10 = (int64_t)(int32_t)a3->f0xd0_32 - 1;
                a3->f0xd0_32 = v10;
                a3->f0x0_64 = (uint64_t)v3;
                a3->f0x8_64 = v10;
            }
        continue_b12:
            v4 = v4 + 1;
        } while (v1 != v4);
        v11 = 0;
    } else {
        v12 = a2->f0x134_32;
        v11 = 1;
        if (v12 != 0) {
            v13 = a3->f0xd0_32;
            a3->f0xd0_32 = v13 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v13 << 2) + 16) = v12;
            v14 = (int32_t)a3->f0xd0_32;
            a3->f0x0_64 = (uint64_t)a3 + 16;
            a3->f0x8_64 = v14;
        }
    }
    return v11;
}

int32_t sub_142a2ca50(struct s_1411cf320_0 *a1, uint64_t a2, uint64_t a3, struct s_142a2ca50_3 *a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_144f21ca0_0 *v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_144f21ca0_0 *)a5;
    v2 = (struct s_141b464a0_0 *)sub_1411cf2d0(a1, ((void *)(a4->f0x0_64)), a4->f0x8_64);
    if (v2 == NULL) {
        sub_1458c8950(((struct s_140007b80_0 *)(local_28)), v1);
    } else {
        sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_144f21c80(v1, ((struct s_140007b80_0 *)(local_28)));
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
}

uint64_t sub_142a2cab0(struct s_142a2cab0_0 *a1, struct s_142a2cab0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_141b464a0_0 *v4;
    uint8_t local_40[16];

    if ((uint8_t)sub_142a2b550(a2->f0x8_32, a2->f0xc_32) != 0) {
        return 0;
    }
    v1 = a1->f0x16c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (struct s_141b464a0_0 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v2);
            sub_141b464a0(v4, ((struct s_140007b80_0 *)(local_40)));
            v5 = sub_142a2e030(a2, ((struct s_140303700_1 *)(local_40)));
            v2 = v2 + 1;
            v3 = v3 + (uint8_t)v5;
        } while (v1 != v2);
        return v3;
    }
    return 0;
}

int32_t sub_142a2cb40(struct s_142a2cb40_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v10, v12, v15, v16, v18, v19, v20, v23, v25, v27, v28, v29, v30,
        v31;
    uint64_t v4, v9, v13, v14;
    struct s_141b464a0_0 *v11;
    float v17, v21, v22, v24, v26;
    uint8_t v32;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x16c_32;
    if (v1 < 1) {
        local_134 = 0xffffffff;
    } else {
        v2 = *(uint64_u *)a3;
        v3 = *(uint64_u *)a2;
        v4 = a5;
        local_134 = 0xffffffff;
        v5 = v_fsub32x4(v2, v3);
        v6 = v_fsub32x4((uint128_t)*(uint64_u *)a4, v3);
        v7 = v_fmul32x4(v5, v5);
        v8 = v_fmul32x4(v6, v6);
        *(uint128_t *)&local_128[16] = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = 0;
        v10 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        do {
            if (v4 == v9) goto continue_b9;
            v11 = (struct s_141b464a0_0 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v9);
            sub_141b464a0(v11, ((struct s_140007b80_0 *)(local_128)));
            v12 = *(uint64_u *)a2;
            v13 = *(uint64_u *)a4;
            v14 = *(uint64_u *)a3;
            if ((uint8_t)sub_142a2df80(((struct s_140303700_1 *)(local_128)), v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3), v14, (uint32_t)(v14 >> 32), (uint32_t)v13, (uint32_t)(v13 >> 32)) == 0) goto continue_b9;
            v15 = *(uint64_u *)local_128;
            local_108 = *(uint64_u *)&local_128[8];
            local_f8 = v15;
            sub_142a29640(&local_f8, &local_108, &local_130);
            v16 = v_fsub32x4((uint128_t)local_130, v12);
            if (!f32_lessgreater(as_f32((uint32_t)v16), 0.0f) && !f32_unordered(as_f32((uint32_t)v16), 0.0f)) {
                v17 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
                if (v17 == 0.0f) goto continue_b9;
            }
            v18 = v_fmul32x4(v16, v16);
            v19 = v_fmul32x4(v16, v5);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v20) * *(float_u *)&local_128[16];
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = acosf(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) * (-0.5f * v22) * f32_fma(v22, v21 * v22, -3.0f));
            v24 = as_f32((uint32_t)v20) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v25 = v_fmul32x4(v16, v6);
            v26 = as_f32(rsqrtss(as_u32(v24)));
            v27 = acosf(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) * (-0.5f * v26) * f32_fma(v26, v24 * v26, -3.0f));
            v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) - as_f32((uint32_t)v23)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v29 = v_shuffle32x4(v28, v20, 0, 4, -1, -1);
            v30 = v_fsub32x4(v29, v10);
            v31 = v_fcmp_ole32x4(v_fmax_x86_32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            v32 = ((uint8_t)v31 | (as_f32((uint32_t)v10) > as_f32((uint32_t)v28))) & (uint8_t)(v_fcmp_olt32x4(v20, v_shuffle32x4(v10, v10, 1, 1, 3, 3)) | v_shuffle32x4(v31, v31, 1, 1, 3, 3));
            local_134 = (v32 & 1) != 0 ? (uint32_t)v9 : local_134;
            v10 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v29, v10);
        continue_b9:
            v9 = v9 + 1;
        } while ((uint64_t)v1 != v9);
    }
    return local_134;
}

uint64_t sub_142a2ce60(struct class_146310470 *a1, void *a2, void *a3)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = *(uint64_u *)a3;
    local_10 = *(uint64_u *)a2;
    return a1->vt->vf78(a1, 0xffffffff, &local_10, &local_8);
}

uint64_t sub_142a2cea0(struct class_146310470 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a1->f0x16c_32;
    local_8 = *(uint64_u *)a3;
    local_10 = *(uint64_u *)a2;
    return a1->vt->vf77(a1, v1, &local_10, &local_8);
}

int32_t sub_142a2cee0(struct s_142a2cee0_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    struct s_141b464a0_0 *v4;
    bool v7;
    uint8_t local_40[16];

    if (a2 < 1) {
        return 0xffffffff;
    }
    v1 = a2 - 1;
    if (v1 >= a1->f0x16c_32) {
        v2 = 0xffffffff;
    } else {
        v3 = v1;
        v2 = 0xffffffff;
        for (;;) {
            v4 = (struct s_141b464a0_0 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v3);
            sub_141b464a0(v4, ((struct s_140007b80_0 *)(local_40)));
            v5 = *(uint64_u *)a3;
            v6 = *(uint64_u *)a4;
            v7 = (uint8_t)sub_142a2ddc0(((struct s_140303700_1 *)(local_40)), (uint32_t)v5, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 1, 1, 3, 3), (uint32_t)v6, (uint32_t)(v6 >> 32)) == 0;
            v2 = v7 ? v2 : (uint32_t)v3;
            if (v3 == 0 || !v7) {
                break;
            } else {
                v3 = v3 - 1;
            }
        }
    }
    return v2;
}

int32_t sub_142a2cf70(struct s_142a2cf70_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    struct s_141b464a0_0 *v4;
    uint8_t local_40[16];

    v1 = a1->f0x16c_32;
    v2 = a2 + 1;
    if ((((int32_t)v2 >= (int32_t)v1) | (v2 >= v1)) != 0) {
        return 0xffffffff;
    }
    v3 = (int64_t)(int32_t)a2 + 1;
    for (;;) {
        v4 = (struct s_141b464a0_0 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v3);
        sub_141b464a0(v4, ((struct s_140007b80_0 *)(local_40)));
        v5 = *(uint64_u *)a3;
        v6 = *(uint64_u *)a4;
        if ((uint8_t)sub_142a2ddc0(((struct s_140303700_1 *)(local_40)), (uint32_t)v5, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 1, 1, 3, 3), (uint32_t)v6, (uint32_t)(v6 >> 32)) != 0) break;
        v3 = v3 + 1;
        if ((uint32_t)v3 == v1) {
            return 0xffffffff;
        }
    }
    return v3;
}

struct s_144f21ca0_0 *sub_142a2d020(uint64_t a1, struct s_144f21ca0_0 *a2, struct s_144f21ca0_1 *a3)
{
    sub_1458c8950(a2, a3);
    return a2;
}

int32_t sub_142a2d040(struct class_146317ad0 *a1, uint32_t a2)
{
    return sub_142a2dd50(a1, a2);
}

int8_t sub_142a2d050(struct s_142a2d050_0 *a1, struct s_142a2d050_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x134_32;
    if (a1->f0x16c_32 <= v1) {
        return 0;
    }
    return *(uint64_u *)(a1->f0x170_64 + ((uint64_t)v1 << 3)) != 0;
}

struct s_14230ba90_0 *sub_142a2d080(struct s_142a2d080_0 *a1, struct s_14230ba90_0 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_142a2d080_32 *v2;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_142a2d8d0(a1, a3, a4);
    if ((uint32_t)v1 == -1) {
        if (a3 == 0) {
            sub_14230b0e0(&local_30, a4);
            v2 = (struct s_142a2d080_32 *)sub_142a2d940(a1, local_30);
        } else {
            sub_14230b0e0(&local_2c, a4);
            v2 = (struct s_142a2d080_32 *)sub_142a2d920(a1, local_2c);
        }
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            a1 = (struct s_142a2d080_0 *)sub_140591360(((void *)(v2->f0x70_64)));
            if (a1 == NULL) {
                v1 = 0xffffffff;
                a1 = NULL;
            } else {
                v1 = sub_1405918f0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v2);
            }
        }
    }
    sub_142a2d960(a2, (uint32_t)v1, a1, a3, a4);
    return a2;
}

void sub_142a2d150(struct s_14108abf0_0 *a1, void *a2, void *a3)
{
    uint8_t local_30[16];

    sub_1405c63f0(local_30);
    sub_14108abf0(a1, ((struct s_140007b80_0 *)(local_30)));
    *(uint64_u *)a2 = *(uint64_u *)local_30;
    *(uint64_u *)a3 = *(uint64_u *)&local_30[8];
    return;
}

void sub_142a2d1a0(struct class_146310470 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a6;
    *(uint32_u *)a5 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = (uint32_t)sub_1405918f0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), a2);
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a4 = v2;
    return;
}

int32_t sub_142a2d1f0(struct s_142a2d1f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x148_32;
    if ((uint8_t)sub_14530e200((uint16_t)v1) == 0) {
        return 0;
    }
    return sub_144f82060(v1);
}

struct s_142a2d220_1 *sub_142a2d220(struct s_142a2d510_0 *a1, struct s_142a2d220_1 *a2, struct s_142a2d220_2 *a3)
{
    uint128_t v1;
    uint8_t local_30[24];

    sub_142a2d510(a1, ((struct s_14230ba90_0 *)(a2)), a3);
    if ((uint8_t)sub_14230bab0(((struct s_14230ba90_0 *)(a2))) == 0) {
        sub_142a2d630(a1, ((struct s_14230ba90_0 *)(local_30)), a3->f0xc_32);
        v1 = *(uint128_u *)local_30;
        a2->f0x10_64 = *(uint64_u *)&local_30[16];
        *(uint128_u *)a2 = v1;
    }
    return a2;
}

struct s_14230ba90_0 *sub_142a2d270(struct s_142a2d270_0 *a1, struct s_14230ba90_0 *a2, struct s_14230b0d0_0 *a3)
{
    int32_t v1;
    uint64_t v2, v6, v9;
    uint32_t v3, v4, v5, v7, v8, v10, v11;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    *(uint32_u *)local_4c = 0xffffffff;
    local_50 = 0xffffffff;
    sub_14230b0d0(a3, local_4c, &local_50);
    v1 = a1->f0x16c_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0xffffffff;
        v4 = 0xffffffff;
        v5 = 0xffffffff;
        v6 = 0xffffffff;
    } else {
        *(ptr_u *)&local_4c[4] = a2;
        v7 = *(uint32_u *)local_4c;
        v8 = local_50;
        local_54 = 0xffffffff;
        local_58 = 0xffffffff;
        v9 = 0;
        v10 = 0xffffffff;
        v4 = 0xffffffff;
        do {
            v11 = (uint32_t)sub_142a2bc50(a1, (uint32_t)v9);
            if (((v11 == v8) | (v11 == v7)) != 1) {
                v2 = 0;
            } else {
                v2 = ((uint64_t)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v9)));
                local_58 = (uint32_t)sub_142a2d4a0(a1, (uint32_t)v9);
                local_54 = v7;
                v10 = v9;
                v4 = v8;
            }
            v9 = v9 + 1;
        } while (v9 < (uint64_t)v1 && v2 == 0);
        a2 = ((struct s_14230ba90_0 *)(*(ptr_u *)&local_4c[4]));
        if (v2 != 0) {
            v3 = local_58;
            v5 = local_54;
            v6 = v10;
        } else {
            v3 = 0xffffffff;
            v4 = 0xffffffff;
            v5 = 0xffffffff;
            v6 = 0xffffffff;
        }
    }
    sub_14230ba90(a2, ((void *)(v2)), v6, v3, v5, v4);
    return a2;
}

void *sub_142a2d3a0(uint64_t a1, void *a2)
{
    sub_14230ba70(a2);
    return a2;
}

int32_t sub_142a2d3c0(uint64_t a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    return 0xffffffff;
}

void sub_142a2d3d0(void *a1, struct s_145359cc0_1 *a2)
{
    sub_145359cc0(a1, a2); return;
}

void sub_142a2d3e0(void *a1, uint64_t a2)
{
    sub_142a2d460(a1, a2); return;
}

void sub_142a2d3f0(void *a1, uint64_t a2)
{
    sub_142a2d420(a1, a2); return;
}

void sub_142a2d400(void *a1, uint64_t a2)
{
    sub_145359c80(a1, a2); return;
}

void *sub_142a2d410(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f80000000000000;
    return a2;
}

uint64_t sub_142a2d420(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14231f6d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_145359cc0(a1, ((struct s_140007b80_0 *)(local_20)));
}

void sub_142a2d460(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145359cc0(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_142a2d4a0(struct s_142a2d4a0_0 *a1, int32_t a2)
{
    struct s_142a2d4a0_32 *v1;

    if (sub_1408e84e0(a1) != 0) {
        v1 = (struct s_142a2d4a0_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)a2);
        if (v1 != NULL) {
            return sub_142a2d4f0(((void *)(v1->f0xf8_64)));
        }
    }
    return 0xffffffff;
}

int32_t sub_142a2d4f0(void *a1)
{
    struct s_142a2d4f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142a2d4f0_32 *)sub_142a2bcb0(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x18_32;
    }
    return v2;
}

struct s_14230ba90_0 *sub_142a2d510(struct s_142a2d510_0 *a1, struct s_14230ba90_0 *a2, struct s_142a2d510_2 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10;
    void *v2;
    uint64_t v4, v9;

    v1 = a1->f0x16c_32;
    v2 = (void *)a1->f0x170_64;
    v3 = a3->f0x10_32;
    v4 = ((uint64_t)(sub_140593280(v1, v2, a3->f0x8_32)));
    v5 = (uint32_t)sub_1405912d0(v1, v2, ((void *)(v4)));
    if (v5 == -1) {
        v4 = 0;
        v6 = 0xffffffff;
        v7 = 0xffffffff;
    } else if (v5 != a3->f0xc_32) {
        v6 = 0xffffffff;
        v7 = 0xffffffff;
    } else {
        v6 = a3->f0x14_32;
        v7 = a3->f0x18_32;
    }
    if (((v3 == -1) | ((v6 & v7) != -1)) != 0) {
        v8 = v5;
        v9 = 0xffffffff;
    } else if (v1 == 0) {
        v7 = 0xffffffff;
        v6 = 0xffffffff;
        v8 = v5;
        v9 = 0xffffffff;
    } else {
        v8 = 0;
        for (;;) {
            if ((uint32_t)sub_142a2d4a0(a1, v8) == v3) break;
            v10 = v8 + 1;
            if (v1 == v10) {
                v7 = 0xffffffff;
                v6 = 0xffffffff;
                v8 = v5;
                v9 = 0xffffffff;
                goto L_b17;
            }
            v8 = v10;
        }
        if (a1->f0x16c_32 <= v8) {
            v4 = 0;
            v7 = a3->f0x18_32;
            v6 = a3->f0x14_32;
            v9 = a3->f0x10_32;
        } else {
            v4 = *(uint64_u *)(a1->f0x170_64 + ((uint64_t)v8 << 3));
            v7 = a3->f0x18_32;
            v6 = a3->f0x14_32;
            v9 = a3->f0x10_32;
        }
    }
L_b17:
    return (struct s_14230ba90_0 *)sub_14230ba90(a2, ((void *)(v4)), v8, v9, v6, v7);
}

void sub_142a2d630(struct s_142a2d630_0 *a1, struct s_14230ba90_0 *a2, int32_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    *(uint32_u *)&local_48[4] = 0xffffffff;
    *(uint32_u *)local_48 = 0xffffffff;
    local_4c = 0xffffffff;
    local_50 = 0xffffffff;
    v1 = ((uint64_t)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)a3)));
    if (v1 == 0) {
        *(uint32_u *)local_60 = 0xffffffff;
        *(uint32_u *)local_68 = 0xffffffff;
        v1 = 0;
        v2 = 0xffffffff;
        v3 = 0xffffffff;
    } else {
        *(ptr_u *)local_60 = &local_4c;
        *(ptr_u *)local_68 = local_48;
        sub_142a294d0(a1);
        VCALL(a1, 106)(a1, local_48, &local_4c);
        v4 = *(uint32_u *)local_48;
        v2 = *(uint32_u *)&local_48[4];
        v3 = local_50;
        *(uint32_u *)local_60 = local_4c;
        *(uint32_u *)local_68 = v4;
    }
    sub_14230ba90(a2, ((void *)(v1)), v2, v3, *(uint64_u *)local_68, *(uint64_u *)local_60);
    return;
}

void sub_142a2d710(struct s_142a2d710_0 *a1, struct s_142a2d710_1 *a2)
{
    struct s_142a2d710_32 *v1;
    float v2, v3;
    void *v4, *v5;

    sub_1407bd2f0(a2, ((void *)(a1->f0x0_64)));
    v1 = (struct s_142a2d710_32 *)sub_1407bcd50(a2);
    v2 = v1->f0x0_f32;
    v3 = as_f32(v1->f0x4_32);
    if ((uint8_t)sub_1401885b0(a2->f0x58_32, a2->f0x60_32) != 0) {
        v2 = 0.0f;
    }
    v4 = (void *)a1->f0x8_64;
    *(float_u *)v4 = f32_max_x86(v2, *(float_u *)v4);
    if ((uint8_t)sub_1401885b0(a2->f0x5c_32, a2->f0x64_32) != 0) {
        v3 = 0.0f;
    }
    v5 = (void *)a1->f0x10_64;
    *(float_u *)v5 = f32_max_x86(v3, *(float_u *)v5);
    return;
}

void sub_142a2d7b0(struct s_142a2d7b0_0 *a1, struct s_142a2d7b0_1 *a2)
{
    struct s_142a2d7b0_32 *v1;
    float v2, v3;
    void *v4, *v5;

    if ((uint8_t)VCALL(a2, 19)(a2)   == 0) {
        return;
    }
    sub_1407bd2f0(a2, ((void *)(a1->f0x0_64)));
    v1 = (struct s_142a2d7b0_32 *)sub_1407bcd50(a2);
    v2 = v1->f0x0_f32;
    v3 = as_f32(v1->f0x4_32);
    if ((uint8_t)sub_1401885b0(a2->f0x58_32, a2->f0x60_32) != 0) {
        v2 = 0.0f;
    }
    v4 = (void *)a1->f0x8_64;
    *(float_u *)v4 = f32_max_x86(v2, *(float_u *)v4);
    if ((uint8_t)sub_1401885b0(a2->f0x5c_32, a2->f0x64_32) != 0) {
        v3 = 0.0f;
    }
    v5 = (void *)a1->f0x10_64;
    *(float_u *)v5 = f32_max_x86(v3, *(float_u *)v5);
    return;
}

void class_146316900__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a2d8c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        class_146315380__vf0(((uint64_t)((struct class_146315380 *)__noarg)), &local_18);
    }
    return;
}

void *class_146316900__vf1(uint64_t a1, void *a2)
{
    sub_142a2d8c0(a2);
    return a2;
}

void sub_142a2d8c0(void *a1)
{
    *(uint32_u *)a1 = 0xcb452110;
    return;
}

int32_t sub_142a2d8d0(struct s_142a2dc60_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_18[4];
    uint8_t local_14[4];

    if (a2 == 0) {
        sub_14230b0e0(local_18, a3);
        v1 = sub_142a2dcc0(a1, local_18);
    } else {
        sub_14230b0e0(local_14, a3);
        v1 = sub_142a2dc60(a1, local_14);
    }
    return v1;
}

void *sub_142a2d920(struct s_142a2dbc0_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return (void *)sub_142a2dbc0(a1, &local_4);
}

void *sub_142a2d940(struct s_142a2db10_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return (void *)sub_142a2db10(a1, &local_4);
}

void sub_142a2d960(struct s_14230ba90_0 *a1, int32_t a2, struct s_142a2d960_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5;
    struct s_14230b110_0 *v2;
    uint64_t local_50;
    uint8_t local_44[4];

    if (a2 == -1) {
        v1 = 0xffffffff;
        v2 = NULL;
    } else {
        v1 = a2;
        v2 = (struct s_14230b110_0 *)sub_1405c63d0(a3->f0x16c_32, ((void *)(a3->f0x170_64)), (int64_t)a2);
        if (v2 != NULL) {
            v3 = a5;
            local_50 = (uint64_t)v2;
            v4 = v1;
            do {
                if ((uint8_t)sub_14230b110(v2, v3) != 0) {
                    v1 = v4;
                    goto L_b10;
                }
                sub_14230b0e0(local_44, v3);
                v5 = (uint32_t)sub_142a2da60(a3, v4, -(uint32_t)a4 | 1, local_44);
                if (v5 == -1) break;
                v2 = (struct s_14230b110_0 *)sub_1405c63d0(a3->f0x16c_32, ((void *)(a3->f0x170_64)), v5);
                v4 = v5;
            } while (v2 != NULL);
            v2 = (struct s_14230b110_0 *)local_50;
        }
    L_b10:;
    }
    sub_14230ba90(a1, v2, v1, v1, v1, 0xffffffff);
    return;
}

int32_t sub_142a2da60(struct s_142a2da60_0 *a1, uint64_t a2, int32_t a3, void *a4)
{
    int32_t v1, v3;
    uint32_t v2, v4, v5;
    uint64_t v6, v7;

    v1 = a1->f0x16c_32;
    v2 = a3 < 1 ? (int32_t)-(int32_t)(a3 != 0) : 1;
    v3 = v2 + (uint32_t)a2;
    if (((v3 >= v1) | (v3 < 0)) != 0) {
        return 0xffffffff;
    }
    v4 = v3;
    v5 = a3;
    v6 = (uint32_t)(a2 + ((uint64_t)v2 << 1));
    for (;;) {
        v7 = v4;
        if (sub_140c80c30(((struct s_140669d40_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x170_64 + (v7 << 3)) + 120))), *(uint32_u *)a4) != 0) {
            if (v5 == v2) {
                return v7;
            }
            v5 = v5 - v2;
        }
        if ((int32_t)v6 < 0) {
            return 0xffffffff;
        }
        if ((int32_t)v6 < v1) {
            v4 = v4 + v2;
            v6 = (uint32_t)(v6 + v2);
        } else {
            break;
        }
    }
    return 0xffffffff;
}

uint64_t sub_142a2db10(struct s_142a2db10_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142a2db10_32 *v2;
    uint64_t v3;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = a1->f0x16c_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v3 = 1;
        do {
            v2 = ((struct s_140669d10_0 *)(*(ptr_u *)(a1->f0x170_64 + (v3 << 3) - 8)));
            if (sub_140c80c30(((struct s_140669d40_32 *)(v2->f0x78_64)), *(uint32_u *)a2) != 0) {
                return (uint64_t)v2;
            }
            sub_14066a3d0(local_3c);
            if ((uint8_t)VCALL(v2, 3)(v2, local_3c)   == 0) {
                v2 = NULL;
            } else {
                local_40 = *(uint32_u *)a2;
                v2 = (struct s_142a2db10_32 *)sub_142a2db10(((struct class_1463100a0 *)(v2)), &local_40);
            }
            if (v3 >= (uint64_t)v1) {
                return (uint64_t)v2;
            }
            v3 = v3 + 1;
        } while (v2 == NULL);
    }
    return (uint64_t)v2;
}

uint64_t sub_142a2dbc0(struct s_142a2dbc0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142a2dbc0_32 *v2;
    int64_t v3;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = a1->f0x16c_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v3 = (uint32_t)(v1 - 1);
        do {
            v2 = ((struct s_140669d10_0 *)(*(ptr_u *)(a1->f0x170_64 + (v3 << 3))));
            if (sub_140c80c30(((struct s_140669d40_32 *)(v2->f0x78_64)), *(uint32_u *)a2) != 0) {
                return (uint64_t)v2;
            }
            sub_14066a3d0(local_34);
            if ((uint8_t)VCALL(v2, 3)(v2, local_34)   == 0) {
                v2 = NULL;
            } else {
                local_38 = *(uint32_u *)a2;
                v2 = (struct s_142a2dbc0_32 *)sub_142a2dbc0(((struct class_1463100a0 *)(v2)), &local_38);
            }
            if (v3 < 1) {
                return (uint64_t)v2;
            }
            v3 = v3 - 1;
        } while (v2 == NULL);
    }
    return (uint64_t)v2;
}

int32_t sub_142a2dc60(struct s_142a2dc60_0 *a1, void *a2)
{
    int32_t v1;
    int64_t v2;

    v1 = a1->f0x16c_32;
    v2 = (uint32_t)(v1 - 1);
    if (v1 < 1) {
        return v2;
    }
    for (;;) {
        if (sub_140c80c30(((struct s_140669d40_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x170_64 + (v2 << 3)) + 120))), *(uint32_u *)a2) != 0) {
            return v2;
        }
        if (v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return 0xffffffff;
}

int32_t sub_142a2dcc0(struct s_142a2dcc0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    struct s_142a2dcc0_32 *v3;
    uint32_t local_44;

    v1 = a1->f0x16c_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140590fa0_0 *)(*(ptr_u *)(a1->f0x170_64 + (v2 << 3))));
        v4 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v3->f0x78_64)), *(uint32_u *)a2)));
        sub_140c80c20(&local_44);
        if (*(uint32_u *)a2 != local_44) {
            v5 = 0;
        } else {
            v5 = sub_14230b170(v3);
        }
        if (v4 != 0 || (uint8_t)v5 != 0) {
            return v2;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return 0xffffffff;
}

int32_t sub_142a2dd50(struct s_142a2dd50_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5;

    v1 = a1->f0x16c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0xffffffff;
        do {
            v4 = sub_14230b110(((struct s_140590fa0_0 *)(*(uint64_u *)(a1->f0x170_64 + (v2 << 3)))), 0);
            v5 = v3 + 1;
            if (((a2 == v2) & (uint8_t)v4) != 0) {
                return v5;
            }
            v2 = v2 + 1;
            v3 = (uint8_t)v4 != 0 ? v5 : (uint32_t)v3;
        } while ((uint64_t)v1 != v2);
    }
    return 0xffffffff;
}

int8_t sub_142a2ddc0(struct s_142a2ddc0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v4, v5;
    uint32_t v3;
    uint64_t v6, v7, v8;
    uint8_t v9;
    uint8_t local_b0[4];
    uint8_t local_ac[4];

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a5;
    v4 = v1 + a1->f0x8_f32;
    v5 = v2 + a1->f0xc_f32;
    v6 = sub_144ea2c20(local_ac, local_b0, a2, a3, a4, v3, v1, v2, v4, v2);
    v7 = sub_144ea2c20(local_ac, local_b0, a2, a3, a4, v3, v1, v2, v1, v5);
    v8 = sub_144ea2c20(local_ac, local_b0, a2, a3, a4, v3, v1, v5, v4, v5);
    v9 = (uint8_t)sub_144ea2c20(local_ac, local_b0, a2, a3, a4, v3, v4, v2, v4, v5) | (uint8_t)v8 | ((uint8_t)v7 | (uint8_t)v6);
    return v9;
}

int32_t sub_142a2df80(struct s_142a2df80_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    return sub_1443a3e80(a2, a3, a4, a5, a6, a7, v1, v2, v1 + a1->f0x8_f32, v2 + a1->f0xc_f32);
}

uint64_t sub_142a2e030(struct s_142a2e030_0 *a1, struct s_142a2e030_1 *a2)
{
    float v1, v2, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16;
    uint32_t v3, v7, v11, v15;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x0_f32;
    if (v1 > v2) {
        v3 = 1;
    } else {
        v4 = v1 - v2;
        v3 = 0.001f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    }
    v5 = a2->f0x4_f32;
    v6 = a1->f0x4_f32;
    if (v5 > v6) {
        v7 = 1;
    } else {
        v8 = v5 - v6;
        v7 = 0.001f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
    }
    v9 = v1 + a2->f0x8_f32;
    v10 = v2 + a1->f0x8_f32;
    if (v10 > v9) {
        v11 = 1;
    } else {
        v12 = v9 - v10;
        v11 = 0.001f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
    }
    v13 = v5 + a2->f0xc_f32;
    v14 = v6 + a1->f0xc_f32;
    if (v14 > v13) {
        v15 = 1;
    } else {
        v16 = v13 - v14;
        v15 = 0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16);
    }
    return v7 & v3 & (v11 & v15);
}

uint64_t sub_142a2e130(struct s_142a2e130_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_28[16];

    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) == 0) {
        v1 = 0;
    } else {
        sub_1405c63f0(local_28);
        sub_14108abf0(a1, ((struct s_140007b80_0 *)(local_28)));
        v2 = *(uint64_u *)a2;
        v1 = sub_142a2b570(((struct s_140303700_1 *)(local_28)), (uint32_t)v2, v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3));
    }
    return v1;
}

uint64_t sub_142a2e180(struct s_142a2e180_0 *a1, void *a2, struct s_142a2e180_2 *a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[15];
    uint8_t local_79[89];

    local_90 = *(uint64_u *)a2;
    if ((uint8_t)sub_142a2e130(a1, &local_90) == 0) {
        v1 = 0;
    } else {
        v2 = a3->f0x58_64;
        if (v2 != 0) {
            ((fn_t)v2)((uint64_t)local_79 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_79[65] = a3->f0x50_64;
        *(uint64_u *)&local_79[73] = v2;
        *(uint64_u *)&local_79[81] = a3->f0x60_64;
        local_98 = *(uint64_u *)a2;
        v1 = VCALL(a1, 57)(a1, &local_98, local_88);
    }
    v3 = a3->f0x60_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return v1;
}

void sub_142a2e230(struct s_142a2e230_0 *a1)
{
    VCALL(a1, 53)(a1);
    sub_1419e9870(a1);
    sub_140669e30(a1); return;
}

void sub_142a2e260(struct s_142a2e260_0 *a1, struct s_14148f720_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1405918f0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), a2);
    if (v1 == -1) {
        return;
    }
    sub_14148f720(a1, a2, v1, 1); return;
}

int8_t class_146316d60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a2e340(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2e350(v1);
    }
    return 1;
}

void *class_146316d60__vf1(uint64_t a1, void *a2)
{
    sub_142a2e340(a2);
    return a2;
}

void *sub_142a2e300(uint64_t a1, void *a2)
{
    sub_142a2e320(a2);
    return a2;
}

void sub_142a2e320(void *a1)
{
    sub_142a2e330(a1); return;
}

void sub_142a2e330(void *a1)
{
    *(uint32_u *)a1 = 0x73748347;
    return;
}

void sub_142a2e340(void *a1)
{
    *(uint32_u *)a1 = 0x57f9ec;
    return;
}

int8_t sub_142a2e350(uint32_t a1)
{
    uint32_t local_14;

    sub_142a2e330(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

int8_t class_146316d20__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141860a30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2e350(v1);
    }
    return 1;
}

void *class_146316d20__vf1(uint64_t a1, void *a2)
{
    sub_141860a30(a2);
    return a2;
}

uint64_t sub_142a2e3d0(struct s_141b18100_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_142a2e410(a1, a2)));
    if (v1 == (uint64_t)a3) {
        return sub_141b18100(a1, a2);
    }
    return v1;
}

void *sub_142a2e410(void *a1, uint32_t a2)
{
    if (a2 > 7) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 1648);
}

void sub_142a2e430(uint64_t a1, struct s_142a2e430_1 *a2)
{
    uint64_t rsi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;
    void *v2;
    uint64_t local_8;

    local_8 = rsi;
    v1 = (uint8_t)sub_140188580(((struct s_140188580_0 *)(a2)));
    a2->f0x148_32 = a2->f0x148_32 | ((uint32_t)(v1 + 12) << 8);
    v2 = (void *)a2->f0x0_64;
    __indirect_jump(*(uint64_u *)(((char *)(v2)) + (v1 << 3) + 392),   v1,   a2,   v2,   r8,   r9,   r10,   r11);
}

void sub_142a2e470(uint64_t a1, struct s_142a2e470_1 *a2)
{
    a2->f0x148_32 = a2->f0x148_32 | 0xc00;
    VCALL(a2, 49)(a2, a2); return;
}

void sub_142a2e490(uint64_t a1, struct s_142a2e490_1 *a2)
{
    if ((uint8_t)sub_140188580(((struct s_140188580_0 *)(a2))) == 0) {
        return;
    }
    a2->f0x148_32 = a2->f0x148_32 | 0x100;
    VCALL(a2, 48)(a2); return;
}

void sub_142a2e4d0(void *a1, struct s_140b46740_0 *a2)
{
    sub_140b46740(a2, ((struct s_140070be0_0 *)(*(uint64_u *)a1))); return;
}

void sub_142a2e4e0(void *a1, struct s_1411ffa00_0 *a2)
{
    sub_1411ffa00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)a1); return;
}

void sub_142a2e4f0(struct class_146310f80 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_54;
    uint8_t local_50[32];
    uint8_t local_30[24];

    sub_141998570(local_50);
    v1 = ((uint64_t)(sub_142a26980(((struct s_14050c330_0 *)(a1)), local_50)));
    if (v1 != 0) {
        *(ptr_u *)local_30 = a2;
        *(uint64_u *)&local_30[8] = v1;
        local_54 = 0;
        *(ptr_u *)&local_30[16] = &local_54;
        *(ptr_u *)local_50 = local_30;
        *(ptr_u *)&local_50[8] = (void *)sub_142a2e570;
        *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_145359c80(a1, ((uint64_t)(local_50)));
    }
    return;
}

void sub_142a2e570(struct s_142a2e570_0 *a1, struct s_142a2e570_1 *a2)
{
    struct s_142a2e570_32 *v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = (struct s_142a2e570_32 *)a1->f0x0_64;
    if (a2->f0x153_8 != 0 || v1->f0x14_8 == 1) {
        v2 = (void *)a1->f0x10_64;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 + 1;
        v4 = (void *)a1->f0x8_64;
        VCALL(v4, 107)(v4, v1->f0x8_32, a2, v3); return;
    }
    return;
}

void sub_142a2e5c0(struct s_14148f720_0 *a1, struct s_142a2e5c0_1 *a2, uint64_t a3, uint8_t a4)
{
    if ((uint8_t)sub_14148f720(a1, a2, a3, a4) == 0 || (a2->f0x148_8 & 0x10) != 0) {
        return;
    }
    sub_1406b9a90(a2); return;
}

void sub_142a2e5f0(struct s_142a2e5f0_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v7, *v8;
    uint32_t v2, v3;
    uint64_t v4, v6, v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    if ((uint64_t)v1 + ((uint64_t)v2 << 3) == (uint64_t)a2) {
        if (v2 != v3) {
            v4 = v2;
        } else {
            sub_14066b6e0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v4 = a1->f0x4_32;
            v1 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = (uint32_t)v4 + 1;
        *(uint64_u *)(((char *)(v1)) + (v4 << 3)) = *(uint64_u *)a3;
    } else {
        if (v2 != v3) {
            v5 = v1;
            v6 = v2;
        } else {
            sub_14066b6e0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v5 = (void *)a1->f0x8_64;
            v6 = a1->f0x4_32;
        }
        v7 = ((char *)(v5)) + (v6 << 3);
        v8 = ((char *)(v5)) + (((uint64_t)a2 - (uint64_t)v1) & 0x7fffffff8);
        v9 = (uint64_t)v7 - (uint64_t)v8 - 8;
        *(uint64_u *)v7 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v6 - 1) << 3));
        memmove(((char *)(v7)) - v9, v8, v9);
        a1->f0x4_32 = a1->f0x4_32 + 1;
        *(uint64_u *)v8 = *(uint64_u *)a3;
    }
    return;
}

void sub_142a2e6d0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t local_88[128];

    if ((uint32_t)a3 == 0) {
        sub_14059d920(local_88, local_88, "fwuiObjectBase%p", a1, 0);
    } else {
        sub_14059d920(local_88, ((void *)("%u_Kid%d")), a3, a4, 0);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, local_88,   &v1);
    *(uint32_u *)a2 = v1;
    return;
}

void sub_142a2e730(struct s_142a2e730_0 *a1, uint32_t a2)
{
    if (a1->f0x134_32 == 0) {
        a1->f0x134_32 = a2;
    }
    return;
}

int8_t sub_142a2e740(void *a1, void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)VCALL(a2, 19)(a2);
    *(uint8_t *)*(uint64_u *)a1 = v1;
    return v1 ^ 1;
}

uint64_t sub_142a2e770(struct s_14230a780_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return sub_14230a760(a1, a2);
    }
    return 0;
}

uint64_t sub_142a2e780(struct s_142a2e780_0 *a1, void *a2)
{
    struct s_142a2e780_0 *v1;
    uint64_t v2;
    struct s_14230a780_0 *v3;
    uint32_t local_24;

    v1 = a1;
    for (;;) {
        local_24 = *(uint32_u *)a2;
        v2 = VCALL(v1, 1)(v1, &local_24);
        if (v2 != 0) break;
        v3 = (struct s_14230a780_0 *)a1->f0x78_64;
        if (v3 != NULL) {
            v2 = sub_14230a760(v3, *(uint32_u *)a2);
            if (v2 != 0) break;
        }
        v1 = (struct s_142a2e780_0 *)v1->f0x70_64;
        if (v1 == NULL) {
            v2 = 0;
            break;
        }
    }
    return v2;
}
