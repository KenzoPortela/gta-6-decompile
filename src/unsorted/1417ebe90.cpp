#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ebe90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140086d80.h"
#include "unsorted/1400aea10.h"
#include "unsorted/1400fad60.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140371ae0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405e6330.h"
#include "unsorted/140acb390.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/140fac740.h"
#include "unsorted/141275680.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/141516800.h"
#include "unsorted/1418abc50.h"
#include "unsorted/141a025b0.h"
#include "unsorted/141bf2130.h"
#include "unsorted/141df8350.h"
#include "unsorted/143804550.h"
#include "unsorted/143d58430.h"
#include "unsorted/144a60210.h"
#include "unsorted/144a60390.h"
#include "unsorted/144a60890.h"
#include "unsorted/144a608a0.h"
#include "unsorted/144a60a70.h"
#include "unsorted/144a60d50.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e9e090.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144ece9d0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f514d0.h"
#include "unsorted/1450385b0.h"
#include "unsorted/145229b60.h"
#include "unsorted/145383290.h"
#include "unsorted/145647140.h"
#include "unsorted/1457c57e0.h"

void class_1466ccba0::vf5(struct s_1400016d0_33 *a2)
{
    sub_1417ebfb0(this);
    if (this->f0x34_32 == 0) {
        sub_1457c57e0(((void *)(this->f0x10_64))); return;
    }
    if ((uint8_t)(*(uint8_t *)(this->f0x8_64 + 250) - 9) > 2) {
        sub_1417ed150(this, a2); return;
    }
    sub_1417ebef0(this);
    sub_1417ec1e0(this, a2); return;
}

uint64_t sub_1417ebef0(struct class_1466ccba0 *a1)
{
    struct s_1417ebef0_33 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;
    struct s_1417ec100_0 *v6;

    v1 = (struct s_1417ebef0_33 *)sub_144e34680(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1417ebef0_33 *)sub_1450385b0(((struct s_140275110_33 *)(v1->f0x10_64)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = ((char *)((void *)a1)) + 79;
    v4 = 0;
    v5 = v2;
    do {
        if (*(uint8_t *)v3 != 0) goto continue_b7;
        v6 = (struct s_1417ec100_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), *(uint32_u *)(((char *)(v3)) - 7));
        if (v6 != NULL) {
            *(uint8_t *)v3 = (uint8_t)sub_1417ec100(v6, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            v5 = a1->f0x34_32;
        }
    continue_b7:
        v4 = v4 + 1;
        v1 = (struct s_1417ebef0_33 *)(uint64_t)v5;
        v3 = ((char *)(v3)) + 64;
    } while (v4 < (uint64_t)v1);
    return (uint64_t)v1;
}

uint64_t sub_1417ebf80(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1418abc50(a1, a2, a3)));
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1415169d0(((void *)(v1)))));
}

void sub_1417ebfb0(struct class_1466ccba0 *a1)
{
    struct s_1417ebfb0_33 *v1;
    struct s_1417ebfb0_34 *v2;
    uint32_t v3, v4, v6, v10;
    void *v5, *v7, *v9;
    uint64_t v8;
    int32_t v11, v12;
    struct s_1402f1ec0_0 *v13;
    uint32_t local_2c;

    v1 = (struct s_1417ebfb0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return;
    }
    v2 = (struct s_1417ebfb0_34 *)v1->f0x700_64;
    if ((int32_t)v2->f0x15f0_32 < 1) {
        return;
    }
    if (a1->f0x34_32 == 0) {
        return;
    }
    v3 = v1->f0x6ec_32;
    if (v3 == 0) {
        sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        v4 = v1->f0x6ec_32;
    } else {
        v4 = v3;
    }
    if (a1->f0x180_32 == v4) {
        return;
    }
    a1->f0x180_32 = v4;
    v5 = ((char *)((void *)a1)) + 64;
    v6 = a1->f0x34_32;
    if (v6 != 0) {
        v7 = ((char *)((void *)a1)) + 68;
        v8 = 0;
        do {
            if (*(uint16_u *)v7 == 0xffff) {
                v9 = ((char *)(v5)) + ((uint64_t)(uint32_t)v8 << 6);
                goto L_b12;
            }
            v8 = v8 + 1;
            v7 = ((char *)(v7)) + 64;
        } while (v6 != v8);
    }
    v9 = ((char *)(v5)) + ((uint64_t)(v6 - 1) << 6) + 4;
L_b12:
    local_2c = *(uint32_u *)v9;
    v10 = (uint32_t)sub_1417ed100(*(uint32_u *)(a1->f0x8_64 + 156), &local_2c);
    if (v10 != -1) {
        v11 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488))) - 1;
        v12 = v10 + 1;
        sub_1402fe490(a1, ((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)), (uint32_t)(v12 >= v11 ? v11 : v12));
        sub_1402fe1f0(a1, v2);
    } else {
        v13 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        if (v13 != NULL) {
            sub_1402f1ec0(v13);
        }
        a1->vt->vf3(a1);
    }
    return;
}

int8_t sub_1417ec100(struct s_1417ec100_0 *a1, struct s_1417ec100_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint128_t local_38;
    uint8_t local_28[12];

    if (a1->f0x8_64 < 16 || (uint8_t)(a2->f0xfa_8 - 9) > 2) {
        v1 = 0;
    } else {
        v2 = sub_1417ec190(a2);
        ((void (*)(FD_ANYARGS))sub_1417ec1b0)(a1->f0x70_64, 0x73de6cc2,   &v3,   &v4);
        if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
            v3 = a1->f0x8_64 & 0xfffffffffffffff0;
            local_38 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_38, local_28);
            v4 = *(uint32_u *)&local_28[8];
        }
        v1 = as_f32((uint32_t)v2) >= as_f32((uint32_t)v4);
    }
    return v1;
}

float sub_1417ec190(struct s_1417ec590_0 *a1)
{
    float v1;
    uint8_t local_1[1];

    v1 = as_f32((uint32_t)sub_1417ec590(a1, local_1)) + 0.35f;
    return v1;
}

void sub_1417ec1b0(struct s_1405e6470_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    if (a1 != NULL) {
        sub_1405e6470(a1, &local_4);
    }
    return;
}

void sub_1417ec1e0(struct class_1466ccba0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v11, v22, v29, v30;
    struct s_1417ec1e0_33 *v2;
    void *v4, *v8, *v9, *v10, *v13, *v19;
    struct s_1417ec1e0_34 *v12;
    struct s_144f4a750_0 *v14;
    uint128_t v15, v16, v23;
    struct s_1417ec1e0_35 *v17;
    uint64_t v18, v20, v24, v25;
    struct s_1417ec1e0_32 *v21;
    bool v26;
    struct s_144a60d50_1 *v27;
    struct s_140acb390_0 *v28;
    uint8_t local_f0[8];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(ptr_u *)&local_e8[16] = a2;
    sub_144a60210(a1);
    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    sub_140019da0(v1, local_f0);
    v2 = (struct s_1417ec1e0_33 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
        return;
    }
    v3 = a1->f0x34_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 64;
    *(uint32_u *)&local_f0[4] = *(uint32_u *)local_f0;
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(uint32_u *)&g_14a9516a8;
        v8 = *(ptr_u *)&g_14a9516b0;
        v9 = ((char *)(v4)) + ((uint64_t)v5 << 6);
        v10 = ((char *)(v9)) + 8;
        v11 = *(uint32_u *)v10;
        *(ptr_u *)&local_e8[24] = v9;
        v12 = (struct s_1417ec1e0_34 *)sub_1417ebf80(v7, v8, v11);
        v13 = ((char *)(v9)) + 32;
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[16]));
        local_98 = *(uint128_t *)v13;
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v14, &local_98, 1,   &v15);
        local_a8 = *(uint128_t *)(((char *)(v9)) + 48);
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v14, &local_a8, 1,   &v16);
        if (*(uint8_t *)(((char *)(v9)) + 15) == 0) {
            if (!(0.0f > as_f32((uint32_t)v16))) goto continue_b21;
            v17 = ((struct s_1417ec1e0_35 *)(*(ptr_u *)&local_e8[24]));
            v18 = ((uint64_t)v6 << 6) + (uint64_t)v4;
            v19 = ((char *)((void *)v17)) + 64;
        } else {
            if (v12 == NULL) goto continue_b21;
            if ((uint8_t)sub_144a60890(a1->f0x18c_32, v11) != 0) {
                if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) != 0) {
                    if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v12->f0x70_64)), 0xd3c5588c) != 0) {
                        sub_1402f1ec0(((struct s_1402f1ec0_0 *)(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))))));
                        a1->f0x18c_32 = 0;
                    }
                }
            }
            v17 = ((struct s_1417ec1e0_35 *)(*(ptr_u *)&local_e8[24]));
            v20 = sub_144a608a0(a1, v17, v12->f0x8_64);
            if (!(0.0f > as_f32((uint32_t)v16)) && (uint8_t)v20 == 0) {
                v21 = (struct s_1417ec1e0_32 *)a1->f0x8_64;
                v22 = *(uint32_u *)(sub_144e24670(v21->f0x9c_32) + 4264);
                if (!(as_f32((uint32_t)sub_140facf70(v21, v15, v22)) > 4.0f)) {
                    if (v17->f0xd_8 == 1 && v17->f0xe_8 == 1) {
                        sub_144a60a70(a1, v5, *(uint32_u *)&local_f0[4]);
                    }
                    if (0.0f > as_f32((uint32_t)v15)) goto continue_b21;
                    if (v17->f0xc_8 == 0) {
                        v23 = *(uint128_t *)(((char *)((void *)v17)) + 32);
                        v24 = v12->f0x8_64;
                        local_c8 = *(uint128_t *)(((char *)((void *)v17)) + 48);
                        local_b8 = v23;
                        v25 = sub_144a60b90(v24, &local_b8, &local_c8);
                        sub_14055fef0(((struct s_14002aae0_0 *)(local_e8)));
                        v26 = (uint8_t)v25 != 0;
                        *(uint32_u *)local_e8 = v26 ? (uint32_t)0x3bb36828 : 0x1a4f366e;
                        *(uint32_u *)&local_e8[4] = v26 ? (uint32_t)0x2e07d75b : 0xa8b51859;
                        *(uint32_u *)&local_e8[8] = (uint32_t)sub_144a60d10(((struct s_1400016d0_33 *)(a1->f0x8_64)));
                        sub_141df8350(((struct s_141bf2130_0 *)(v12)), ((struct s_14005d3e0_0 *)(local_e8)), local_f0, 3);
                        v17->f0xc_8 = 1;
                    }
                    if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v12->f0x70_64)), 0xd3c5588c) != 0) goto continue_b21;
                    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[16]));
                    *(uint128_t *)local_e8 = *(uint128_t *)v13;
                    sub_144a60d50(a1, v27, local_e8, v10);
                }
                if (*(uint8_t *)&g_14a031618 != 1) goto continue_b21;
                if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) == 0) goto continue_b21;
                v28 = (struct s_140acb390_0 *)sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v28 == NULL) goto continue_b21;
                sub_140acb390(v28);
                goto continue_b21;
            }
            sub_141bf2130(((struct s_141bf2130_0 *)(v12)), local_f0);
            v18 = ((uint64_t)a1->f0x34_32 << 6) + (uint64_t)v4;
            v19 = ((char *)((void *)v17)) + 64;
        }
        memmove(v17, v19, v18 - (uint64_t)v19);
        a1->f0x34_32 = a1->f0x34_32 - 1;
        v5 = v5 - 1;
    continue_b21:
        v29 = a1->f0x34_32;
        v30 = v5 + 1;
        v5 = v30;
        v6 = v29;
    } while (v5 < v6);
    return;
}

float sub_1417ec590(struct s_1417ec590_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v11, v22, v56, v57, v58, v60, v62, v63, v64, v66, v68, v69, v70, v72, v74, v75, v76,
        v78, v80, v81, v82, v84, v86, v87, v88, v90, v92, v93, v94, v96, v98, v99, v100, v102, v106;
    float v2, v52, v55, v104;
    struct s_1417ec590_32 *v3;
    struct s_1417ec590_33 *v4;
    void *v5, *v7, *v8, *v13, *v23, *v24, *v37, *v53;
    v256_t v6, v16;
    uint128_t v9, v10, v12, v17, v18, v19, v20, v29, v30, v31, v32, v33, v34, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v107;
    uint64_t v14, v26, v28, v39;
    struct s_1417ec590_34 *v15;
    struct s_1417ec590_46 *v21;
    struct s_141275680_0 *v25;
    struct s_1417ec590_48 *v27;
    int32_t v35, v36, v38;
    struct s_1417ec590_38 *v54;
    struct class_1462e6510 *v59;
    struct s_1417ec590_39 *v61;
    struct class_1462e6510 *v65;
    struct s_1417ec590_40 *v67;
    struct class_1462e6510 *v71;
    struct s_1417ec590_41 *v73;
    struct class_1462e6510 *v77;
    struct s_1417ec590_42 *v79;
    struct class_1462e6510 *v83;
    struct s_1417ec590_43 *v85;
    struct class_1462e6510 *v89;
    struct s_1417ec590_44 *v91;
    struct class_1462e6510 *v95;
    struct s_1417ec590_45 *v97;
    struct class_1462e6510 *v101;
    struct s_1417ec590_35 *v103;
    struct s_1417ec590_36 *v105;
    struct s_1417ec590_37 *v108;
    uint8_t local_518[256];
    uint8_t local_418[512];
    uint8_t local_218[28];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[64];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint8_t *)a2 = 0;
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_218);
    v1 = a1->f0x9c_32;
    v2 = *(float_u *)&local_218[24] + a1->f0x78_f32;
    v3 = (struct s_1417ec590_32 *)sub_144e525d0(v1);
    *(ptr_u *)&local_158[16] = a1;
    *(ptr_u *)&local_158[24] = a2;
    if (v3 != NULL) {
        if ((uint8_t)sub_144ece9d0(v1) != 0) {
            v4 = (struct s_1417ec590_33 *)a1->f0x38_64;
            if (v4 != NULL) {
                if (v4->f0x10_32 != 0) {
                    v5 = ((char *)((void *)v4)) + 80;
                    v6 = *(v256_u *)v5;
                    v7 = ((char *)((void *)v4)) + 96;
                    *(v256_u *)&local_138[16] = *(v256_u *)v7;
                    *(v256_u *)local_138 = v6;
                    v8 = ((char *)((void *)v4)) + 128;
                    v9 = *(uint128_t *)v8;
                    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                    sub_145383290(v4, local_138, local_f8, local_158, 0);
                    v11 = v3->f0x1c_32;
                    v12 = v_fmax_x86_32x4(*(uint128_t *)local_158, v_fmax_x86_32x4(*(uint128_t *)local_f8, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                    if (v11 == 0) goto L_b11;
                    v13 = (void *)v3->f0x20_64;
                    v14 = 0;
                    for (;;) {
                        v15 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_u *)(((char *)(v13)) + v14)));
                        if (v15 == NULL || v15->f0x8_64 == 0) goto continue_b10;
                        v16 = *(v256_u *)v5;
                        *(v256_u *)&local_138[16] = *(v256_u *)v7;
                        *(v256_u *)local_138 = v16;
                        v17 = *(uint128_t *)v8;
                        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_138[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17);
                        v19 = *(uint128_t *)(((char *)((void *)v15)) + 128);
                        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v19))) & 7) == 0) {
                            *(uint64_u *)local_138 = 0x3f800000;
                            *(uint64_u *)&local_138[8] = 0;
                            *(uint64_u *)&local_138[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_138[24] = 0;
                            *(uint64_u *)&local_138[32] = 0;
                            *(uint64_u *)&local_138[40] = 0x3f800000;
                            *(uint128_t *)&local_138[48] = 0;
                        }
                        sub_145383290(v15, local_138, &local_1f8, &local_1e8, 0);
                        v12 = v_fmax_x86_32x4(local_1e8, v_fmax_x86_32x4(local_1f8, v12));
                    continue_b10:
                        v14 = v14 + 8;
                        if ((uint64_t)v11 << 3 == v14) goto L_b11;
                    }
                }
            }
            v21 = (struct s_1417ec590_46 *)VCALL(a1, 21)(a1);
            v12 = *(uint128_t *)(a1->f0x20_64 + 64);
            __chkstk();
            *(ptr_u *)&local_138[8] = local_418;
            *(uint64_u *)local_138 = 64;
            __chkstk();
            *(ptr_u *)&local_f8[8] = local_518;
            *(uint64_u *)local_f8 = 64;
            sub_141a025b0(((struct s_1401808c0_33 *)(*(uint64_u *)(((char *)(sub_144e34680(a1->f0x9c_32))) + 16))), ((struct s_1400095e0_32 *)(local_138)), ((struct s_1400095e0_32 *)(local_f8)));
            v22 = *(uint32_u *)&local_138[4];
            if (v22 != 0) {
                v23 = *(ptr_u *)&local_138[8];
                v24 = *(ptr_u *)&local_f8[8];
                v25 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
                v26 = 0;
                do {
                    if (v25 != NULL) {
                        v27 = (struct s_1417ec590_48 *)sub_141275680(v25, *(uint64_u *)(((char *)(v23)) + (v26 << 3)));
                        if (v27 == NULL || v27->f0x19_8 != 1) goto continue_b80;
                        v28 = ((uint64_t)(sub_144e9e090(((void *)(v27->f0x10_64)))));
                        v29 = *(uint128_t *)v28;
                        v30 = *(uint128_t *)(v28 + 16);
                        if ((uint8_t)sub_1400746e0(v21, *(uint32_u *)(((char *)(v24)) + (v26 << 2)), local_158) == 0) {
                            v31 = 0x3f800000;
                            v32 = 0;
                            v33 = 0x3f80000000000000;
                            v34 = u128(0x3f800000, 0x0);
                        } else {
                            v35 = *(uint32_u *)local_158;
                            v36 = v21->f0x1d0_32;
                            if (v35 >= v36) {
                                v37 = ((char *)((void *)v21)) + 416;
                                v38 = v35 - v36;
                            } else {
                                v37 = (void *)(v21->f0x18_64 + 48);
                                v38 = v35;
                            }
                            v39 = *(uint64_u *)v37 + ((int64_t)v38 << 6);
                            v40 = *(uint128_t *)(v39 + 16);
                            v41 = *(uint128_t *)v39;
                            v42 = *(uint128_t *)(v39 + 32);
                            v43 = *(uint32_u *)(v39 + 56);
                            v44 = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
                            v45 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
                            v34 = v_shuffle32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v31 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
                            v33 = v_shuffle32x4(v44, v45, 2, 6, 3, 7);
                            v46 = *(uint32_u *)(v39 + 48);
                            v47 = *(uint32_u *)(v39 + 52);
                            v32 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v46, v46, 0, 0, 0, 0)))));
                        }
                        v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v30, v29));
                        v49 = (uint32_t)v48;
                        v50 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v30, v29));
                        v51 = (uint32_t)v50;
                        v25 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
                        v12 = v_fmax_x86_32x4(v_fmuladd32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v32)))))), v12);
                    }
                continue_b80:
                    v26 = v26 + 1;
                } while (v22 != v26);
            }
        L_b11:
            v52 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)));
            goto L_b12;
        }
    }
    v53 = (void *)sub_144f516d0(v1);
    if (v53 == NULL) {
        v52 = 0.0f;
    } else {
        v54 = (struct s_1417ec590_38 *)sub_143d58430(v53, 0);
        if (v54 == NULL) {
            v55 = 0.0f;
        } else {
            v56 = v54->f0x2c_32;
            if (v56 == 0) {
                v55 = 0.0f;
            } else {
                v57 = v56;
                v58 = 0;
                v55 = 0.0f;
                do {
                    v59 = (struct class_1462e6510 *)sub_1400aea10(v57, ((void *)(v54->f0x30_64)), v58);
                    if (v59 != NULL) {
                        class_1462e6510__vf70(v59, local_138);
                        local_1d8 = *(uint128_t *)(((char *)((void *)v59)) + 112);
                        sub_144dc3790(&local_1d8, local_f8);
                        v57 = v54->f0x2c_32;
                        v55 = f32_max_x86(v55, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v60 = v58 + 1;
                    v58 = v60;
                } while (v58 < v57);
            }
        }
        v61 = (struct s_1417ec590_39 *)sub_143d58430(v53, 1);
        if (v61 != NULL) {
            v62 = v61->f0x2c_32;
            if (v62 != 0) {
                v63 = v62;
                v64 = 0;
                do {
                    v65 = (struct class_1462e6510 *)sub_1400aea10(v63, ((void *)(v61->f0x30_64)), v64);
                    if (v65 != NULL) {
                        class_1462e6510__vf70(v65, local_138);
                        local_1c8 = *(uint128_t *)(((char *)((void *)v65)) + 112);
                        sub_144dc3790(&local_1c8, local_f8);
                        v63 = v61->f0x2c_32;
                        v55 = f32_max_x86(v55, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v66 = v64 + 1;
                    v64 = v66;
                } while (v64 < v63);
            }
        }
        v67 = (struct s_1417ec590_40 *)sub_143d58430(v53, 2);
        if (v67 != NULL) {
            v68 = v67->f0x2c_32;
            if (v68 != 0) {
                v69 = v68;
                v70 = 0;
                do {
                    v71 = (struct class_1462e6510 *)sub_1400aea10(v69, ((void *)(v67->f0x30_64)), v70);
                    if (v71 != NULL) {
                        class_1462e6510__vf70(v71, local_138);
                        local_1b8 = *(uint128_t *)(((char *)((void *)v71)) + 112);
                        sub_144dc3790(&local_1b8, local_f8);
                        v69 = v67->f0x2c_32;
                        v55 = f32_max_x86(v55, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v72 = v70 + 1;
                    v70 = v72;
                } while (v70 < v69);
            }
        }
        v73 = (struct s_1417ec590_41 *)sub_143d58430(v53, 3);
        if (v73 != NULL) {
            v74 = v73->f0x2c_32;
            if (v74 != 0) {
                v75 = v74;
                v76 = 0;
                do {
                    v77 = (struct class_1462e6510 *)sub_1400aea10(v75, ((void *)(v73->f0x30_64)), v76);
                    if (v77 != NULL) {
                        class_1462e6510__vf70(v77, local_138);
                        local_1a8 = *(uint128_t *)(((char *)((void *)v77)) + 112);
                        sub_144dc3790(&local_1a8, local_f8);
                        v75 = v73->f0x2c_32;
                        v55 = f32_max_x86(v55, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v78 = v76 + 1;
                    v76 = v78;
                } while (v76 < v75);
            }
        }
        v79 = (struct s_1417ec590_42 *)sub_143d58430(v53, 4);
        if (v79 != NULL) {
            v80 = v79->f0x2c_32;
            if (v80 != 0) {
                v81 = v80;
                v82 = 0;
                do {
                    v83 = (struct class_1462e6510 *)sub_1400aea10(v81, ((void *)(v79->f0x30_64)), v82);
                    if (v83 != NULL) {
                        class_1462e6510__vf70(v83, local_138);
                        local_198 = *(uint128_t *)(((char *)((void *)v83)) + 112);
                        sub_144dc3790(&local_198, local_f8);
                        v81 = v79->f0x2c_32;
                        v55 = f32_max_x86(v55, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v84 = v82 + 1;
                    v82 = v84;
                } while (v82 < v81);
            }
        }
        v85 = (struct s_1417ec590_43 *)sub_143d58430(v53, 5);
        if (v85 != NULL) {
            v86 = v85->f0x2c_32;
            if (v86 != 0) {
                v87 = v86;
                v88 = 0;
                do {
                    v89 = (struct class_1462e6510 *)sub_1400aea10(v87, ((void *)(v85->f0x30_64)), v88);
                    if (v89 != NULL) {
                        class_1462e6510__vf70(v89, local_138);
                        local_188 = *(uint128_t *)(((char *)((void *)v89)) + 112);
                        sub_144dc3790(&local_188, local_f8);
                        v87 = v85->f0x2c_32;
                        v55 = f32_max_x86(v55, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v90 = v88 + 1;
                    v88 = v90;
                } while (v88 < v87);
            }
        }
        v91 = (struct s_1417ec590_44 *)sub_143d58430(v53, 6);
        if (v91 != NULL) {
            v92 = v91->f0x2c_32;
            if (v92 != 0) {
                v93 = v92;
                v94 = 0;
                do {
                    v95 = (struct class_1462e6510 *)sub_1400aea10(v93, ((void *)(v91->f0x30_64)), v94);
                    if (v95 != NULL) {
                        class_1462e6510__vf70(v95, local_138);
                        local_178 = *(uint128_t *)(((char *)((void *)v95)) + 112);
                        sub_144dc3790(&local_178, local_f8);
                        v93 = v91->f0x2c_32;
                        v55 = f32_max_x86(v55, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v96 = v94 + 1;
                    v94 = v96;
                } while (v94 < v93);
            }
        }
        v97 = (struct s_1417ec590_45 *)sub_143d58430(v53, 7);
        if (v97 == NULL) {
            v52 = v55;
        } else {
            v98 = v97->f0x2c_32;
            if (v98 == 0) {
                v52 = v55;
            } else {
                v99 = v98;
                v100 = 0;
                do {
                    v101 = (struct class_1462e6510 *)sub_1400aea10(v99, ((void *)(v97->f0x30_64)), v100);
                    if (v101 != NULL) {
                        class_1462e6510__vf70(v101, local_138);
                        local_168 = *(uint128_t *)(((char *)((void *)v101)) + 112);
                        sub_144dc3790(&local_168, local_f8);
                        v99 = v97->f0x2c_32;
                        v55 = f32_max_x86(v55, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v102 = v100 + 1;
                    v100 = v102;
                } while (v100 < v99);
                v52 = v55;
            }
        }
    }
L_b12:
    v103 = ((struct s_140001440_32 *)(*(ptr_u *)&local_158[16]));
    v104 = f32_max_x86(v2, v52);
    *(uint8_t *)*(uint64_u *)&local_158[24] = v52 > v2;
    v105 = (struct s_1417ec590_36 *)sub_144eb3780(v103->f0x9c_32);
    if (v105 == NULL) {
        return v104;
    }
    v106 = 0;
    v107 = 0;
    for (;;) {
        if (v106 >= (uint32_t)sub_144db6280(v105->f0x8_64)) break;
        v108 = (struct s_1417ec590_37 *)sub_144db6390(((char *)((void *)v105)) + 64, v106);
        if (v108 != NULL) {
            class_1462e6510__vf70((struct class_1462e6510 *)v108, local_138);
            v107 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&local_138[24] + v108->f0x78_f32, as_f32((uint32_t)v107)));
        }
        v106 = v106 + 1;
    }
    return as_f32((uint32_t)v_select32x4(insert128(v107, (uint32_t)-(int32_t)(as_f32((uint32_t)v107) == 0.0f), 0, 32), (uint128_t)as_u32(v104), insert128(v107, as_u32(f32_max_x86(as_f32((uint32_t)v107), v104)), 0, 32)));
}

int32_t sub_1417ed100(uint32_t a1, void *a2)
{
    void *v1;
    int64_t v2;

    v1 = (void *)(sub_144e24670(a1) + 1488);
    v2 = 0;
    for (;;) {
        if (v2 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v1)))) {
            v2 = 0xffffffff;
            break;
        }
        if (*(uint32_u *)(((char *)(v1)) + (v2 << 3)) == *(uint32_u *)a2) break;
        v2 = v2 + 1;
    }
    return v2;
}

void sub_1417ed150(struct class_1466ccba0 *a1, struct s_144a60390_1 *a2)
{
    struct s_1417ed150_33 *v1;
    struct s_1417ed150_34 *v2;
    uint64_t v3, v18;
    uint32_t v4, v14, v17, v19;
    struct s_144dc2c90_1 *v5;
    struct s_1402f1ec0_0 *v6;
    void *v7, *v15, *v16;
    uint128_t v8, v9, v10;
    uint8_t v11;
    bool v12;
    struct s_140acb390_0 *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1417ed150_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return;
    }
    v2 = (struct s_1417ed150_34 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), a1->f0x48_32);
    if (v2 == NULL) {
        sub_1457c57e0(((void *)(a1->f0x10_64))); return;
    }
    v3 = sub_143804550(((struct s_140163360_0 *)(v2->f0x70_64)), 0xef209e99);
    v4 = a1->f0x18_32;
    v5 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    v6 = (struct s_1402f1ec0_0 *)sub_144dc2c90(v4, v5);
    if (((v6 == NULL) | ((uint8_t)v3 ^ 1)) != 0) {
        v7 = ((char *)((void *)a1)) + 96;
        local_88 = *(uint128_t *)v7;
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a2, &local_88, 1,   &v8);
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a2, &local_98, 1,   &v9);
        ((void (*)(FD_ANYARGS))sub_1417ec1b0)(v2->f0x70_64, 0xb2acc881,   &v10);
        v11 = (uint8_t)sub_143804550(((struct s_140163360_0 *)(v2->f0x70_64)), 0x2b56b5f7);
        a1->f0x188_8 = v11;
        a1->f0x194_8 = (uint8_t)(v_fcmp_olt32x4(v8, 0) & v_fcmp_uge32x4(v9, 0)) & 1;
        a1->f0x50_8 = 0;
        if ((uint8_t)v3 == 0) {
            v12 = as_f32((uint32_t)v10) > 0.1f;
            if (v12 || (!(0.0f > as_f32((uint32_t)v8)) | v11) != 0) {
                local_a8 = *(uint128_t *)v7;
                sub_144a60390(a1, a2, v11 | v12, ((struct s_144a60390_3 *)(v2)), ((uint64_t)(&local_a8)));
                if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) != 0) {
                    a1->f0x50_8 = 1;
                    if (*(uint8_t *)&g_14a031618 == 1) {
                        v13 = (struct s_140acb390_0 *)sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156));
                        if (v13 != NULL) {
                            sub_140acb390(v13);
                        }
                    }
                }
            }
        }
        if (0.0f > as_f32((uint32_t)v9)) {
            v14 = a1->f0x34_32;
            v15 = ((char *)((void *)a1)) + 64;
            v16 = ((char *)((void *)a1)) + 128;
            memmove(v15, v16, ((uint64_t)(((char *)(v15)) + ((uint64_t)v14 << 6) - (uint64_t)v16)));
            a1->f0x34_32 = v14 - 1;
        }
    } else {
        if (a1->f0x188_8 != 1) {
            sub_1402f1ec0(v6); return;
        }
        v17 = a1->f0x184_32;
        if (v17 != 0) {
            v18 = v17;
        } else {
            v19 = *(uint32_u *)&g_14abbef40;
            a1->f0x184_32 = v19;
            v18 = v19;
        }
        if ((uint32_t)sub_144dc06c0(v18) >= 2000) {
            sub_1402f1ec0(((struct s_1402f1ec0_0 *)(sub_144dc2c90(v4, v5))));
            a1->f0x184_32 = 0;
            a1->f0x195_8 = 0;
        }
    }
    return;
}
