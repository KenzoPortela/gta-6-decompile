#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400097f0.h"
#include "unsorted/1400099f0.h"
#include "unsorted/140009c30.h"
#include "unsorted/140009e40.h"
#include "unsorted/14000a130.h"
#include "unsorted/14000a370.h"
#include "unsorted/140032520.h"
#include "unsorted/140037f30.h"
#include "unsorted/140118560.h"
#include "unsorted/140545f50.h"
#include "unsorted/140cf0960.h"
#include "unsorted/142471420.h"
#include "unsorted/144e39ed0.h"
#include "unsorted/145464120.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145eb1d80.h"

uint64_t sub_144dbd6c0(void *a1, uint64_t a2, void *a3, struct s_144dbd6c0_3 *a4, uint16_t a5, uint8_t a6)
{
    uint16_t v1;
    uint8_t v2;
    uint8_t local_8[6];

    v1 = a5;
    v2 = a6;
    *(uint16_u *)&local_8[4] = a4->f0x4_16;
    *(uint32_u *)local_8 = a4->f0x0_32;
    return sub_144dbda30(a1, a2, a3, local_8, v1, v2);
}

void sub_144dbd700(struct s_144dbd700_0 *a1, uint64_t a2, struct s_144dbd700_2 *a3, struct s_144dbd920_2 *a4, uint16_t a5)
{
    uint16_t v1, v2;
    uint32_t v3, v6, v10, v13, v14;
    void *v4, *v7;
    uint64_t v5, v9, v11, v12;
    struct s_144dbd700_32 *v8;
    uint8_t v15;

    v1 = a5;
    v2 = a3->f0x12_16;
    v3 = a1->f0x12194_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2 << 3) - 8);
    v5 = (uint64_t)v4 + ((uint64_t)a1->f0x12190_32 << 2) + 80;
    v6 = *(uint32_u *)v5;
    v7 = v4 + ((uint64_t)a1->f0x12300_32 << 3);
    v8 = *(ptr_u *)v7;
    if (v8 != NULL && v6 == v3) {
        sub_144dbd920(v8, a2, a4, v1); return;
    }
    v9 = sub_144dbd8f0(v2);
    v10 = a1->f0x121c0_32;
    v11 = a1->f0x121b0_64;
    v8 = (struct s_144dbd700_32 *)((v10 + v11 + 7) & 0xfffffffffffffff8);
    v12 = (uint64_t)v8 + v9 + 4;
    v13 = a1->f0x121d0_64;
    if (v13 > (uint32_t)v12 - (uint32_t)v11) {
        v14 = (uint32_t)(uint64_t)v8 + ((uint32_t)v9 - (uint32_t)v11);
    } else {
        if (v10 < v13) {
            v15 = 0;
        } else {
            v15 = v12 <= a1->f0x121b8_32 + v11;
        }
        if (v15 == 0) {
            v8 = (struct s_144dbd700_32 *)sub_14000a370((void *)a1 + 0x121b0, v9 + 4);
            v14 = a1->f0x121c0_32 - 4;
        } else {
            v14 = (uint32_t)(uint64_t)v8 + ((uint32_t)v9 - (uint32_t)v11);
        }
    }
    a1->f0x121c0_32 = v14;
    sub_144dbd870(v8, a3);
    *(ptr_u *)v7 = v8;
    if (v6 != v3) {
        *(uint64_u *)(v7 + 40) = 0;
        *(uint32_u *)v5 = v3;
    }
    v8->f0x0_64 = 0;
    *(ptr_u *)a1->f0x12760_64 = v8;
    a1->f0x12760_64 = (uint64_t)v8;
    a2 = (uint8_t)a2;
    sub_144dbd920(v8, a2, a4, v1); return;
}

void sub_144dbd870(struct s_144dbd880_0 *a1, struct s_144dbd880_1 *a2)
{
    sub_144dbd880(a1, a2); return;
}

void sub_144dbd880(struct s_144dbd880_0 *a1, struct s_144dbd880_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = sub_144dbd8f0(a2->f0x12_16);
    if (v1 != 18) {
        if (v1 == 24) {
            a1->f0x10_64 = 0;
        } else {
            if (v1 != 20) {
                memset((void *)a1 + 16, 0, v1 - 16); return;
            }
            a1->f0x10_32 = 0;
        }
    } else {
        a1->f0x10_16 = 0;
    }
    return;
}

uint64_t sub_144dbd8f0(uint16_t a1)
{
    return (uint64_t)((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1 << 3) - 8) + 128) * 10 + 7) >> 3) + 16;
}

void sub_144dbd920(struct s_144dbd920_0 *a1, uint8_t a2, struct s_144dbd920_2 *a3, uint16_t a4)
{
    uint32_t v1, v4, v5, v6, v7, v9, v11, v12;
    struct s_144dbe400_1 *v2;
    uint16_t v3;
    uint64_t v8, v10;
    uint8_t local_51;
    uint16_t local_50;
    uint8_t local_4e[6];
    uint8_t local_48[6];

    v1 = a3->f0x0_32;
    local_51 = a2;
    v2 = (struct s_144dbe400_1 *)a1->f0x8_64;
    local_50 = a4;
    *(uint32_u *)local_48 = v1;
    *(uint16_u *)&local_48[4] = a3->f0x4_16;
    sub_144dbe400(local_4e, v2, local_48);
    v3 = *(uint16_u *)&local_4e[2];
    if (v3 < 32) {
        return;
    }
    v4 = (uint32_t)v3 & 0xf;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint16_u *)local_4e;
    v6 = (uint32_t)*(uint16_u *)&local_4e[4] >> 12;
    v7 = v5 & 0xf;
    v8 = (uint16_t)(v5 >> 5) * v6;
    v9 = (uint16_t)(v5 >> 5);
    do {
        v10 = v7;
        do {
            sub_144dbd9e0(a1, (uint32_t)(v8 + v10), local_50, local_51);
            v11 = (uint32_t)v10 + 1;
            v10 = v11;
        } while (v11 < v4 + v7);
        v12 = v9 + 1;
        v8 = (uint32_t)v8 + v6;
        v9 = v12;
    } while (v9 < ((uint32_t)v3 >> 5) + (v5 >> 5));
    return;
}

void sub_144dbd9e0(void *a1, uint32_t a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a2 * 10;
    v2 = ((uint64_t)v1 + 137) >> 3;
    v3 = (uint8_t)(v1 - ((uint32_t)(v2 - 7) << 3)) & 0x3f;
    v4 = (uint64_t)a1 + v2 - 7;
    *(uint64_u *)v4 = shl64(((uint32_t)a4 << 9) | (uint64_t)a3, v3) | (~shl64(1023, v3) & *(uint64_u *)v4);
    return;
}

int32_t sub_144dbda30(struct s_144dbda30_0 *a1, uint8_t a2, struct s_144dbda30_2 *a3, struct s_144dbda30_3 *a4, uint16_t a5, uint8_t a6)
{
    void *v1, *v16, *v17, *v32, *v64;
    uint64_t v2, v7, v15, v19, v22, v23, v26, v27, v29, v31, v37, v40, v41, v43, v45, v46, v57, v58, v67,
        v68, v69, v70, v72, v74, v75;
    uint16_t v3, v11, v12, v14, v50, v54, v65, v66, v71, v73, v77, v79;
    uint8_t v4, v20, v63;
    uint32_t v5, v8, v9, v10, v13, v18, v21, v51, v52, v53, v55, v56, v59, v60, v61, v62, v80, v82;
    struct s_144dbda30_32 *v6;
    struct s_144dbda30_36 *v24;
    struct s_144dbda30_37 *v25;
    struct s_144dbe4b0_1 *v28;
    struct s_144dbda30_39 *v30;
    uint128_t v33, v35;
    v256_t v34, v36, v38, v39, v42, v44, v47, v48;
    struct s_144dbda30_38 *v49;
    struct s_144dbda30_35 *v76;
    struct s_144dbe4b0_1 *v78;
    bool v81;
    uint8_t local_f5;
    uint8_t local_f4[12];
    uint8_t local_e6[42];
    uint8_t local_bc[6];
    uint8_t local_b6[6];
    uint8_t local_b0[6];
    uint8_t local_a8[16];

    v1 = *(ptr_u *)&g_14a943ac0;
    v2 = a3->f0x12_16;
    local_f5 = a2;
    v3 = a5;
    v4 = a1->f0x12295_8;
    v5 = a1->f0x12190_32;
    *(ptr_u *)&local_e6[6] = a1;
    v6 = *(ptr_u *)(v1 + (v2 << 3) - 8);
    v7 = sub_144dbe1a0(v4, v3);
    *(uint32_u *)&local_e6[38] = v7;
    v8 = *(uint32_u *)(g_1461e0760 + ((uint64_t)((uint32_t)v7 & 0x3f) << 2));
    if (((uint8_t)v7 & 0x40) != 0) {
        v9 = ((uint32_t)v7 & 0x100) == 0 ? v8 : v8 | 0x20000000;
        *(uint32_u *)&local_f4[8] = v9;
    } else if (((uint32_t)v7 & 0x100) == 0) {
        v10 = (int8_t)v7 > -1 ? v8 : v8 | 0x30000000;
        *(uint32_u *)&local_f4[8] = v10;
    } else {
        *(uint32_u *)&local_f4[8] = v8 | 0x10000000;
    }
    *(ptr_u *)&local_e6[14] = a3;
    sub_144dbe170(a4, local_b6, a3);
    v11 = *(uint16_u *)&local_b6[2];
    v12 = *(uint16_u *)local_b6;
    *(ptr_u *)&local_e6[22] = a4;
    v13 = ~shl32(0xffffffff, (uint8_t)(((v11 >> 4) & 1) + 1)) << (((uint8_t)v12 >> 4) & 1);
    if (a4->f0x4_16 >= 0xf000) {
        v14 = v6->f0x80_16;
        v15 = (uint64_t)v14 << 3;
        v16 = (void *)v6 + ((uint64_t)(v5 * v14) << 3);
        v17 = v16 + 132;
        if (v14 != 1) {
            v18 = *(uint32_u *)v17;
            v19 = 0;
            v20 = __clobbered_r11;
            do {
                v21 = *(uint32_u *)(v17 + v19 + 8);
                if (v18 != v21) {
                    v20 = 0;
                } else {
                    v20 = v15 - 16 != v19;
                }
                v19 = v19 + 8;
            } while (v20 != 0);
            if (v18 != v21) goto L_144dbdc00;
        }
        if (local_f5 != 0) {
            if (a6 != 0) {
                v22 = 1;
                return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
            }
            v22 = v4;
        } else {
            v23 = sub_144dbe690(v4, v13, *(uint32_u *)v17, a5);
            v22 = (uint32_t)v23;
            if ((((uint8_t)v23 ^ 1) | a6) != 0) {
                return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
            }
        }
        v24 = *(ptr_u *)&local_e6[22];
        v25 = *(ptr_u *)&local_e6[6];
        *(uint16_u *)&local_a8[4] = v24->f0x4_16;
        *(uint32_u *)local_a8 = v24->f0x0_32;
        v26 = *(uint32_u *)v17;
        v27 = *(uint64_u *)(v25->f0x0_64 + 16);
        if (v27 != (uint64_t)class_1461e06a0__vf2) {
            v28 = *(ptr_u *)&local_e6[14];
            v29 = *(uint32_u *)&local_f4[8];
            if (v27 != (uint64_t)class_1461e0720__vf2) {
                ((fn_t)v27)(v25, v28, v26, v29, local_a8);
            } else {
                v30 = *(ptr_u *)&local_e6[22];
                *(uint16_u *)&local_f4[4] = v30->f0x4_16;
                *(uint32_u *)local_f4 = v30->f0x0_32;
                sub_144dbe480((void *)v25 + 0x12300, v28, v26, v29, local_f4);
            }
        } else {
            v29 = *(uint32_u *)&local_f4[8];
            v28 = *(ptr_u *)&local_e6[14];
            *(uint16_u *)&local_f4[4] = v24->f0x4_16;
            *(uint32_u *)local_f4 = v24->f0x0_32;
            sub_144dbe2c0((void *)v25 + 0x12780, v28, v26, v29, local_f4);
        }
        if (v14 != 0) {
            v31 = v15 - 8;
            v32 = v16 + 188;
            v33 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v34 = v_lshr64x4(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), 3);
            v35 = trunc128_256(v34) | u128(0x8000000000000000, 0x8000000000000000);
            v36 = or256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v37 = 0;
            do {
                v38 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
                v39 = or256(v38, v256(0x3, 0x2, 0x1, 0x0));
                v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v35));
                v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v33);
                if (((uint8_t)v41 & 1) != 0) {
                    *(uint32_u *)(v32 + (v37 << 3) - 56) = v29;
                }
                if (((uint8_t)(v41 >> 16) & 1) != 0) {
                    *(uint32_u *)(v32 + (v37 << 3) - 48) = v29;
                }
                v42 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                v43 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v33);
                if (((uint8_t)v43 & 1) != 0) {
                    *(uint32_u *)(v32 + (v37 << 3) - 40) = v29;
                }
                if (((uint8_t)(v43 >> 16) & 1) != 0) {
                    *(uint32_u *)(v32 + (v37 << 3) - 32) = v29;
                }
                v44 = or256(v38, v256(0x7, 0x6, 0x5, 0x4));
                v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v35));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v33);
                if (((uint8_t)(v46 >> 32) & 1) != 0) {
                    *(uint32_u *)(v32 + (v37 << 3) - 24) = v29;
                }
                if (((uint8_t)(v46 >> 48) & 1) != 0) {
                    *(uint32_u *)(v32 + (v37 << 3) - 16) = v29;
                }
                v47 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36);
                v48 = concat256_128(v_truncsats32to16x8(v47), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v33) >> 32) & 1) != 0) {
                    *(uint32_u *)(v32 + (v37 << 3) - 8) = v29;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v33) >> 48) & 1) != 0) {
                    *(uint32_u *)(v32 + (v37 << 3)) = v29;
                }
                v37 = v37 + 8;
            } while ((((v31 >> 3) + 8) & 0xfffffffffffffff8) != v37);
        }
        v22 = (v22 & 0xffffffffffffff00) | 1;
        if (v25->f0x12295_8 != 2) {
            return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
        }
        v49 = *(ptr_u *)&local_e6[22];
        v50 = *(uint32_u *)&local_e6[38];
        *(uint16_u *)&local_b0[4] = v49->f0x4_16;
        *(uint32_u *)local_b0 = v49->f0x0_32;
        sub_144dbe2f0(v25, v28, local_b0, v50);
        return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
    }
L_144dbdc00:
    if (v11 < 32) {
        v22 = 0;
        return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
    }
    v51 = *(uint16_u *)&local_b6[4];
    v52 = (uint32_t)v12 & 0xf;
    v53 = (uint32_t)v11 & 0xf;
    v54 = (uint16_t)((uint32_t)v12 >> 5);
    v55 = v6->f0x80_16;
    v56 = v51 >> 12;
    *(uint32_u *)&local_e6[34] = v51 & 0xf000;
    *(uint32_u *)&local_e6[22] = v56 - v53;
    *(uint64_u *)&local_a8[8] = *(uint64_u *)&local_e6[6] + 0x12780;
    v57 = (uint64_t)v6 + ((uint64_t)(v5 * v55) << 3) + ((uint64_t)(v56 * v54 + v52) << 3) + 132;
    v58 = v13;
    v22 = 0;
    v59 = v52;
    v60 = ((uint32_t)v11 >> 5) + ((uint32_t)v12 >> 5);
    v61 = v54;
    for (;;) {
        if (local_f5 != 0) {
            v62 = v58;
            if (a6 == 0) goto L_b20;
            v22 = (v22 & 0xffffffffffffff00) | 1;
        } else {
            v62 = v58;
            v63 = (uint8_t)sub_144dbe690(*(uint8_t *)(*(uint64_u *)&local_e6[6] + 0x12295), v58, *(uint32_u *)v57, a5);
            if (((v63 ^ 1) | a6) == 0) goto L_b20;
            v22 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 | v63);
        }
        v58 = v62;
        goto L_b18;
    L_b20:
        *(uint32_u *)&local_e6[30] = v60;
        v64 = *(ptr_u *)&local_e6[6];
        v65 = *(uint32_u *)&local_e6[34];
        v66 = (v61 << 5) | (v59 & 0xf);
        *(uint16_u *)local_e6 = v66;
        *(uint16_u *)&local_e6[2] = 33;
        *(uint16_u *)&local_e6[4] = v65;
        v67 = *(uint32_u *)v57;
        v68 = *(uint64_u *)(*(uint64_u *)v64 + 16);
        if (v68 != (uint64_t)class_1461e06a0__vf2) {
            v69 = *(uint32_u *)&local_f4[8];
            if (v68 != (uint64_t)class_1461e0720__vf2) {
                ((fn_t)v68)(*(uint64_u *)&local_e6[6], *(uint64_u *)&local_e6[14], v67, v69, local_e6);
            } else {
                v70 = *(uint64_u *)&local_e6[6];
                v71 = *(uint16_u *)&local_e6[4];
                v72 = *(uint64_u *)&local_e6[14];
                *(uint32_u *)local_f4 = *(uint32_u *)local_e6;
                *(uint16_u *)&local_f4[4] = v71;
                sub_144dbe480(v70 + 0x12300, v72, v67, v69, local_f4);
            }
        } else {
            v73 = *(uint16_u *)&local_e6[4];
            v69 = *(uint32_u *)&local_f4[8];
            v74 = *(uint64_u *)&local_a8[8];
            *(uint32_u *)local_f4 = *(uint32_u *)local_e6;
            v75 = *(uint64_u *)&local_e6[14];
            *(uint16_u *)&local_f4[4] = v73;
            sub_144dbe2c0(v74, v75, v67, v69, local_f4);
        }
        v76 = *(ptr_u *)&local_e6[6];
        *(uint32_u *)v57 = v69;
        v22 = (v69 & 0xffffffffffffff00) | 1;
        v58 = v62;
        if (v76->f0x12295_8 == 2) {
            v77 = *(uint32_u *)&local_e6[34];
            v78 = *(ptr_u *)&local_e6[14];
            v79 = *(uint32_u *)&local_e6[38];
            *(uint16_u *)local_bc = v66;
            *(uint16_u *)&local_bc[2] = 33;
            *(uint16_u *)&local_bc[4] = v77;
            sub_144dbe2f0(v76, v78, local_bc, v79);
            v60 = *(uint32_u *)&local_e6[30];
        } else {
            v60 = *(uint32_u *)&local_e6[30];
        }
    L_b18:
        v80 = v59 + 1;
        v81 = v80 == v53 + v52;
        v82 = v61 + v81;
        v57 = v57 + ((uint64_t)(v81 ? *(uint32_u *)&local_e6[22] : 0) << 3) + 8;
        if (v82 == v60) {
            return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
        }
        v59 = v81 ? v52 : v80;
        v61 = v82;
    }
}

uint64_t sub_144dbe170(struct s_144dbe210_0 *a1, struct s_144dbe190_0 *a2, struct s_144dbe170_2 *a3)
{
    if ((a3->f0x10_16 & 0x1f80) != 2432) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144dbe190)(a2);
    }
    return sub_144dbe210(a1, a2, a3);
}

void sub_144dbe190(struct s_144dbe190_0 *a1)
{
    a1->f0x0_32 = 0x210000;
    a1->f0x4_16 = 4097;
    return;
}

int32_t sub_144dbe1a0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2, v3;

    v1 = a2 & 0x3f;
    if (a1 == 0) {
        if ((uint16_t)v1 > 13 || !(((uint32_t)0x3018 >> (a2 & 0x1f)) & 1)) {
            return (uint16_t)v1 | (a2 & 0xffffffc0);
        }
        v2 = v1 - 3;
        v3 = 2;
    } else {
        if ((uint16_t)v1 > 13 || !(((uint32_t)0x3018 >> (a2 & 0x1f)) & 1)) {
            return (uint16_t)v1 | (a2 & 0xffffffc0);
        }
        v2 = v1 - 3;
        v3 = 1;
    }
    if (v2 < 2) {
        return v3 | (a2 & 0xffffffc0);
    }
    return (uint16_t)((uint32_t)((uint16_t)v1 == 12) ^ 9) | (a2 & 0xffffffc0);
}

int32_t sub_144dbe210(struct s_144dbe210_0 *a1, struct s_144dbe210_1 *a2, struct s_144dbe210_2 *a3)
{
    uint64_t r10;
    uint32_t v1, v7, v8;
    uint16_t v2, v6;
    uint8_t v3, v4, v5;

    if (a1->f0x4_16 < 0xf000) {
        a2->f0x4_16 = a1->f0x4_16;
        v1 = a1->f0x0_32;
        a2->f0x0_32 = v1;
        return v1;
    }
    v2 = a3->f0x3c_16;
    v3 = a3->f0x42_8;
    v4 = a3->f0x3e_8;
    v5 = a3->f0x3f_8;
    if (v5 <= 55) {
        if (((uint64_t)0x80010000100000 >> ((uint64_t)v5 & 0x3f)) & 1) goto L_144dbe249;
        r10 = 0x80010000100000;
    }
    if (v5 == 118) {
    L_144dbe249:
        v6 = v5 != 20 ? (uint32_t)(v5 != 118) << 4 : 0;
    } else {
        v6 = 16;
    }
    a2->f0x0_16 = 0;
    v7 = v4 != 3 ? (uint32_t)v2 : 1;
    v8 = (v7 << 5) | ((uint32_t)v3 & 0xf);
    a2->f0x2_16 = (v6 | v8) ^ 0x10;
    a2->f0x4_16 = (v7 & 0xfff) | ((uint32_t)v3 << 12);
    return v8;
}

void sub_144dbe2c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144dbe2c0_32 *v1;
    uint8_t local_8[6];

    v1 = (struct s_144dbe2c0_32 *)a5;
    *(uint16_u *)&local_8[4] = v1->f0x4_16;
    *(uint32_u *)local_8 = v1->f0x0_32;
    sub_144dbf3c0(a1, a2, a3, a4, local_8);
    return;
}

void sub_144dbe2f0(struct s_144dbe2f0_0 *a1, struct s_144dbe4b0_1 *a2, struct s_144dbe340_1 *a3, uint16_t a4)
{
    uint8_t v1;

    if (a1->f0xd_8 != 0) {
        v1 = 1;
    } else {
        v1 = a1->f0x12295_8 == 1;
    }
    if (v1 != 0) {
        return;
    }
    sub_144dbe340(sub_144dbe4b0(a1, a2), a3, a4); return;
}

void sub_144dbe340(struct s_144dbe340_0 *a1, struct s_144dbe340_1 *a2, uint16_t a3)
{
    struct s_144dbe400_1 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v11, v12;
    uint16_t v3;
    uint64_t v8, v10;
    uint16_t local_50;
    uint8_t local_4e[6];
    uint8_t local_48[6];

    v1 = (struct s_144dbe400_1 *)a1->f0x8_64;
    v2 = a2->f0x0_32;
    local_50 = a3;
    *(uint32_u *)local_48 = v2;
    *(uint16_u *)&local_48[4] = a2->f0x4_16;
    sub_144dbe400(local_4e, v1, local_48);
    v3 = *(uint16_u *)&local_4e[2];
    if (v3 < 32) {
        return;
    }
    v4 = (uint32_t)v3 & 0xf;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint16_u *)local_4e;
    v6 = (uint32_t)*(uint16_u *)&local_4e[4] >> 12;
    v7 = v5 & 0xf;
    v8 = (uint16_t)(v5 >> 5) * v6;
    v9 = (uint16_t)(v5 >> 5);
    do {
        v10 = v7;
        do {
            sub_144dbe440(a1, (uint32_t)(v8 + v10), local_50);
            v11 = (uint32_t)v10 + 1;
            v10 = v11;
        } while (v11 < v4 + v7);
        v12 = v9 + 1;
        v8 = (uint32_t)v8 + v6;
        v9 = v12;
    } while (v9 < ((uint32_t)v3 >> 5) + (v5 >> 5));
    return;
}

struct s_144dbe400_1 *sub_144dbe400(struct s_144dbe400_0 *a1, struct s_144dbe400_1 *a2, struct s_144dbe210_0 *a3)
{
    if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8) + 128) != 1) {
        return sub_144dbe170(a3, a1, a2);
    }
    a1->f0x0_32 = 0x210000;
    a1->f0x4_16 = 4097;
    return a2;
}

void sub_144dbe440(void *a1, uint64_t a2, uint16_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a2 * 9;
    v2 = ((uint64_t)v1 + 136) >> 3;
    v3 = (uint8_t)(v1 - ((uint32_t)(v2 - 7) << 3)) & 0x3f;
    v4 = (uint64_t)a1 + v2 - 7;
    *(uint64_u *)v4 = shl64((uint64_t)a3, v3) | (~shl64(511, v3) & *(uint64_u *)v4);
    return;
}

void sub_144dbe480(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144dbe480_32 *v1;
    uint8_t local_8[6];

    v1 = (struct s_144dbe480_32 *)a5;
    *(uint16_u *)&local_8[4] = v1->f0x4_16;
    *(uint32_u *)local_8 = v1->f0x0_32;
    sub_144dc0070(a1, a2, a3, a4, local_8);
    return;
}

void *sub_144dbe4b0(struct s_144dbe4b0_0 *a1, struct s_144dbe4b0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v5, v10, v13, v14;
    void *v3, *v6, *v7;
    uint64_t v4, v9, v11, v12;
    struct s_144dbe4b0_32 *v8;
    uint8_t v15;

    v1 = a2->f0x12_16;
    v2 = a1->f0x12194_32;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
    v4 = (uint64_t)v3 + ((uint64_t)a1->f0x12190_32 << 2) + 80;
    v5 = *(uint32_u *)v4;
    v6 = v3 + ((uint64_t)a1->f0x12300_32 << 3);
    v7 = v6 + 40;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL && v5 == v2) {
        return (void *)v8;
    }
    v9 = sub_144dbe660(v1);
    v10 = a1->f0x121c0_32;
    v11 = a1->f0x121b0_64;
    v8 = (struct s_144dbe4b0_32 *)((v10 + v11 + 7) & 0xfffffffffffffff8);
    v12 = (uint64_t)v8 + v9 + 4;
    v13 = a1->f0x121d0_64;
    if (v13 > (uint32_t)v12 - (uint32_t)v11) {
        v14 = (uint32_t)(uint64_t)v8 + ((uint32_t)v9 - (uint32_t)v11);
    } else {
        if (v10 < v13) {
            v15 = 0;
        } else {
            v15 = v12 <= a1->f0x121b8_32 + v11;
        }
        if (v15 == 0) {
            v8 = (struct s_144dbe4b0_32 *)sub_14000a370((void *)a1 + 0x121b0, v9 + 4);
            v14 = a1->f0x121c0_32 - 4;
        } else {
            v14 = (uint32_t)(uint64_t)v8 + ((uint32_t)v9 - (uint32_t)v11);
        }
    }
    a1->f0x121c0_32 = v14;
    sub_144dbe5e0(v8, a2);
    *(ptr_u *)v7 = v8;
    if (v5 != v2) {
        *(uint64_u *)v6 = 0;
        *(uint32_u *)v4 = v2;
    }
    v8->f0x0_64 = 0;
    *(ptr_u *)a1->f0x12768_64 = v8;
    a1->f0x12768_64 = (uint64_t)v8;
    return (void *)v8;
}

void sub_144dbe5e0(struct s_144dbe5f0_0 *a1, struct s_144dbe5f0_1 *a2)
{
    sub_144dbe5f0(a1, a2); return;
}

void sub_144dbe5f0(struct s_144dbe5f0_0 *a1, struct s_144dbe5f0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = sub_144dbe660(a2->f0x12_16);
    if (v1 != 18) {
        if (v1 == 23) {
            a1->f0x13_32 = 0;
        } else if (v1 != 20) {
            memset((void *)a1 + 16, 0, v1 - 16); return;
        }
        a1->f0x10_32 = 0;
    } else {
        a1->f0x10_16 = 0;
    }
    return;
}

uint64_t sub_144dbe660(uint16_t a1)
{
    return (uint64_t)((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1 << 3) - 8) + 128) * 9 + 7) >> 3) + 16;
}

int16_t sub_144dbe690(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v8, v10, v14, v15, v16, v19, v22, v23, v25, v29;
    uint8_t v2, v3, v5, v17, v18, v21, v27, v28;
    uint64_t v4, v11, v13;
    uint16_t v9;
    bool v12, v20;
    int32_t v24, v26;

    v1 = ((uint32_t)a3 >> 28) & 3;
    v2 = (((uint32_t)a3 & 0x10000000) == 0) | (((uint8_t)a4 & 0x40) == 0);
    v3 = (int8_t)a4 > -1;
    if (((v1 - 1 < 2) | ((a4 & 0x100) == 0)) != 1) {
        v4 = ((uint64_t)540 & 0xffffffffffffff00) | v3;
    } else {
        v5 = v3 | (v1 == 3);
        if (v5 == 0) {
            v4 = ((uint64_t)540 & 0xffffffffffffff00) | v5;
        } else {
            if (v2 == 0) {
                return 513;
            }
            if (*(int32_u *)&g_1475e7e64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e64);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e64 == -1) {
                    *(uint32_u *)&g_1475e7e60 = 1;
                    sub_1455db934(&g_1475e7e64);
                }
            }
            if (*(int32_u *)&g_1475e7e6c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e6c);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e6c == -1) {
                    *(uint32_u *)&g_1475e7e68 = 2;
                    sub_1455db934(&g_1475e7e6c);
                }
            }
            if (*(int32_u *)&g_1475e7e74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e74);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e74 == -1) {
                    *(uint32_u *)&g_1475e7e70 = 8;
                    sub_1455db934(&g_1475e7e74);
                }
            }
            if (*(int32_u *)&g_1475e7e7c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e7c);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e7c == -1) {
                    *(uint32_u *)&g_1475e7e78 = 9;
                    sub_1455db934(&g_1475e7e7c);
                }
            }
            if (*(int32_u *)&g_1475e7e84 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e84);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e84 == -1) {
                    *(uint32_u *)&g_1475e7e80 = 10;
                    sub_1455db934(&g_1475e7e84);
                }
            }
            if (*(int32_u *)&g_1475e7e8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e8c);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e8c == -1) {
                    *(uint32_u *)&g_1475e7e88 = 11;
                    sub_1455db934(&g_1475e7e8c);
                }
            }
            if (*(int32_u *)&g_1475e7e94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e94);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e94 == -1) {
                    *(uint32_u *)&g_1475e7e90 = 19;
                    sub_1455db934(&g_1475e7e94);
                }
            }
            if (*(int32_u *)&g_1475e7e9c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7e9c);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7e9c == -1) {
                    *(uint32_u *)&g_1475e7e98 = 20;
                    sub_1455db934(&g_1475e7e9c);
                }
            }
            if (*(int32_u *)&g_1475e7ea4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7ea4);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7ea4 == -1) {
                    *(uint32_u *)&g_1475e7ea0 = 21;
                    sub_1455db934(&g_1475e7ea4);
                }
            }
            if (*(int32_u *)&g_1475e7eac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7eac);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7eac == -1) {
                    *(uint32_u *)&g_1475e7ea8 = 31;
                    sub_1455db934(&g_1475e7eac);
                }
            }
            if (*(int32_u *)&g_1475e7eb4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1475e7eb4);
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                if (*(uint32_u *)&g_1475e7eb4 == -1) {
                    *(uint32_u *)&g_1475e7eb0 = 5;
                    sub_1455db934(&g_1475e7eb4);
                }
            }
            v6 = a4 & 0x3f;
            v7 = (uint32_t)a3 & 0xcfffffff;
            v8 = v6 - 3;
            if (v8 > 28) {
                v9 = v6;
                v10 = v7;
                v11 = v9;
                v12 = v10 == *(uint32_u *)(g_1461e0760 + (v11 << 2));
                return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
            }
            v13 = *(int32_u *)(g_14674e450 + ((uint64_t)v8 << 2)) + (uint64_t)g_14674e450;
            switch ((uint64_t)v8) {
            case 0:
                v14 = *(uint32_u *)&g_1475e7e60;
                if ((uint8_t)((uint8_t)a1 - 1) <= 1) {
                    v15 = v7;
                    v16 = v14;
                    v11 = 0;
                    goto L_b20;
                }
                if (v7 == v14 || v7 == *(uint32_u *)&g_1475e7e68 || v7 == *(uint32_u *)&g_1475e7e80) {
                    return 0;
                }
                v11 = 0;
                v12 = v7 == *(uint32_u *)&g_1475e7e88;
                return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
            case 1:
                v17 = v7 == *(uint32_u *)&g_1475e7e60;
                v18 = (v7 == *(uint32_u *)&g_1475e7e80) | ((v7 == *(uint32_u *)&g_1475e7e68) | v17);
                if ((uint8_t)((uint8_t)a1 - 1) >= 2) {
                    if (v18 == 0) {
                        v11 = (v13 & 0xffffffffffffff00) | v17;
                        v12 = v7 == *(uint32_u *)&g_1475e7e88;
                        return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
                    }
                    return 0;
                }
                if ((v18 | (v7 == *(uint32_u *)&g_1475e7e88)) != 0 || v7 == *(uint32_u *)&g_1475e7e90) {
                    return 0;
                }
                if ((uint32_t)a2 != 1 || v7 != *(uint32_u *)&g_1475e7e98) {
                    v12 = (((uint32_t)a2 ^ 2) | (v7 ^ *(uint32_u *)&g_1475e7ea0)) == 0;
                    v11 = 0;
                    return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
                }
                return 0;
            case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
                v9 = v6;
                v10 = v7;
                v11 = v9;
                v12 = v10 == *(uint32_u *)(g_1461e0760 + (v11 << 2));
                return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
            case 9:
                v19 = v7;
                v20 = v19 == *(uint32_u *)&g_1475e7e80;
                v21 = v19 != *(uint32_u *)&g_1475e7e70;
                return (v13 & 0xffffffffffffff00) | (!v20 & v21);
            case 10:
                v22 = v7;
                v20 = v22 == *(uint32_u *)&g_1475e7e88;
                v21 = v22 != *(uint32_u *)&g_1475e7e78;
                return (v13 & 0xffffffffffffff00) | (!v20 & v21);
            case 28:
                v23 = v7;
                v20 = v23 == *(uint32_u *)&g_1475e7eb0;
                v21 = v23 != *(uint32_u *)&g_1475e7ea8;
                return (v13 & 0xffffffffffffff00) | (!v20 & v21);
            default:
                __unreachable();
            }
        }
    }
    v11 = (v4 & 0xffffffffffffff00) | 1;
    if (v2 == 0 || ((uint8_t)(a4 >> 8) & (v1 - 3 < 0xfffffffe)) != 0 || (((int8_t)a4 < 0) & (v1 != 3)) != 0) {
        return v11;
    }
    if (*(int32_u *)&g_1475e7e64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e64);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e64 == -1) {
            *(uint32_u *)&g_1475e7e60 = 1;
            sub_1455db934(&g_1475e7e64);
        }
    }
    if (*(int32_u *)&g_1475e7e6c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e6c);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e6c == -1) {
            *(uint32_u *)&g_1475e7e68 = 2;
            sub_1455db934(&g_1475e7e6c);
        }
    }
    if (*(int32_u *)&g_1475e7e74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e74);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e74 == -1) {
            *(uint32_u *)&g_1475e7e70 = 8;
            sub_1455db934(&g_1475e7e74);
        }
    }
    if (*(int32_u *)&g_1475e7e7c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e7c);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e7c == -1) {
            *(uint32_u *)&g_1475e7e78 = 9;
            sub_1455db934(&g_1475e7e7c);
        }
    }
    if (*(int32_u *)&g_1475e7e84 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e84);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e84 == -1) {
            *(uint32_u *)&g_1475e7e80 = 10;
            sub_1455db934(&g_1475e7e84);
        }
    }
    if (*(int32_u *)&g_1475e7e8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e8c);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e8c == -1) {
            *(uint32_u *)&g_1475e7e88 = 11;
            sub_1455db934(&g_1475e7e8c);
        }
    }
    if (*(int32_u *)&g_1475e7e94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e94);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e94 == -1) {
            *(uint32_u *)&g_1475e7e90 = 19;
            sub_1455db934(&g_1475e7e94);
        }
    }
    if (*(int32_u *)&g_1475e7e9c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7e9c);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7e9c == -1) {
            *(uint32_u *)&g_1475e7e98 = 20;
            sub_1455db934(&g_1475e7e9c);
        }
    }
    if (*(int32_u *)&g_1475e7ea4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7ea4);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7ea4 == -1) {
            *(uint32_u *)&g_1475e7ea0 = 21;
            sub_1455db934(&g_1475e7ea4);
        }
    }
    if (*(int32_u *)&g_1475e7eac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7eac);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7eac == -1) {
            *(uint32_u *)&g_1475e7ea8 = 31;
            sub_1455db934(&g_1475e7eac);
        }
    }
    v24 = *(uint32_u *)&g_1475e7eb4;
    if (v24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475e7eb4);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_1475e7eb4 != -1) {
            v13 = __clobbered_rax;
        } else {
            *(uint32_u *)&g_1475e7eb0 = 5;
            v13 = sub_1455db934(&g_1475e7eb4);
        }
    } else {
        v13 = (uint32_t)v24;
    }
    v25 = (uint32_t)a3 & 0xcfffffff;
    v26 = a4 & 0x3f;
    if (v26 > 3) {
        if (v26 > 11) {
            if (v26 == 12) {
                v19 = v25;
                v20 = v19 == *(uint32_u *)&g_1475e7e80;
                v21 = v19 != *(uint32_u *)&g_1475e7e70;
                return (v13 & 0xffffffffffffff00) | (!v20 & v21);
            }
            if (v26 == 13) {
                v22 = v25;
                v20 = v22 == *(uint32_u *)&g_1475e7e88;
                v21 = v22 != *(uint32_u *)&g_1475e7e78;
                return (v13 & 0xffffffffffffff00) | (!v20 & v21);
            }
            if (v26 != 31) {
                v9 = v26;
                v10 = v25;
                v11 = v9;
                v12 = v10 == *(uint32_u *)(g_1461e0760 + (v11 << 2));
                return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
            }
            v23 = v25;
            v20 = v23 == *(uint32_u *)&g_1475e7eb0;
            v21 = v23 != *(uint32_u *)&g_1475e7ea8;
            return (v13 & 0xffffffffffffff00) | (!v20 & v21);
        }
        if (v26 != 4) {
            v9 = v26;
            v10 = v25;
            v11 = v9;
            v12 = v10 == *(uint32_u *)(g_1461e0760 + (v11 << 2));
            return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
        }
        v27 = v25 == *(uint32_u *)&g_1475e7e60;
        v28 = (v25 == *(uint32_u *)&g_1475e7e80) | ((v25 == *(uint32_u *)&g_1475e7e68) | v27);
        if ((uint8_t)((uint8_t)a1 - 1) >= 2) {
            if (v28 != 0) {
                return 0;
            }
            v12 = v25 == *(uint32_u *)&g_1475e7e88;
            v11 = (v13 & 0xffffffffffffff00) | v27;
            return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
        }
        if ((v28 | (v25 == *(uint32_u *)&g_1475e7e88)) != 0 || v25 == *(uint32_u *)&g_1475e7e90) {
            return 0;
        }
        if ((uint32_t)a2 != 1 || v25 != *(uint32_u *)&g_1475e7e98) {
            v12 = (((uint32_t)a2 ^ 2) | (v25 ^ *(uint32_u *)&g_1475e7ea0)) == 0;
            v11 = 0;
            return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
        }
        return 0;
    }
    if (v26 != 3) {
        v9 = v26;
        v10 = v25;
        v11 = v9;
        v12 = v10 == *(uint32_u *)(g_1461e0760 + (v11 << 2));
        return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
    }
    v29 = *(uint32_u *)&g_1475e7e60;
    if ((uint8_t)((uint8_t)a1 - 1) >= 2) {
        if (v25 == v29 || v25 == *(uint32_u *)&g_1475e7e68 || v25 == *(uint32_u *)&g_1475e7e80) {
            return 0;
        }
        v12 = v25 == *(uint32_u *)&g_1475e7e88;
        v11 = 0;
        return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
    }
    v15 = v25;
    v16 = v29;
    v11 = 0;
L_b20:
    if (v15 == v16 || v15 == *(uint32_u *)&g_1475e7e80 || v15 == *(uint32_u *)&g_1475e7e88 || v15 == *(uint32_u *)&g_1475e7e90) {
        return v11;
    }
    if ((uint32_t)a2 != 1 || v15 != *(uint32_u *)&g_1475e7e98) {
        v12 = (((uint32_t)a2 ^ 2) | (v15 ^ *(uint32_u *)&g_1475e7ea0)) == 0;
        return (v11 & 0xffffffffffffff00) | (uint8_t)!v12;
    }
    return 0;
}

uint64_t sub_144dbf3c0(void *a1, struct s_144dbf3c0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rax;
    uint32_t v1, v6, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v30, v31, v32, v33,
        v36, v38, v39, v40, v41, v43, v44, v45, v46, v48, v51, v54, v55, v56, v57, v58, v59, v61, v62,
        v63, v65, v66, v68, v69, v70, v73, v75, v77, v78, v79, v80, v81, v82, v84, v85, v87, v91, v92,
        v95, v98, v100, v103, v104, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v119,
        v120, v121, v122, v123, v124, v130, v131, v132, v133, v134, v135, v140, v142, v143;
    uint8_t v2, v26, v29, v34, v37, v117, v125, v137;
    struct s_144dbd700_0 *v3;
    struct s_144dbf3c0_33 *v4;
    uint64_t v5, v7, v24, v88, v94, v97, v99, v116, v126, v128, v138, v139, v144, v145;
    struct s_144dbf3c0_34 *v8;
    void *v9, *v89;
    struct s_144dbf3c0_35 *v12;
    uint16_t v13, v14, v47, v49, v52, v71, v74, v93, v102, v118, v127, v129, v141;
    struct s_144dbf3c0_38 *v25;
    bool v35, v64, v67, v86, v96;
    struct s_144dbf3c0_42 *v42;
    struct s_144dbd700_0 *v50;
    struct s_144dbf3c0_43 *v53;
    struct s_144dbf3c0_44 *v60;
    struct s_144dbd700_0 *v72;
    struct s_144dbf3c0_39 *v76;
    struct s_144dbf3c0_40 *v83;
    struct s_144dbf3c0_41 *v90;
    struct s_144dbf3c0_36 *v101;
    struct s_144dbf3c0_37 *v110;
    struct s_144dbf3c0_32 *v136;
    uint8_t local_164[20];
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint8_t local_136[70];
    uint8_t local_f0[112];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_66[38];

    v1 = a4;
    v2 = (uint16_t)a3 == (uint16_t)a4;
    if ((((uint16_t)a3 != 5) & v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_144dbd700_0 *)((uint64_t)a1 + 0xfffffffffffed880);
    *(uint32_u *)&local_148[12] = a3;
    *(uint32_u *)&local_f0[108] = (uint16_t)a4;
    *(uint32_u *)&local_f0[104] = (uint16_t)a3;
    *(ptr_u *)&local_136[62] = a2;
    if ((uint16_t)a3 == 28 && (a2->f0x10_8 & 4) == 0) {
        v4 = (struct s_144dbf3c0_33 *)a2->f0x30_64;
        if (v4 != NULL) {
            for (;;) {
                v5 = v4->f0x0_64;
                if (((uint32_t)v5 & 7) == 2) break;
                v4 = (struct s_144dbf3c0_33 *)(v5 & 0xfffffffffffffff8);
                if (v4 == NULL) goto L_b2;
            }
            v6 = v4->f0x14_32;
            *(uint64_u *)&local_f0[88] = v6;
            if (v6 != 0) {
                if (*(uint8_t *)(a1 - 1396) == 1) {
                    *(ptr_u *)&local_136[46] = v4;
                    *(ptr_u *)&local_136[6] = a1;
                    *(uint32_u *)&local_136[34] = a4;
                    *(ptr_u *)&local_136[14] = v3;
                    v7 = 0;
                    do {
                        *(uint32_u *)local_136 = 0xffffffff;
                        *(uint16_u *)&local_136[4] = 0xffff;
                        if (*(uint8_t *)(a1 - 1396) != 1) goto continue_b21;
                        v8 = *(ptr_u *)((void *)v4 + (v7 << 3) + 24);
                        v9 = a1 - 1520;
                        v10 = *(uint32_u *)v9;
                        v11 = *(uint32_u *)(a1 - 1516);
                        v12 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8->f0x12_16 << 3) - 8);
                        v13 = v12->f0x80_16;
                        if (v13 != 1) {
                            *(uint32_u *)&local_164[12] = v11;
                            sub_144dbe210(local_136, local_148, v8);
                            v14 = *(uint16_u *)&local_148[2];
                            if (v14 >= 32) {
                                v15 = *(uint16_u *)local_148;
                                v16 = *(uint16_u *)&local_148[4];
                                *(uint64_u *)&local_66[30] = v10;
                                *(uint32_u *)&local_136[22] = v14;
                                *(ptr_u *)&local_66[22] = (void *)v12 + 132;
                                v17 = (uint32_t)v14 & 0xf;
                                v18 = *(uint32_u *)&local_164[12];
                                *(uint32_u *)&local_136[30] = v16;
                                v19 = v16 >> 12;
                                *(uint32_u *)&local_164[8] = v15;
                                v20 = v15 & 0xf;
                                v21 = v15 >> 5;
                                v22 = ((uint32_t)v14 >> 5) + v21;
                                *(uint32_u *)&local_164[16] = v21;
                                v23 = v19 - v17;
                                v24 = v19 * v21 + v20;
                                v25 = (void *)v12 + ((uint64_t)(v13 * v10) << 3) + 132 + (v24 << 3);
                                *(uint64_u *)&local_66[14] = v24;
                                *(ptr_u *)&local_136[38] = v25;
                                v26 = 0;
                                v27 = v20;
                                v28 = v17 + v20;
                                v29 = 0;
                                v30 = v21;
                                for (;;) {
                                    v31 = v25->f0x4_32;
                                    v32 = v31 == v18 ? 1 : (uint32_t)v26;
                                    v33 = v27 + 1;
                                    v34 = v29 | (v31 != v18);
                                    v35 = v33 == v28;
                                    v36 = v30 + v35;
                                    if (v36 != v22) {
                                        v25 = (void *)v25 + ((uint64_t)(v35 ? v23 : 0) << 3) + 8;
                                        v26 = v32;
                                        v27 = v35 ? v20 : v33;
                                        v28 = v28;
                                        v29 = v34;
                                        v30 = v36;
                                    } else {
                                        break;
                                    }
                                }
                                *(uint32_u *)&local_136[58] = v22;
                                *(uint32_u *)&local_136[26] = v23;
                                *(uint32_u *)&local_148[8] = v20;
                                if ((v34 & 1) != 0) {
                                    v37 = (uint8_t)v32 & 1;
                                    if (v37 != 0) {
                                        v38 = *(uint32_u *)&local_148[8];
                                        v39 = *(uint32_u *)&local_164[16];
                                        v40 = *(uint32_u *)&local_136[26];
                                        v41 = *(uint32_u *)&local_136[58];
                                        v42 = *(ptr_u *)&local_136[38];
                                        v43 = *(uint32_u *)&local_164[8] & 0x10;
                                        v44 = *(uint32_u *)&local_136[22] & 0x10;
                                        *(uint32_u *)&local_164[8] = v38;
                                        v45 = v44 | 0x21;
                                        *(uint32_u *)&local_f0[96] = v43;
                                        *(uint32_u *)&local_136[22] = v45;
                                        v46 = v38;
                                        v47 = v45;
                                        do {
                                            if (v42->f0x4_32 == *(uint32_u *)&local_164[12]) goto continue_b63;
                                            v48 = *(uint32_u *)&local_164[8];
                                            *(ptr_u *)&local_136[38] = v42;
                                            *(uint32_u *)&local_f0[100] = v39;
                                            *(uint16_u *)local_150 = (v39 << 5) | (v48 & 0xf) | *(uint32_u *)&local_f0[96];
                                            v49 = *(uint32_u *)&local_136[30];
                                            *(uint16_u *)&local_150[2] = v47;
                                            *(uint16_u *)&local_150[4] = v49;
                                            *(uint16_u *)&local_f0[4] = v49;
                                            v50 = *(ptr_u *)&local_136[14];
                                            *(uint32_u *)local_f0 = *(uint32_u *)local_150;
                                            sub_144dbd700(v50, 0, v8, local_f0, 284);
                                            v51 = *(uint32_u *)(*(uint64_u *)&local_136[6] - 1520);
                                            *(uint64_u *)&local_66[6] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8->f0x12_16 << 3) - 8);
                                            sub_144dbe170(local_150, local_164, v8);
                                            v52 = *(uint16_u *)&local_164[2];
                                            if (v52 >= 32) {
                                                v53 = *(ptr_u *)&local_66[6];
                                                v54 = *(uint16_u *)local_164;
                                                v55 = (uint32_t)v52 & 0xf;
                                                v56 = (uint32_t)*(uint16_u *)&local_164[4] >> 12;
                                                v57 = v54 & 0xf;
                                                v58 = v54 >> 5;
                                                v59 = v57;
                                                v60 = (void *)v53 + ((uint64_t)(v51 * v53->f0x80_16) << 3) + ((uint64_t)(v58 * v56 + v57) << 3) + 132;
                                                v61 = (uint16_t)(v54 >> 5);
                                                do {
                                                    v62 = *(uint32_u *)&local_164[12];
                                                    v63 = v59 + 1;
                                                    v60->f0x0_32 = 0x1000001c;
                                                    v64 = v63 == v55 + v57;
                                                    v60->f0x4_32 = v62;
                                                    v65 = v61 + v64;
                                                    v59 = v64 ? v57 : v63;
                                                    v60 = (void *)v60 + ((uint64_t)(v64 ? v56 - v55 : 0) << 3) + 8;
                                                    v61 = v65;
                                                } while (v61 != ((uint32_t)v52 >> 5) + v58);
                                            }
                                            v40 = *(uint32_u *)&local_136[26];
                                            v46 = *(uint32_u *)&local_148[8];
                                            v39 = *(uint32_u *)&local_f0[100];
                                            v42 = *(ptr_u *)&local_136[38];
                                            v47 = *(uint32_u *)&local_136[22];
                                        continue_b63:
                                            v66 = *(uint32_u *)&local_164[8] + 1;
                                            v67 = v66 == v28;
                                            v68 = v39 + v67;
                                            *(uint32_u *)&local_164[8] = v67 ? v46 : v66;
                                            v42 = (void *)v42 + ((uint64_t)(v67 ? v40 : 0) << 3) + 8;
                                            v39 = v68;
                                        } while (v39 != v41);
                                        v69 = v41;
                                    } else {
                                        v70 = *(uint32_u *)local_136;
                                        v71 = *(uint16_u *)&local_136[4];
                                        *(uint32_u *)local_150 = v70;
                                        *(uint32_u *)local_f0 = v70;
                                        v72 = *(ptr_u *)&local_136[14];
                                        *(uint16_u *)&local_150[4] = v71;
                                        *(uint16_u *)&local_f0[4] = v71;
                                        sub_144dbd700(v72, 0, v8, local_f0, 284);
                                        v73 = *(uint32_u *)(*(uint64_u *)&local_136[6] - 1520);
                                        *(uint64_u *)&local_136[38] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8->f0x12_16 << 3) - 8);
                                        sub_144dbe170(local_150, local_164, v8);
                                        v74 = *(uint16_u *)&local_164[2];
                                        v75 = *(uint32_u *)&local_164[12];
                                        if (v74 >= 32) {
                                            v76 = *(ptr_u *)&local_136[38];
                                            v77 = *(uint16_u *)local_164;
                                            v78 = (uint32_t)v74 & 0xf;
                                            v79 = (uint32_t)*(uint16_u *)&local_164[4] >> 12;
                                            v80 = v77 & 0xf;
                                            v81 = v77 >> 5;
                                            v82 = v80;
                                            v83 = (void *)v76 + ((uint64_t)(v73 * v76->f0x80_16) << 3) + ((uint64_t)(v81 * v79 + v80) << 3) + 132;
                                            v84 = (uint16_t)(v77 >> 5);
                                            do {
                                                v85 = v82 + 1;
                                                v83->f0x0_32 = 0x1000001c;
                                                v83->f0x4_32 = v75;
                                                v86 = v85 == v78 + v80;
                                                v87 = v84 + v86;
                                                v82 = v86 ? v80 : v85;
                                                v83 = (void *)v83 + ((uint64_t)(v86 ? v79 - v78 : 0) << 3) + 8;
                                                v84 = v87;
                                            } while (v84 != ((uint32_t)v74 >> 5) + v81);
                                        }
                                        v46 = *(uint32_u *)&local_148[8];
                                        v69 = *(uint32_u *)&local_136[58];
                                    }
                                    a1 = *(ptr_u *)&local_136[6];
                                    if (v37 != 0) {
                                        v88 = v12->f0x80_16 * *(uint32_u *)&local_66[30];
                                        v89 = *(ptr_u *)&local_66[22];
                                        *(uint32_u *)&local_136[30] = *(uint32_u *)&local_136[30] & 0xf000;
                                        v90 = v89 + (v88 << 3) + (*(uint64_u *)&local_66[14] << 3);
                                        v91 = v46;
                                        do {
                                            v92 = *(uint32_u *)&local_164[16];
                                            if (v90->f0x4_32 == *(uint32_u *)&local_164[12]) {
                                                v93 = *(uint32_u *)&local_136[30];
                                                *(uint16_u *)local_f0 = (v92 << 5) | (v91 & 0xf);
                                                v94 = *(uint64_u *)&local_136[14];
                                                *(uint16_u *)&local_f0[2] = 33;
                                                *(uint16_u *)&local_f0[4] = v93;
                                                sub_144dbd6c0(v94, 0, v8, local_f0, 284, 0);
                                            }
                                            v95 = v91 + 1;
                                            v96 = v95 == v28;
                                            v97 = v96 ? *(uint32_u *)&local_136[26] : 0;
                                            v91 = v96 ? *(uint32_u *)&local_148[8] : v95;
                                            v98 = v92 + v96;
                                            *(uint32_u *)&local_164[16] = v98;
                                            v90 = (void *)v90 + (v97 << 3) + 8;
                                        } while (v98 != v69);
                                    }
                                } else {
                                    a1 = *(ptr_u *)&local_136[6];
                                    if (((uint8_t)v32 & 1) != 0) {
                                        v99 = *(uint64_u *)&local_136[14];
                                        *(uint16_u *)&local_f0[4] = *(uint16_u *)&local_136[4];
                                        *(uint32_u *)local_f0 = *(uint32_u *)local_136;
                                        sub_144dbd6c0(v99, 0, v8, local_f0, 284, 0);
                                    }
                                }
                            }
                            v4 = *(ptr_u *)&local_136[46];
                            v3 = *(ptr_u *)&local_136[14];
                        } else {
                            if (*(uint32_u *)((void *)v12 + ((uint64_t)v10 << 3) + 136) != v11) {
                                *(uint32_u *)local_148 = 0xffffffff;
                                *(uint16_u *)&local_148[4] = 0xffff;
                                *(uint32_u *)local_f0 = 0xffffffff;
                                *(uint16_u *)&local_f0[4] = 0xffff;
                                sub_144dbd700(v3, 0, v8, local_f0, 284);
                                v100 = *(uint32_u *)v9;
                                v101 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_148, local_164, v8);
                                v102 = *(uint16_u *)&local_164[2];
                                if (v102 >= 32) {
                                    v103 = *(uint16_u *)local_164;
                                    v104 = (uint32_t)v102 & 0xf;
                                    v105 = (uint32_t)*(uint16_u *)&local_164[4] >> 12;
                                    v106 = v103 & 0xf;
                                    v107 = v103 >> 5;
                                    v108 = v104 + v106;
                                    v109 = v106;
                                    v110 = (void *)v101 + ((uint64_t)(v100 * v101->f0x80_16) << 3) + ((uint64_t)(v107 * v105 + v106) << 3) + 132;
                                    v111 = (uint16_t)(v103 >> 5);
                                    do {
                                        v112 = v109 + 1;
                                        v110->f0x0_32 = 0x1000001c;
                                        v110->f0x4_32 = v11;
                                        if (v112 != v108) {
                                            v113 = 0;
                                            v114 = v112;
                                        } else {
                                            v113 = v105 - v104;
                                            v114 = v106;
                                        }
                                        v115 = v111 + (v112 == v108);
                                        v109 = v114;
                                        v110 = (void *)v110 + ((uint64_t)v113 << 3) + 8;
                                        v111 = v115;
                                    } while (v111 != ((uint32_t)v102 >> 5) + v107);
                                }
                                a1 = *(ptr_u *)&local_136[6];
                            } else {
                                *(uint32_u *)local_f0 = 0xffffffff;
                                *(uint16_u *)&local_f0[4] = 0xffff;
                                sub_144dbd6c0(v3, 0, v8, local_f0, 284, 0);
                            }
                            v4 = *(ptr_u *)&local_136[46];
                        }
                    continue_b21:
                        a2 = *(ptr_u *)&local_136[62];
                        v1 = *(uint32_u *)&local_136[34];
                        v7 = v7 + 1;
                    } while (v7 != *(uint64_u *)&local_f0[88]);
                }
            }
        }
    }
L_b2:
    if ((a2->f0x10_16 & 0x1f80) != 2432) {
        *(uint16_u *)local_f0 = *(uint32_u *)&local_148[12];
        *(ptr_u *)&local_f0[8] = v3;
        *(uint16_u *)&local_f0[16] = v1;
        *(ptr_u *)&local_f0[24] = a2;
        v116 = sub_144dbff70(a1, local_f0);
    } else {
        v117 = *(uint8_t *)(a1 - 1259);
        v118 = *(uint32_u *)&local_148[12];
        *(ptr_u *)&local_136[6] = a1;
        v119 = (uint32_t)sub_144e3a780(v118, v117, 0);
        *(uint32_u *)local_164 = v119;
        v120 = (uint32_t)sub_144e3a780((uint16_t)v1, v117, 0);
        *(uint32_u *)local_148 = v120;
        v121 = (uint32_t)sub_144e3a820(v118, 0);
        *(uint32_u *)local_150 = v121;
        v122 = (uint32_t)sub_144e3a820((uint16_t)v1, 0);
        *(uint32_u *)local_70 = v122;
        v123 = (uint32_t)sub_144dbffb0(v118, 0);
        *(uint32_u *)local_78 = v123;
        v124 = (uint32_t)sub_144dbffb0((uint16_t)v1, 0);
        *(uint32_u *)local_80 = v124;
        if ((a2->f0xe_8 & 0x40) != 0) {
            v125 = a2->f0x3f_8;
            *(uint32_u *)&local_136[34] = v1;
            if (v125 == 20 || v125 == 118) {
                v126 = sub_144e3a780((uint16_t)*(uint32_u *)&local_148[12], v117, 1);
                v127 = *(uint32_u *)&local_136[34];
                *(uint32_u *)&local_f0[88] = v126;
                *(uint32_u *)&local_164[4] = v126;
                v128 = sub_144e3a780(v127, v117, 1);
                v129 = *(uint32_u *)&local_148[12];
                *(uint32_u *)&local_136[46] = v128;
                *(uint32_u *)&local_148[4] = v128;
                v130 = (uint32_t)sub_144e3a820(v129, 1);
                *(uint32_u *)&local_136[14] = v130;
                *(uint32_u *)&local_150[4] = v130;
                v131 = (uint32_t)sub_144e3a820(v127, 1);
                *(uint32_u *)&local_164[16] = v131;
                *(uint32_u *)&local_70[4] = v131;
                v132 = (uint32_t)sub_144dbffb0(v129, 1);
                *(uint32_u *)&local_78[4] = v132;
                v133 = (uint32_t)sub_144dbffb0(v127, 1);
                *(uint32_u *)&local_80[4] = v133;
                if (v119 != *(uint32_u *)&local_f0[88] || v120 != *(uint32_u *)&local_136[46] || v121 != *(uint32_u *)&local_136[14] || v122 != *(uint32_u *)&local_164[16]) {
                    v134 = 2;
                    v135 = 2;
                } else {
                    v134 = 2;
                    v135 = (uint32_t)(((v124 ^ v133) | (v123 ^ v132)) != 0) + 1;
                }
            } else {
                v134 = 1;
                v135 = 1;
            }
        } else {
            v134 = 1;
            v135 = 1;
        }
        v136 = (struct s_144dbf3c0_32 *)a5;
        v137 = (*(uint32_u *)&local_f0[108] - 31 < 0xfffffffe) & (*(uint32_u *)&local_f0[104] == 28);
        sub_144dbe210(v136, local_66, *(uint64_u *)&local_136[62]);
        if (v135 != 1 || v136->f0x4_16 < 0xf000) {
            v138 = *(uint64_u *)&local_136[6];
            v139 = *(uint64_u *)&local_136[62];
            v140 = 0;
            for (;;) {
                v141 = *(uint16_u *)&local_66[4];
                v142 = *(uint32_u *)local_66;
                *(ptr_u *)local_f0 = local_164;
                *(uint32_u *)&local_f0[8] = v140;
                *(ptr_u *)&local_f0[16] = local_148;
                *(ptr_u *)&local_f0[24] = local_150;
                *(ptr_u *)&local_f0[32] = local_70;
                *(ptr_u *)&local_f0[40] = local_78;
                *(ptr_u *)&local_f0[48] = local_80;
                *(uint64_u *)&local_f0[56] = v139;
                *(uint32_u *)&local_f0[64] = v142;
                *(uint16_u *)&local_f0[68] = v141;
                *(uint32_u *)&local_f0[72] = v135;
                *(uint32_u *)&local_f0[76] = v134;
                *(uint32_u *)&local_f0[80] = v137;
                v116 = sub_144dc0050(v138, local_f0);
                v143 = v140 + 1;
                if (v135 == v143) {
                    return v116;
                }
                v140 = v143;
            }
        }
        *(ptr_u *)local_f0 = local_164;
        *(ptr_u *)&local_f0[8] = local_148;
        *(ptr_u *)&local_f0[16] = local_150;
        *(ptr_u *)&local_f0[24] = local_70;
        *(ptr_u *)&local_f0[32] = local_78;
        v144 = *(uint64_u *)&local_136[62];
        *(ptr_u *)&local_f0[40] = local_80;
        *(uint64_u *)&local_f0[48] = v144;
        v145 = *(uint64_u *)&local_136[6];
        *(uint32_u *)&local_f0[56] = v137;
        v116 = sub_144dbff90(v145, local_f0);
    }
    return v116;
}

uint64_t sub_144dbff70(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_1400095e0(a1, &local_8);
}

uint64_t sub_144dbff90(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_1400097f0(a1, &local_8);
}

int32_t sub_144dbffb0(uint16_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a1 - 1;
    if (v1 > 32) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        return 6;
    case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 25: case 26: case 30:
        break;
    case 4:
        return 3;
    case 13: case 28:
        return 2;
    case 14: case 29:
        return 4;
    case 15:
        return 5;
    case 16:
        return (uint32_t)(a2 == 0) + 4;
    case 17:
        return 5 - (uint32_t)(a2 == 0);
    case 18:
        return 19;
    case 19:
        return a2 == 0 ? (uint32_t)19 : 4;
    case 20:
        return a2 == 0 ? (uint32_t)4 : 19;
    case 21:
        return 31;
    case 22:
        return 11;
    case 23:
        return 7;
    case 24:
        return 8;
    case 27:
        return 0xffffffff;
    case 31:
        return 9;
    case 32:
        return 10;
    default:
        __unreachable();
    }
    return 0;
}

uint64_t sub_144dc0050(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_1400099f0(a1, &local_8);
}

uint64_t sub_144dc0070(void *a1, struct s_144dc0070_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t rax;
    uint8_t v1, v5, v11, v20, v33;
    void *v2, *v10;
    bool v3;
    uint64_t v4, v6, v7, v9, v27, v39, v40, v42;
    uint32_t v8, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v28, v29, v30, v32,
        v35, v37, v38, v41;
    struct s_144dc0070_33 *v18;
    struct s_144dc0070_32 *v31;
    struct s_144dbe210_2 *v34;
    uint16_t v36;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[8];
    uint8_t local_cc[8];
    uint8_t local_c4[8];
    uint8_t local_bc[8];
    uint8_t local_b4[8];
    uint8_t local_ac[8];
    uint8_t local_a4[6];
    uint8_t local_9e[6];
    uint8_t local_98[84];

    v1 = a3 == a4;
    if (((a3 != 5) & v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    v3 = a3 == 28;
    if (v3) {
        v4 = a2->f0x30_64;
        v5 = a2->f0x10_8 & 4;
        local_100 = v4;
        if (((v4 == 0) | (v5 >> 2)) == 0) {
            for (;;) {
                v6 = *(uint64_u *)local_100;
                if (((uint32_t)v6 & 7) == 2) break;
                v7 = v6 & 0xfffffffffffffff8;
                local_100 = v7;
                if (v7 == 0) goto L_b2;
            }
            v8 = *(uint32_u *)(local_100 + 20);
            local_f8 = v8;
            if (v8 != 0) {
                v9 = 0;
                do {
                    v10 = (void *)local_100;
                    *(uint32_u *)local_9e = 0xffffffff;
                    *(uint16_u *)&local_9e[4] = 0xffff;
                    sub_145464120(v2, 0, *(uint64_u *)(v10 + (v9 << 3) + 24), local_9e, 284);
                    v9 = v9 + 1;
                } while (local_f8 != v9);
            }
        }
    }
L_b2:
    if ((a2->f0x10_16 & 0x1f80) == 2432) {
        v11 = *(uint8_t *)(a1 - 107);
        local_100 = (uint64_t)a1;
        local_d8 = a4;
        v12 = (uint32_t)sub_144e3a780(a3, v11, 0);
        local_dc = v12;
        *(uint32_u *)local_ac = v12;
        v13 = (uint32_t)sub_144e3a780(a4, v11, 0);
        local_e0 = v13;
        *(uint32_u *)local_b4 = v13;
        v14 = (uint32_t)sub_144e3a820(a3, 0);
        *(uint32_u *)local_bc = v14;
        v15 = (uint32_t)sub_144e3a820(a4, 0);
        *(uint32_u *)local_c4 = v15;
        v16 = (uint32_t)sub_144dbffb0(a3, 0);
        *(uint32_u *)local_cc = v16;
        v17 = (uint32_t)sub_144dbffb0(a4, 0);
        *(uint32_u *)local_d4 = v17;
        local_104 = 1;
        local_f8 = (uint64_t)a2;
        if ((a2->f0xe_8 & 0x40) != 0) {
            local_ec = v17;
            v18 = (struct s_144dc0070_33 *)local_f8;
            v19 = local_e0;
            local_e4 = v15;
            local_e8 = v16;
            v20 = v18->f0x3f_8;
            if (v20 != 118) {
                if (v20 != 20) {
                    v21 = 1;
                    goto L_b7;
                }
            }
            v22 = (uint32_t)sub_144e3a780(a3, v11, 1);
            *(uint32_u *)&local_ac[4] = v22;
            v23 = (uint32_t)sub_144e3a780(a4, v11, 1);
            *(uint32_u *)&local_b4[4] = v23;
            v24 = (uint32_t)sub_144e3a820(a3, 1);
            local_104 = v24;
            *(uint32_u *)&local_bc[4] = v24;
            v25 = (uint32_t)sub_144e3a820(a4, 1);
            *(uint32_u *)&local_c4[4] = v25;
            v26 = (uint32_t)sub_144dbffb0(a3, 1);
            *(uint32_u *)&local_cc[4] = v26;
            v27 = sub_144dbffb0(a4, 1);
            v28 = local_dc;
            v29 = v14 ^ local_104;
            v30 = local_e4;
            *(uint32_u *)&local_d4[4] = v27;
            local_104 = 2;
            if (((v30 ^ v25) | (v29 | ((v19 ^ v23) | (v28 ^ v22)))) != 0) {
                v21 = 2;
            } else {
                v21 = (uint32_t)(((local_ec ^ (uint32_t)v27) | (local_e8 ^ v26)) != 0) + 1;
            }
        } else {
            v21 = 1;
        }
    L_b7:
        v31 = (struct s_144dc0070_32 *)a5;
        v32 = local_d8 - 31;
        if (v3) {
            v33 = v32 < 0xfffffffe;
        } else {
            v33 = 0;
        }
        v34 = (struct s_144dbe210_2 *)local_f8;
        sub_144dbe210(v31, local_a4, v34);
        if (v21 != 1 || v31->f0x4_16 < 0xf000) {
            v35 = 0;
            for (;;) {
                v36 = *(uint16_u *)&local_a4[4];
                v37 = *(uint32_u *)local_a4;
                v38 = local_104;
                *(ptr_u *)local_98 = local_ac;
                *(uint32_u *)&local_98[8] = v35;
                *(ptr_u *)&local_98[16] = local_b4;
                *(ptr_u *)&local_98[24] = local_bc;
                *(ptr_u *)&local_98[32] = local_c4;
                *(ptr_u *)&local_98[40] = local_cc;
                *(ptr_u *)&local_98[48] = local_d4;
                *(ptr_u *)&local_98[56] = v34;
                *(uint32_u *)&local_98[64] = v37;
                *(uint16_u *)&local_98[68] = v36;
                *(uint32_u *)&local_98[72] = v21;
                *(uint32_u *)&local_98[76] = v38;
                v39 = local_100;
                *(uint32_u *)&local_98[80] = v33;
                v40 = sub_144dc0520(v39, local_98);
                v41 = v35 + 1;
                if (v21 == v41) {
                    return v40;
                }
                v35 = v41;
            }
        }
        *(ptr_u *)local_98 = local_ac;
        *(ptr_u *)&local_98[8] = local_b4;
        *(ptr_u *)&local_98[16] = local_bc;
        *(ptr_u *)&local_98[24] = local_c4;
        *(ptr_u *)&local_98[32] = local_cc;
        *(ptr_u *)&local_98[40] = local_d4;
        v42 = local_100;
        *(ptr_u *)&local_98[48] = v34;
        *(uint32_u *)&local_98[56] = v33;
        v40 = sub_144dc0500(v42, local_98);
    } else {
        *(uint16_u *)local_98 = a3;
        *(ptr_u *)&local_98[8] = v2;
        *(uint16_u *)&local_98[16] = a4;
        *(ptr_u *)&local_98[24] = a2;
        v40 = sub_144dc04e0(a1, local_98);
    }
    return v40;
}

uint64_t sub_144dc04e0(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_140009c30(a1, &local_8);
}

uint64_t sub_144dc0500(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_140009e40(a1, &local_8);
}

uint64_t sub_144dc0520(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_14000a130(a1, &local_8);
}
