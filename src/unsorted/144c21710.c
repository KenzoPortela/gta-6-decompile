#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c21710.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1400feec0.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140323580.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/14066d670.h"
#include "unsorted/14086dc80.h"
#include "unsorted/140cb5900.h"
#include "unsorted/140d95330.h"
#include "unsorted/140fdba70.h"
#include "unsorted/141276fa0.h"
#include "unsorted/14128a290.h"
#include "unsorted/141363ea0.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/1413a52c0.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141b3aa40.h"
#include "unsorted/141c8dc30.h"
#include "unsorted/141dfada0.h"
#include "unsorted/141f7af30.h"
#include "unsorted/141f7b090.h"
#include "unsorted/141f7b580.h"
#include "unsorted/1424a5900.h"
#include "unsorted/142c14400.h"
#include "unsorted/142dca6d0.h"
#include "unsorted/143b4a6e0.h"
#include "unsorted/144c213f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e29d40.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/14509c0b0.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/145171ef0.h"

uint64_t sub_144c21710(uint64_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = a8;
    v2 = a5;
    v3 = a6;
    local_90 = a7;
    sub_14192d3c0(local_70, &local_90, v1);
    local_88 = *(uint128_t *)a2;
    sub_144c217d0(a1, &local_88, 0, a3, a4, 0, v2, v3, local_58);
    v4 = *(uint64_u *)&local_70[16];
    sub_140d95680(local_58);
    if (*(uint64_u *)local_70 != 0) {
        sub_145171ef0(*(uint32_u *)&local_70[8]);
    }
    return v4;
}

void sub_144c217d0(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t r12;
    uint128_t v1, v37, v38;
    uint8_t v2, v5, v6, v33;
    struct s_1413a4ce0_0 *v3;
    uint32_t v4, v7, v9, v10, v12, v13, v14, v16, v18, v20, v22, v29, v30, v31, v34, v44, v46, v48;
    struct s_144c217d0_32 *v8;
    bool v11, v17, v19, v24, v28, v45, v50, v54;
    uint64_t v15, v32, v39, v41, v43;
    int64_t v21, v23, v25, v26, v27, v47, v49, v51, v52, v53;
    struct s_144c217d0_33 *v35;
    float v36;
    struct s_1413a4ce0_0 *v40;
    void *v42;
    uint8_t local_1e5[9];
    uint8_t local_1dc[12];
    uint8_t local_1cc[8];
    uint8_t local_1c4[28];
    uint32_t local_1a4;
    uint8_t local_1a0[17];
    uint8_t local_188[147];
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = *(uint128_t *)a2;
    v2 = a5;
    v3 = (struct s_1413a4ce0_0 *)a9;
    v4 = a8;
    v5 = a7;
    v6 = a6;
    *(uint64_u *)&local_1c4[20] = a1;
    v7 = (r12 & 0xffffffffffffff00) | v2;
    local_e8 = v1;
    if ((uint8_t)sub_141b3abf0(a1, &local_e8, (uint8_t)a4, v2) != 0) {
        *(uint32_u *)&local_1e5[1] = v4;
        *(ptr_u *)&local_1c4[12] = a2;
        *(ptr_u *)&local_1dc[4] = v3;
        *(uint32_u *)&local_1e5[5] = v7;
        v8 = *(ptr_u *)&g_14aae3868;
        v9 = v8->f0x0_32;
        for (;;) {
            if ((v9 & 0x1ff0000) == 0) {
                v10 = v8->f0x0_32;
                v11 = v9 == v10;
                v8->f0x0_32 = v11 ? v9 + 1 : v10;
                if (v9 != v10) {
                    v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                    continue;
                }
                v12 = v8->f0x18_32;
                v13 = v8->f0x1c_32;
                sub_140323580(v8);
                if (v12 == v13) {
                    sub_143b4a6e0(v8);
                    v14 = v8->f0x0_32;
                    for (;;) {
                        v15 = v14;
                        if ((v14 & 0x1ff0000) == 0) {
                            v16 = v8->f0x0_32;
                            v17 = v14 == v16;
                            v8->f0x0_32 = v17 ? v14 + 1 : v16;
                            if (v14 == v16) break;
                            v14 = v17 ? v15 : (uint64_t)v16;
                        } else {
                            v18 = v8->f0x0_32;
                            v19 = v14 == v18;
                            v8->f0x0_32 = v19 ? v14 + 256 : v18;
                            if (v14 != v18) {
                                v14 = v19 ? v15 : (uint64_t)v18;
                                continue;
                            }
                            v20 = ((uint32_t)v8->f0x8_64 >> 7) & 0xffffff;
                            v21 = v8->f0x8_64;
                            v22 = v20;
                            while (v22 != 0) {
                                if (v21 < 4294967296) {
                                    pause();
                                    v21 = v8->f0x8_64;
                                } else {
                                    v23 = v8->f0x8_64;
                                    v24 = v21 == v23;
                                    v8->f0x8_64 = v24 ? v21 + -4294967296 : v23;
                                    v25 = v24 ? v21 : v23;
                                    if (v21 == v25) goto L_b37;
                                    v21 = v25;
                                }
                                v22 = v22 - 1;
                            }
                            v26 = v8->f0x8_64;
                            do {
                                *(uint64_u *)local_188 = v26;
                                for (; v26 <= 4294967295; v26 = *(uint64_u *)local_188) {
                                    if ((uint8_t)sub_140006180((void *)v8 + 8, 1, local_188) != 0) goto L_b37;
                                }
                                v27 = v8->f0x8_64;
                                v28 = v26 == v27;
                                v8->f0x8_64 = v28 ? v26 + -4294967296 : v27;
                                v26 = v28 ? v26 : v27;
                            } while (*(uint64_u *)local_188 != (uint64_t)v26);
                        L_b37:
                            v14 = v15;
                        }
                    }
                    v29 = v8->f0x18_32;
                    v30 = v8->f0x1c_32;
                    sub_140323580(v8);
                    if (v29 == v30) {
                        v3 = *(ptr_u *)&local_1dc[4];
                        if ((uint8_t)sub_1413a4ce0(v3) != 0) {
                            return;
                        }
                        sub_1413a52c0(v3, 7); return;
                    }
                }
                sub_144f61e80(&local_1a4);
                v31 = local_1a4;
                v32 = *(uint64_u *)&local_1c4[20];
                v33 = *(uint32_u *)&local_1e5[5];
                *(uint8_t *)local_1cc = v33;
                *(uint32_u *)&local_1cc[4] = v31;
                *(uint32_u *)local_1c4 = (uint32_t)pshufb(insert128(insert128(insert128((uint128_t)v7, (uint8_t)a4, 32, 8), v6, 64, 8), v5, 96, 8), 0xc080400) & 0x1010101;
                *(uint32_u *)&local_1c4[4] = v31;
                *(uint8_t *)&local_1c4[8] = a3;
                sub_14086e840(local_188, v32, 5);
                v34 = *(uint32_u *)&local_1e5[1];
                *(uint8_t *)&local_188[64] = ((uint8_t)a4 ^ 1) << 1;
                *(uint32_u *)&local_188[100] = v34;
                *(uint8_t *)&local_188[145] = *(uint8_t *)&local_188[145] | 1;
                *(uint32_u *)&local_188[108] = v31;
                *(uint8_t *)&local_188[146] = ((uint8_t)a3 << 3) | (*(uint8_t *)&local_188[146] & 0xf6) | v33;
                v35 = *(ptr_u *)&local_1c4[12];
                v36 = v35->f0x8_f32;
                if (!(-200.0f >= v36)) {
                    v37 = (uint128_t)as_u32(v36);
                } else {
                    v37 = sub_140fdba70(v35->f0x0_32, v35->f0x4_32);
                }
                v38 = *(uint128_t *)v35;
                *(ptr_u *)local_78 = local_1cc;
                *(ptr_u *)&local_78[8] = (void *)sub_144c21cd0;
                *(ptr_u *)&local_78[16] = (void *)sub_142dca6d0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                *(ptr_u *)local_98 = local_1e5;
                *(ptr_u *)&local_98[8] = (void *)sub_144c213f0;
                *(ptr_u *)&local_98[16] = (void *)sub_140004380;
                *(uint64_u *)local_188 = 0x3f800000;
                *(uint64_u *)&local_188[8] = 0;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                *(uint64_u *)&local_188[16] = 0x3f80000000000000;
                *(uint64_u *)&local_188[24] = 0;
                *(ptr_u *)local_b8 = local_1c4;
                *(ptr_u *)&local_b8[8] = (void *)sub_144c21d50;
                *(ptr_u *)&local_b8[16] = (void *)sub_142c14400;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(uint64_u *)&local_188[32] = 0;
                *(uint64_u *)&local_188[40] = 0x3f800000;
                *(uint128_t *)&local_188[48] = v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 1, 4, 3), v38, 0, 1, 2, 4);
                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                v39 = sub_141276fa0(local_188, local_b8, local_98, local_78, local_d8);
                v40 = *(ptr_u *)&local_1dc[4];
                *(uint32_u *)local_1dc = v39;
                if ((uint32_t)v39 == -1) {
                    if ((uint8_t)sub_1413a4ce0(v40) != 0) {
                        return;
                    }
                    sub_1413a52c0(v40, 7);
                    return;
                }
                sub_141dfada0((void *)v8 + 96, local_1a0, local_1dc);
                if (*(uint8_t *)&local_1a0[16] != 1) {
                    return;
                }
                v41 = *(uint64_u *)local_1a0 + (uint64_t)*(uint32_u *)&local_1a0[12] * 40;
                v42 = (void *)(v41 + 8);
                *(uint8_t *)(v41 + 16) = 0;
                *(uint64_u *)v42 = 0;
                *(uint128_u *)(v41 + 24) = 0;
                sub_14192d780(v42, v40);
                return;
            }
            v43 = v9;
            v44 = v8->f0x0_32;
            v45 = v9 == v44;
            v8->f0x0_32 = v45 ? v9 + 256 : v44;
            if (v9 != v44) {
                v9 = v45 ? v43 : (uint64_t)v44;
                continue;
            }
            v46 = ((uint32_t)v8->f0x8_64 >> 7) & 0xffffff;
            v47 = v8->f0x8_64;
            v48 = v46;
            while (v48 != 0) {
                if (v47 < 4294967296) {
                    pause();
                    v47 = v8->f0x8_64;
                } else {
                    v49 = v8->f0x8_64;
                    v50 = v47 == v49;
                    v8->f0x8_64 = v50 ? v47 + -4294967296 : v49;
                    v51 = v50 ? v47 : v49;
                    if (v47 == v51) goto L_b17;
                    v47 = v51;
                }
                v48 = v48 - 1;
            }
            v52 = v8->f0x8_64;
            do {
                *(uint64_u *)local_188 = v52;
                for (; v52 <= 4294967295; v52 = *(uint64_u *)local_188) {
                    if ((uint8_t)sub_140006180((void *)v8 + 8, 1, local_188) != 0) goto L_b17;
                }
                v53 = v8->f0x8_64;
                v54 = v52 == v53;
                v8->f0x8_64 = v54 ? v52 + -4294967296 : v53;
                v52 = v54 ? v52 : v53;
            } while (*(uint64_u *)local_188 != (uint64_t)v52);
        L_b17:
            v9 = v43;
        }
    }
    if ((uint8_t)sub_1413a4ce0(v3) != 0) {
        return;
    }
    sub_1413a52c0(v3, 7); return;
}

int8_t sub_144c21cd0(struct s_144c21cd0_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144c21cd0_32 *v3;
    void *v4;

    v1 = sub_1424a6400(*(uint64_u *)&g_14aae3868, (uint32_t)a2);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a1->f0x0_8 != 1) {
        return 1;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144c21cd0_32 *)sub_144f61f30(v2);
    if (v3 == NULL || v3->f0x344_8 == 7) {
        return 0;
    }
    if (*(uint64_u *)(sub_144f61f30(a1->f0x4_32) + 888) == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(sub_144f61f30(a1->f0x4_32) + 888);
    v1 = VCALL(v4, 29)(v4);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    return 0;
}

void sub_144c21d50(struct s_144c21d50_0 *a1, int32_t a2, struct s_144c21ef0_0 *a3)
{
    struct s_144c21d50_32 *v1;
    uint64_t v2, v6, v8, v9, v10, v11;
    void *v3, *v4, *v12;
    uint32_t v5, v7, v13, v15;
    uint8_t v14, v16;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(ptr_u *)&g_14aae3868;
    local_4c = a2;
    sub_141f7af30((void *)v1 + 96, local_48, &local_4c);
    v2 = *(uint32_u *)&local_48[12];
    v3 = *(ptr_u *)local_48;
    if (*(uint8_t *)&local_48[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    *(uint128_t *)local_48 = 0;
    local_50 = a1->f0x4_32;
    if ((uint8_t)sub_144c21ef0(a3, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x0_8, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1_8, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x3_8, &local_50) != 0) {
        sub_1402a6520(a3, local_48, 2);
    }
    if ((uint8_t)sub_141f7b090(v3 + v2 * 40 + 8, local_48) == 0) {
        *(uint128_t *)local_48 = 0;
    }
    v5 = v1->f0x60_32;
    if (v5 == 0) {
        return;
    }
    if (a2 == -1) {
        return;
    }
    v6 = a2;
    v7 = v5 - 1;
    v8 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = v1->f0x68_64;
    v11 = ((uint32_t)(v9 >> 33) ^ (uint32_t)v9) & v7;
    v12 = (void *)(v10 + v11 * 40);
    v13 = *(uint32_u *)v12;
    v14 = v13 != -1;
    if (((v13 == (uint32_t)a2) | (v13 == -1)) == 0) {
        for (;;) {
            v11 = ((uint32_t)((v10 + 40 + v11 * 40 - v10) >> 3) * 0xcccccccd) & v7;
            v12 = (void *)(v10 + v11 * 40);
            v15 = *(uint32_u *)v12;
            v16 = v15 != -1;
            v14 = v16;
            if ((v16 & (v15 != (uint32_t)a2)) == 0) break;
        }
    }
    if (v14 != 0) {
        sub_141f7b580((void *)v1 + 96, v12);
    }
    return;
}

int32_t sub_144c21ef0(struct s_144c21ef0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v8;
    struct s_144c21ef0_32 *v2;
    void *v3, *v6, *v7;
    uint32_t v4;
    struct s_144c21ef0_33 *v5;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a3;
    a1->f0xec_32 = (a1->f0xec_32 & 0xfffffdff) | ((uint32_t)((uint8_t)a3 ^ 1) << 9);
    if ((a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_14509c0b0(a1, *(uint32_u *)&g_14ab45df0, 0, 0);
        v2 = (struct s_144c21ef0_32 *)sub_144e29d40(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_14128acf0(v2, 1);
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, local_48);
            VCALL(v2, 2)(v2, local_48);
        }
    }
    v3 = (void *)a5;
    if ((uint8_t)a4 != 0) {
        sub_141c8dc30(a1, 0);
    }
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        sub_14509ce30(a1, 0, 0, 0);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_144c21ef0_33 *)sub_144f61f30(v4);
    if (v5 == NULL || v5->f0x344_8 == 7) {
        sub_14509ce30(a1, 0, 0, 0);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    a1->f0x94_8 = a1->f0x94_8 | 0x80;
    v6 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v6, *(uint32_u *)&g_14aae383c) != 0) {
        sub_14509ce30(a1, 0, 0, 0);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)a2 != 0) {
        if (*(uint64_u *)(sub_144f61f30(*(uint32_u *)v3) + 888) == 0) {
            sub_141363ea0(a1, 0);
            return 0;
        }
        v7 = *(ptr_u *)(sub_144f61f30(*(uint32_u *)v3) + 888);
        if ((uint8_t)VCALL(v7, 29)(v7)   == 0) {
            sub_141363ea0(a1, 0);
            return 0;
        }
    }
    v8 = *(uint64_u *)(sub_144f61f30(*(uint32_u *)v3) + 888);
    sub_140cb5900(a1, a2, v1, 0, v8, 0);
    sub_14509ce30(a1, 0, 0, 0);
    return (v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_144c22070(uint64_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t v1, v5;
    uint8_t v2, v3;
    uint32_t v4;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = a9;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    local_90 = a8;
    sub_14192d3c0(local_78, &local_90, v1);
    local_88 = *(uint128_t *)a2;
    sub_144c217d0(a1, &local_88, (__clobbered_r8 & 0xffffffffffffff00) | 1, a3, a4, v2, v3, v4, local_60);
    v5 = *(uint64_u *)&local_78[16];
    sub_140d95680(local_60);
    if (*(uint64_u *)local_78 != 0) {
        sub_145171ef0(*(uint32_u *)&local_78[8]);
    }
    return v5;
}
