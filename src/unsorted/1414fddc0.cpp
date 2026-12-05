#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414fddc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/140084d70.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1404ab560.h"
#include "unsorted/14077ae70.h"
#include "unsorted/140aabe60.h"
#include "unsorted/140af4350.h"
#include "unsorted/14102f0c0.h"
#include "unsorted/1413653f0.h"
#include "unsorted/1413b43e0.h"
#include "unsorted/143ada930.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eae470.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144f578f0.h"
#include "unsorted/144f57960.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450075c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1450517b0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/14516b7d0.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/145238ab0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int8_t sub_1414fddc0(void)
{
    sub_1414fddd0();
    return 1;
}

void sub_1414fddd0(void)
{
    struct s_1414fddd0_32 *v1;
    struct s_1414fddd0_33 *v2;
    struct s_1414fddd0_34 *v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_1414fddd0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1414fddd0_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_1414fde20(((struct s_1414fde20_0 *)(((char *)((void *)v3)) + 48)), v1, ((struct s_1414fde20_2 *)(v3)));
                v3->f0x3049c_32 = 0;
            }
        }
    }
    return;
}

void sub_1414fde20(struct s_1414fde20_0 *a1, struct s_1414fde20_1 *a2, struct s_1414fde20_2 *a3)
{
    uint128_t v1, v2, v6;
    float v3, v5, v22, v24, v26, v27, v32, v37;
    struct s_1414fde20_32 *v4;
    uint32_t v7, v10, v15, v16, v17, v29, v34, v40, v59;
    v256_t v8, v9;
    struct s_144eae720_0 *v11;
    uint64_t v12, v13, v21, v23, v28, v30, v33, v35, v38, v39, v41, v60;
    struct s_1451c7370_0 *v14;
    uint16_t v18;
    void *v19, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74,
        *v75, *v76, *v77;
    struct s_1414fde20_33 *v20;
    struct s_1414fde20_35 *v25;
    struct s_1414fde20_36 *v31;
    struct s_1414fde20_37 *v36;
    uint8_t local_10268[32];
    uint128_t local_10248;
    uint128_t local_10238;
    uint128_t local_10228;
    uint128_t local_10218;
    uint128_t local_10208;
    uint128_t local_101f8;
    uint8_t local_101e8[216];
    uint8_t local_10108[12304];
    uint8_t local_d0f8[4248];
    uint8_t local_c058[49152];

    __chkstk();
    a1->f0x3044c_32 = *(uint32_u *)&g_14abbef40;
    sub_1414ff1d0(((struct s_1414ff1d0_0 *)(a1)), a2, a3);
    sub_1414fe920(a1, a2);
    sub_1414feaf0(((struct s_1414feaf0_0 *)(((char *)((void *)a1)) + 0x16950)));
    v1 = *(uint128_t *)(((char *)((void *)a3)) + 0x30790);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        local_10208 = v2;
        sub_144dc3790(&local_10208, &local_10248);
    } else {
        local_10218 = v2;
        sub_144dc3790(&local_10218, &local_101f8);
        local_10248 = v_fadd32x4(v1, local_101f8);
    }
    v3 = f32_max_x86(*(float_u *)&g_149a62858, a3->f0x307a0_f32);
    v4 = (struct s_1414fde20_32 *)sub_145238d70(a2->f0x9c_32);
    *(uint64_u *)&local_101e8[16] = 0xffffffffffff;
    *(uint32_u *)&local_101e8[24] = 0;
    *(uint64_u *)&local_101e8[208] = 512;
    *(uint64_u *)&local_10108[8192] = 512;
    *(uint64_u *)&local_10108[12296] = 512;
    *(uint64_u *)&local_d0f8[4096] = 8;
    *(uint64_u *)&local_d0f8[4240] = 1536;
    *(uint32_u *)&local_101e8[40] = a3->f0x30724_32;
    *(float_u *)&local_101e8[36] = v3;
    if ((a3->f0x30510_8 & 2) == 0) {
        v5 = v3;
    } else {
        v5 = 0.0f;
    }
    *(float_u *)&local_101e8[32] = v5;
    *(uint32_u *)&local_101e8[44] = 0;
    if (v4 != NULL) {
        *(uint32_u *)&local_101e8[24] = v4->f0x60_32;
        *(uint64_u *)&local_101e8[16] = v4->f0x58_64;
    }
    v6 = local_10248;
    v7 = a3->f0x305b0_32;
    *(uint32_u *)&local_101e8[28] = v7;
    local_101f8 = v6;
    local_10228 = v2;
    sub_144dc3790(&local_10228, local_101e8);
    *(uint32_u *)&local_101e8[48] = a3->f0x305d4_32;
    v8 = *(v256_u *)(((char *)((void *)a3)) + 0x307e0);
    *(v256_u *)&local_101e8[64] = *(v256_u *)(((char *)((void *)a3)) + 0x307c0);
    *(v256_u *)&local_101e8[96] = v8;
    *(uint128_t *)&local_101e8[128] = *(uint128_t *)(((char *)((void *)a3)) + 0x307b0);
    if (v7 != -1) {
        v9 = *(v256_u *)(((char *)((void *)a3)) + 0x30610);
        *(v256_u *)&local_101e8[176] = *(v256_u *)(((char *)((void *)a3)) + 0x30630);
        *(v256_u *)&local_101e8[144] = v9;
    } else {
        *(uint64_u *)&local_101e8[144] = 0x3f800000;
        *(uint64_u *)&local_101e8[152] = 0;
        *(uint64_u *)&local_101e8[160] = 0x3f80000000000000;
        *(uint64_u *)&local_101e8[168] = 0;
        *(uint64_u *)&local_101e8[176] = 0;
        *(uint64_u *)&local_101e8[184] = 0x3f800000;
        *(uint128_t *)&local_101e8[192] = 0;
    }
    v10 = a1->f0x1c974_32;
    *(uint32_u *)&local_101e8[212] = v10;
    memcpy(local_10108, ((char *)((void *)a1)) + 0x1c980, (uint64_t)v10 << 4);
    *(uint32_u *)&local_10108[8196] = 0;
    if (a1->f0x16964_32 != 0) {
        v11 = ((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 0x16968));
        v12 = 0;
        v13 = 0;
        do {
            v14 = (struct s_1451c7370_0 *)sub_144eae720(v11);
            if (v14 == NULL) {
                *(uint64_u *)(local_10268 + ((uint64_t)(uint32_t)v12 << 3) + 8552) = 0;
            } else {
                sub_1451c7370(v14, &local_10238);
                v12 = *(uint32_u *)&local_10108[8196];
                *(uint64_u *)(local_10268 + (v12 << 3) + 8552) = v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_10238);
            }
            v15 = (uint32_t)v12 + 1;
            v13 = v13 + 1;
            *(uint32_u *)&local_10108[8196] = v15;
            v11 = ((struct s_1400854e0_0 *)(((char *)((void *)v11)) + 40));
            v12 = v15;
        } while (v13 < a1->f0x16964_32);
    }
    v16 = a1->f0x1b96c_32;
    *(uint32_u *)&local_10108[12300] = v16;
    memcpy(local_d0f8, ((char *)((void *)a1)) + 0x1b970, (uint64_t)v16 << 3);
    v17 = a1->f0x1e984_32;
    *(uint32_u *)&local_d0f8[4244] = v17;
    memcpy(local_c058, ((char *)((void *)a1)) + 0x1e990, (uint64_t)v17 << 5);
    *(uint32_u *)&local_d0f8[4100] = 0;
    v18 = a1->f0x15320_16;
    v19 = (void *)a1->f0x15318_64;
    v20 = (struct s_1414fde20_33 *)sub_14077b010(v19, v18, 0x330e34ff);
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v22 = *(float_u *)(v20->f0x8_64 + 68);
        v23 = sub_1414fe740(v20);
        *(uint32_u *)&local_d0f8[4100] = 1;
        *(float_u *)&local_d0f8[4104] = v22 * v22;
        *(uint64_u *)&local_d0f8[4108] = 0xffffffff330e34ff;
        *(uint8_t *)&local_d0f8[4116] = v23;
        v21 = 1;
    }
    v24 = v3 * v3;
    v25 = (struct s_1414fde20_35 *)sub_14077b010(v19, v18, 0xa12de3bc);
    if (v25 != NULL) {
        if (!(v24 > 1.1920929e-7f)) {
            v26 = *(float_u *)(v25->f0x8_64 + 68);
            v27 = v26 * v26;
        } else {
            v27 = v24;
        }
        v28 = sub_1414fe740(v25);
        v29 = v21 + 1;
        *(uint32_u *)&local_d0f8[4100] = v29;
        v30 = (uint64_t)local_10268 + ((uint32_t)v21 << 4);
        *(float_u *)(v30 + 0x4178) = v27;
        *(uint64_u *)(v30 + 0x417c) = 0xffffffffa12de3bc;
        *(uint8_t *)(v30 + 0x4184) = v28;
        v21 = v29;
    }
    v31 = (struct s_1414fde20_36 *)sub_14077b010(v19, v18, 0xeedcf721);
    if (v31 != NULL) {
        if (!(v24 > 1.1920929e-7f)) {
            v32 = *(float_u *)(v31->f0x8_64 + 68);
            v24 = v32 * v32;
        }
        v33 = sub_1414fe740(v31);
        v34 = v21 + 1;
        *(uint32_u *)&local_d0f8[4100] = v34;
        v35 = (uint64_t)local_10268 + ((uint32_t)v21 << 4);
        *(float_u *)(v35 + 0x4178) = v24;
        *(uint64_u *)(v35 + 0x417c) = 0xffffffffeedcf721;
        *(uint8_t *)(v35 + 0x4184) = v33;
        v21 = v34;
    }
    v36 = (struct s_1414fde20_37 *)sub_14077b010(v19, v18, 0xe3a5dbb7);
    if (v36 != NULL) {
        v37 = *(float_u *)(v36->f0x8_64 + 68);
        v38 = sub_1414fe740(v36);
        *(uint32_u *)&local_d0f8[4100] = v21 + 1;
        v39 = (uint64_t)local_10268 + ((uint32_t)v21 << 4);
        *(float_u *)(v39 + 0x4178) = v37 * v37;
        *(uint64_u *)(v39 + 0x417c) = 0xffffffffe3a5dbb7;
        *(uint8_t *)(v39 + 0x4184) = v38;
    }
    if (*(uint32_u *)&local_101e8[212] == 0) {
        a1->f0x4_32 = 0;
        v40 = a1->f0x10f00_32;
        if (v40 != 0) {
            v41 = 0;
            do {
                v42 = ((char *)((void *)a1)) + v41;
                v43 = ((char *)(v42)) + 0x10f10;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v42)) + 0x10f11;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v42)) + 0x10f12;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v42)) + 0x10f13;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v42)) + 0x10f14;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v42)) + 0x10f15;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v42)) + 0x10f16;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v42)) + 0x10f17;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v42)) + 0x10f18;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v42)) + 0x10f19;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v42)) + 0x10f1a;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v42)) + 0x10f1b;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v42)) + 0x10f1c;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v42)) + 0x10f1d;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v42)) + 0x10f1e;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = ((char *)(v42)) + 0x10f1f;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v41 = v41 + 272;
            } while ((uint64_t)v40 * 272 != v41);
            v59 = a1->f0x10f00_32;
            a1->f0x10f04_32 = 0;
            if (v59 != 0) {
                v60 = 0;
                do {
                    v61 = ((char *)((void *)a1)) + v60;
                    v62 = ((char *)(v61)) + 0x10f10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v61)) + 0x10f11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v61)) + 0x10f12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v61)) + 0x10f13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v61)) + 0x10f14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v61)) + 0x10f15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v61)) + 0x10f16;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v61)) + 0x10f17;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v61)) + 0x10f18;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v61)) + 0x10f19;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v61)) + 0x10f1a;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v61)) + 0x10f1b;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v61)) + 0x10f1c;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v61)) + 0x10f1d;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v61)) + 0x10f1e;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = ((char *)(v61)) + 0x10f1f;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v60 = v60 + 272;
                } while ((uint64_t)v59 * 272 != v60);
            }
        }
        a1->f0x10f04_32 = 0;
        a1->f0x303c4_32 = 0;
    } else {
        a1->f0x30448_32 = (uint32_t)sub_1414fe750(((struct s_1414fedf0_1 *)(&local_101f8)));
    }
    return;
}

int8_t sub_1414fe740(void *a1)
{
    return *(uint32_u *)a1 == 0xe3a5dbb7;
}

int32_t sub_1414fe750(struct s_1414fedf0_1 *a1)
{
    return sub_1414fe760(a1);
}

int32_t sub_1414fe760(struct s_1414fedf0_1 *a1)
{
    uint32_t v1, v3;
    struct class_146526c30 *v2;
    struct s_1414fe760_32 *v4;
    uint8_t v5;
    uint64_t local_28;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        v1 = 0;
    } else {
        v2 = ((struct class_146526c30 *)(*(ptr_u *)&g_1491f90a8));
        if ((uint8_t)v2->vt->vf5(v2)   == 0) {
            v1 = 0;
        } else {
            v3 = *(uint32_u *)&g_1491ccf40 + 1;
            *(uint32_u *)&g_1491ccf40 = v3;
            v4 = (struct s_1414fe760_32 *)v2->vt->vf4(v2);
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v4->f0x8_32 = v3;
                v4->f0x28_32 = 0;
                sub_1414fedf0(((struct s_1414fedf0_0 *)(((char *)((void *)v4)) + 208)), a1);
                v4->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                v4->f0xc0_32 = *(uint32_u *)&g_14abbef44;
                v4->f0xc8_32 = 0;
                v4->f0x20_32 = 0;
                v1 = v4->f0x8_32;
                v5 = v4->f0xcd_8;
                v4->f0xcd_8 = v5 == 1 ? 2 : v5;
                sub_14516b880(&local_28);
                sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_28)), ((struct s_140004220_32 *)(v4)));
                sub_14516b870();
                sub_1402564f0();
            }
        }
    }
    return v1;
}

int8_t class_146526c30::vf5()
{
    if (this->f0x1a400_8 != 0) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

uint64_t class_146526c30::vf4(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    uint8_t v5;

    v1 = (int32_t)this->f0x18_32;
    this->f0x18_32 = 0;
    v2 = v1 * 0x1a3e0;
    v3 = ((char *)((void *)this)) + v2;
    v4 = ((char *)(v3)) + 237;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = v5 == 0 ? 1 : v5;
    if ((uint8_t)-v5 != 0) {
        v6 = NULL;
    } else {
        v6 = ((char *)(v3)) + 32;
        this->f0xc_32 = *(uint32_u *)&g_14abbef40;
        VCALL(v6, 1)(v6, v2, 1);
        *(uint32_u *)(((char *)(v3)) + 44) = 17;
    }
    return (uint64_t)v6;
}

int32_t class_146526ca0::vf1()
{
    this->f0x1b4_32 = 0;
    this->f0x10274_32 = 0;
    this->f0x8_32 = 0;
    this->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0x1ffff0001ffff;
    this->f0xc0_64 = 0;
    this->f0xc5_64 = 0;
    return 0;
}

void sub_1414fe920(struct s_1414fe920_0 *a1, struct s_14077b0f0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v6, v7, v8, v9;
    struct s_1414fe920_33 *v4;
    float v5;
    uint128_t local_358;
    uint64_t local_340;
    uint8_t local_329[89];
    uint8_t local_2c1[89];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14077b0f0_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if ((uint8_t)sub_1404ab560(v4, a2) != 0) break;
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) {
            return;
        }
    }
    v5 = *(float_u *)(v4->f0x8_64 + 164);
    a1->f0x16940_32 = 0;
    local_358 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_358, local_248);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(float_u *)&local_248[16] = v5;
    *(uint32_u *)&local_248[20] = !(0.0f >= v5);
    *(uint8_t *)&local_248[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14ab77370;
    *(uint32_u *)&local_248[56] = 109;
    *(uint128_u *)&local_248[40] = 0;
    *(uint128_u *)&local_248[28] = 0;
    *(uint32_u *)&local_248[44] = 16;
    *(uint32_u *)&local_248[60] = 2;
    local_340 = (uint64_t)&g_1466dea50;
    v7 = (uint64_t)local_329 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[64] = v6;
    if (v7 != 0) {
        *(ptr_u *)v7 = a1;
    }
    *(ptr_u *)&local_329[65] = (void *)sub_143adb5b0;
    *(ptr_u *)&local_329[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_329[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2c1[65] = 0;
    *(uint64_u *)&local_2c1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_268)), &local_340);
    local_340 = (uint64_t)&g_1466dea50;
    v8 = *(uint64_u *)&local_2c1[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_2c1 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_329[81];
    if (v9 != 0) {
        ((fn_t)v9)(v7);
    }
    return;
}

void sub_1414feaf0(struct s_1414feaf0_0 *a1)
{
    uint64_t v1, v5, v11, v13, v14, v15, v21;
    void *v2, *v17, *v22;
    uint16_t v3, v4;
    uint32_t v6, v10, v12, v16, v23;
    uint8_t v7, v19;
    struct s_145007630_0 *v8;
    struct s_1414feaf0_36 *v9;
    struct s_1414feaf0_35 *v18;
    struct s_145007630_0 *v20;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[80];

    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    }
    if (a1->f0x501c_32 == 0) {
        return;
    }
    *(ptr_u *)&local_108[56] = ((char *)((void *)a1)) + 24;
    *(ptr_u *)&local_108[48] = ((char *)((void *)a1)) + 0x6030;
    v1 = 0;
    do {
        v2 = ((char *)((void *)a1)) + (v1 << 3);
        v3 = *(uint16_u *)(((char *)(v2)) + 0x5020);
        v4 = *(uint16_u *)(((char *)(v2)) + 0x5022);
        v5 = (uint64_t)local_108 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 96;
        v6 = *(uint32_u *)v5;
        if ((v6 >> ((uint32_t)v3 & 0x1f)) & 1) {
            if ((*(uint32_u *)(local_108 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 96) >> ((uint32_t)v4 & 0x1f)) & 1) goto continue_b16;
            v7 = 0;
            v8 = NULL;
        } else if (a1->f0x14_32 <= v3) {
            v7 = 0;
            v8 = NULL;
        } else {
            v9 = (struct s_1414feaf0_36 *)sub_144eae720(((struct s_1400854e0_0 *)(*(uint64_u *)&local_108[56] + (uint64_t)v3 * 40)));
            if (v9 == NULL) {
                v7 = 0;
                v8 = NULL;
                *(uint32_u *)v5 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) | v6;
            } else {
                v10 = v9->f0x10_32;
                *(uint64_u *)&local_108[40] = v3;
                v8 = (struct s_145007630_0 *)sub_144dd0bd0(v10);
                if (v8 == NULL) {
                    v7 = 0;
                    v8 = NULL;
                    *(uint32_u *)v5 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) | v6;
                } else if ((uint8_t)sub_145007630(v8) != 0) {
                    v11 = (uint32_t)*(uint64_u *)&local_108[40] << 4;
                    v12 = *(uint32_u *)(*(uint64_u *)&local_108[48] + v11 + 12);
                    *(uint64_u *)&local_108[40] = v11;
                    sub_144edb2c0(v9, local_b8, 0);
                    sub_1451c7370(v9, &local_c8);
                    v13 = *(uint64_u *)&local_108[40];
                    v14 = *(uint64_u *)&local_108[48] + v13;
                    *(uint128_t *)v14 = v_shuffle32x4(v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_c8, *(uint128_u *)local_b8), (uint128_t)*(uint32_u *)(v9->f0x0_64 + 72), 0, 1, 2, 4);
                    *(uint32_u *)(v14 + 12) = v12;
                    v7 = 1;
                    *(uint32_u *)v5 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) | v6;
                } else {
                    v7 = 0;
                    *(uint32_u *)v5 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) | v6;
                }
            }
        }
        if (a1->f0x14_32 <= v4) goto continue_b16;
        v15 = (uint64_t)local_108 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 96;
        v16 = *(uint32_u *)v15;
        if ((v16 >> ((uint32_t)v4 & 0x1f)) & 1) goto continue_b16;
        v17 = *(ptr_u *)&local_108[56];
        *(uint64_u *)&local_108[40] = v4;
        v18 = (struct s_1414feaf0_35 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)(v17)) + (uint64_t)v4 * 40)));
        if (v18 == NULL) {
            v19 = v7 & (v8 == NULL);
        } else {
            v20 = (struct s_145007630_0 *)sub_144dd0bd0(v18->f0x10_32);
            if ((void *)v8 != v20) {
                if (v20 == NULL) {
                    *(uint32_u *)v15 = v16 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
                    goto continue_b16;
                }
                v19 = (uint8_t)sub_145007630(v20);
            } else {
                v19 = v7;
            }
        }
        if (v19 == 0) {
            *(uint32_u *)v15 = v16 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        } else {
            v21 = *(uint64_u *)&local_108[48] + ((uint32_t)*(uint64_u *)&local_108[40] << 4);
            v22 = (void *)(v21 + 12);
            v23 = *(uint32_u *)v22;
            sub_144edb2c0(v18, local_b8, 0);
            sub_1451c7370(v18, &local_c8);
            *(uint128_t *)v21 = v_shuffle32x4(v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_c8, *(uint128_u *)local_b8), (uint128_t)*(uint32_u *)(v18->f0x0_64 + 72), 0, 1, 2, 4);
            *(uint32_u *)v22 = v23;
            *(uint32_u *)v15 = v16 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
    continue_b16:
        v1 = v1 + 1;
    } while (v1 < a1->f0x501c_32);
    return;
}

void sub_1414fedf0(struct s_1414fedf0_0 *a1, struct s_1414fedf0_1 *a2)
{
    v256_t v1, v2, v32;
    void *v3, *v6, *v16, *v19, *v22, *v25, *v27, *v29, *v30, *v34, *v36;
    uint32_t v4, v7, v9, v12, v17, v20, v23, v26, v33, v37;
    uint64_t v5, v8, v10, v11, v13, v14, v15, v18, v21, v24, v28, v31, v35, v38;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 160);
    v3 = ((char *)((void *)a2)) + 240;
    *(v256_u *)(((char *)((void *)a1)) + 192) = *(v256_u *)(((char *)((void *)a2)) + 192);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v2;
    v4 = a2->f0xe4_32;
    v5 = (uint64_t)v4 << 4;
    if (a1->f0xe0_32 < v4) {
        a1->f0xe4_32 = 0;
        v6 = ((char *)((void *)a1)) + 240;
    } else {
        v7 = a1->f0xe4_32;
        v6 = ((char *)((void *)a1)) + 240;
        if (v7 < v4) {
            v8 = (uint64_t)v7 << 4;
            if (v7 != 0) {
                memcpy(v6, v3, v8);
            }
            v6 = ((char *)(v6)) + v8;
            v3 = ((char *)(v3)) + v8;
            v5 = (v4 - (uint64_t)v7) << 4;
        }
    }
    memcpy(v6, v3, v5);
    a1->f0xe4_32 = v4;
    v9 = a2->f0x20f4_32;
    v10 = (uint64_t)v9 << 3;
    if (a1->f0x20f0_32 < v9) {
        v11 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v11 + 8440) = *(uint64_u *)(((char *)((void *)a2)) + v11 + 8440);
            v11 = v11 + 8;
        } while (v10 != v11);
    } else {
        v12 = a1->f0x20f4_32;
        if (v12 < v9) {
            if (v12 != 0) {
                v13 = 0;
                do {
                    *(uint64_u *)(((char *)((void *)a1)) + v13 + 8440) = *(uint64_u *)(((char *)((void *)a2)) + v13 + 8440);
                    v13 = v13 + 8;
                } while ((uint64_t)v12 << 3 != v13);
            }
            v14 = (uint64_t)v12 << 3;
            do {
                *(uint64_u *)(((char *)((void *)a1)) + v14 + 8440) = *(uint64_u *)(((char *)((void *)a2)) + v14 + 8440);
                v14 = v14 + 8;
            } while (v10 != v14);
        } else if (v9 != 0) {
            v15 = 0;
            do {
                *(uint64_u *)(((char *)((void *)a1)) + v15 + 8440) = *(uint64_u *)(((char *)((void *)a2)) + v15 + 8440);
                v15 = v15 + 8;
            } while (v10 != v15);
        }
    }
    a1->f0x20f4_32 = v9;
    v16 = ((char *)((void *)a2)) + 0x3100;
    v17 = a2->f0x30fc_32;
    v18 = (uint64_t)v17 << 3;
    if (a1->f0x30f8_32 < v17) {
        a1->f0x30fc_32 = 0;
        v19 = ((char *)((void *)a1)) + 0x3100;
    } else {
        v20 = a1->f0x30fc_32;
        v19 = ((char *)((void *)a1)) + 0x3100;
        if (v20 < v17) {
            v21 = (uint64_t)v20 << 3;
            memcpy(v19, v16, v21);
            v19 = ((char *)(v19)) + v21;
            v16 = ((char *)(v16)) + v21;
            v18 = (v17 - (uint64_t)v20) << 3;
        }
    }
    memcpy(v19, v16, v18);
    a1->f0x30fc_32 = v17;
    v22 = ((char *)((void *)a2)) + 0x4108;
    v23 = a2->f0x4104_32;
    v24 = (uint64_t)v23 << 4;
    if (a1->f0x4100_32 < v23) {
        a1->f0x4104_32 = 0;
        v25 = ((char *)((void *)a1)) + 0x4108;
        memcpy(v25, v22, v24);
    } else {
        v26 = a1->f0x4104_32;
        v27 = ((char *)((void *)a1)) + 0x4108;
        if (v26 < v23) {
            v28 = (uint64_t)v26 << 4;
            memcpy(v27, v22, v28);
            v29 = ((char *)(v27)) + v28;
            v30 = ((char *)(v22)) + v28;
            v31 = (v23 - (uint64_t)v26) << 4;
            memcpy(v29, v30, v31);
        } else if (v23 != 4) {
            memcpy(v27, v22, v24);
        } else {
            v32 = *(v256_u *)v22;
            *(v256_u *)(((char *)((void *)a1)) + 0x4128) = *(v256_u *)(((char *)((void *)a2)) + 0x4128);
            *(v256_u *)v27 = v32;
        }
    }
    a1->f0x4104_32 = v23;
    v33 = a2->f0x4194_32;
    v34 = ((char *)((void *)a2)) + 0x41a0;
    v35 = (uint64_t)v33 << 5;
    if (a1->f0x4190_32 < v33) {
        a1->f0x4194_32 = 0;
        v36 = ((char *)((void *)a1)) + 0x41a0;
    } else {
        v37 = a1->f0x4194_32;
        v36 = ((char *)((void *)a1)) + 0x41a0;
        if (v37 < v33) {
            v38 = (uint64_t)v37 << 5;
            memcpy(v36, v34, v38);
            v36 = ((char *)(v36)) + v38;
            v34 = ((char *)(v34)) + v38;
            v35 = (v33 - (uint64_t)v37) << 5;
        }
    }
    memcpy(v36, v34, v35);
    a1->f0x4194_32 = v33;
    return;
}

void sub_1414ff1d0(struct s_1414ff1d0_0 *a1, struct s_1414ff1d0_1 *a2, struct s_1414ff1d0_2 *a3)
{
    uint32_t v1, v20, v21, v28, v57;
    uint64_t v2, v27, v58, v59, v61, v62;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v25, *v60;
    struct s_1414ff1d0_32 *v22;
    struct s_1414ff1d0_33 *v23;
    uint16_t v24;
    uint128_t v26, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_1415001b0_0 *v34;
    uint64_t local_170;
    uint32_t local_164;
    uint8_t local_160[17];
    uint128_t local_148;
    uint8_t local_138[80];
    uint128_t local_e8;

    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = a1->f0x15ad0_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((char *)((void *)a1)) + v2;
            v4 = ((char *)(v3)) + 0x15ae0;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v3)) + 0x15ae1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v3)) + 0x15ae2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v3)) + 0x15ae3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v3)) + 0x15ae4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v3)) + 0x15ae5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v3)) + 0x15ae6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v3)) + 0x15ae7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v3)) + 0x15ae8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v3)) + 0x15ae9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v3)) + 0x15aea;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v3)) + 0x15aeb;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v3)) + 0x15aec;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v3)) + 0x15aed;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v3)) + 0x15aee;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v3)) + 0x15aef;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v2 = v2 + 1808;
        } while ((uint64_t)v1 * 1808 != v2);
    }
    a1->f0x15ad4_32 = 0;
    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        return;
    }
    v20 = a2->f0xa0_32;
    v21 = v20 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v20, v21) == 0) {
        return;
    }
    v22 = (struct s_1414ff1d0_32 *)sub_144f57850(v20);
    if (v22 == NULL || v22->f0x188_64 == 0) {
        return;
    }
    if (v22->f0x20_64 == 0) {
        return;
    }
    v23 = (struct s_1414ff1d0_33 *)sub_1415000a0(v22);
    if (v23 == NULL) {
        return;
    }
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_148);
    v24 = v23->f0x28_16;
    if (v24 == 0) {
        return;
    }
    v25 = (void *)v23->f0x20_64;
    v26 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_149a62858, a3->f0x307a0_f32));
    local_170 = (uint64_t)&a1->f0x15ad0_32;
    v27 = v24;
    for (;;) {
        v28 = *(uint32_u *)v25;
        sub_144d9d8a0((uint16_t)v21, local_138);
        if (v28 == *(uint32_u *)local_138) break;
        if (v27 == 1) {
            return;
        }
        v25 = ((char *)(v25)) + 128;
        v27 = v27 - 1;
    }
    v29 = *(uint128_t *)(((char *)((void *)v22)) + 112);
    v30 = *(uint128_t *)(((char *)(v25)) + 112);
    v31 = *(uint128_t *)(((char *)((void *)v22)) + 64);
    v32 = *(uint128_t *)(((char *)((void *)v22)) + 80);
    v33 = *(uint128_t *)(((char *)((void *)v22)) + 96);
    v34 = (struct s_1415001b0_0 *)local_170;
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v29);
    v37 = *(uint128_t *)(((char *)(v25)) + 96);
    local_164 = v20;
    v38 = v_fmul32x4(v_fadd32x4(v30, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v39 = v_fadd32x4(v38, u128(0x80000000be4ccccd, 0x8000000080000000));
    v40 = v_fmul32x4(v_fsub32x4(v30, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v41 = (uint32_t)v39;
    v42 = v_shuffle32x4(v31, v33, 0, 4, 1, 5);
    v43 = v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36)));
    v44 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    v45 = v_shuffle32x4(v42, v44, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v42, v44, 2, 6, 3, 7);
    v47 = (uint32_t)v43;
    v48 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v31, v33, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v49 = v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v46, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v45))));
    v50 = v_shuffle64x2(v40, v40, 1, 2);
    v51 = v_shuffle32x4(v_shuffle32x4(v26, v40, 0, 0, 6, 7), insert128(v50, as_u32(as_f32((uint32_t)v50) + -0.2f), 0, 32), 0, 1, 4, 3);
    v52 = (uint32_t)v38;
    v53 = local_148;
    v54 = v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v36)));
    v55 = (uint32_t)v53;
    v56 = v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v46, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v55, v55, 0, 0, 0, 0)))));
    *(uint128_t *)local_138 = v_fadd32x4(v56, v51) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_138[16] = v_fsub32x4(v51, v56);
    *(uint128_t *)&local_138[32] = v31;
    *(uint128_t *)&local_138[48] = v32;
    *(uint128_t *)&local_138[64] = v33;
    sub_1415001b0(v34, ((struct s_1400155c0_1 *)(local_160)), &local_164);
    v57 = *(uint32_u *)&local_160[12];
    if (*(uint8_t *)&local_160[16] == 0) {
        v58 = v57 >> 4;
        v59 = v57 & 0xf;
        v60 = *(ptr_u *)local_160;
    } else {
        v59 = v57 & 0xf;
        v60 = *(ptr_u *)local_160;
        v58 = v57 >> 4;
        v61 = v59 * 112 + (v58 * 1808 + (uint64_t)v60);
        *(uint32_u *)(v61 + 16) = v20;
        *(v256_u *)(v61 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v61 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v61 + 80) = v256(0, 0, 0, 0);
        *(uint32_u *)(v61 + 112) = 0xfffcffff;
    }
    v62 = v59 * 112 + (v58 * 1808 + (uint64_t)v60);
    *(uint128_t *)(v62 + 32) = v_fadd32x4(v49, v40) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v62 + 48) = v_fsub32x4(v40, v49);
    *(uint128_t *)(v62 + 64) = v31;
    *(uint128_t *)(v62 + 80) = v32;
    *(uint128_t *)(v62 + 96) = v33;
    *(uint32_u *)(v62 + 112) = v20;
    sub_144d9d8a0((uint16_t)v21, local_160);
    sub_1414ff7b0(a1, ((uint64_t)(local_160)), v22, ((struct s_1401be7e0_44 *)(local_138)), 0);
    return;
}

void sub_1414ff7b0(void *a1, uint64_t a2, void *a3, struct s_1414ff7b0_3 *a4, uint32_t a5)
{
    uint64_t v1, v3, v4, v11, v14, v45, v107, v108, v109, v117;
    int32_t v2;
    struct s_1414ff7b0_34 *v5;
    uint32_t v6, v8, v12, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v36, v37, v38, v39, v103,
        v105, v111;
    struct s_1414ff7b0_36 *v7;
    uint8_t v9;
    struct s_1414ff7b0_38 *v10;
    void *v13, *v19, *v34, *v44, *v106;
    struct s_1414ff7b0_39 *v15;
    struct s_1414ff7b0_40 *v16;
    uint128_t v17, v31, v35, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v110, v112, v113, v114, v115, v116;
    struct s_141500170_0 *v18;
    struct s_1414ff7b0_42 *v20;
    struct s_1414ff7b0_44 *v21;
    struct s_1414ff7b0_43 *v40;
    uint16_t v41;
    struct s_1415001b0_0 *v104;
    uint64_t local_178;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_154[12];
    uint8_t local_144[28];
    uint64_t local_128;
    uint8_t local_120[56];

    *(uint64_u *)&local_144[20] = a2;
    *(ptr_u *)&local_154[4] = a1;
    local_178 = (uint64_t)a3;
    if (a3 == NULL) {
        return;
    }
    if ((int32_t)a5 > 4) {
        return;
    }
    v1 = *(uint64_u *)(local_178 + 32);
    *(uint64_u *)&local_120[48] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(local_178 + 280) + (uint64_t)*(uint32_u *)*(uint64_u *)&local_144[20] * 80 + 44);
    *(uint64_u *)&local_120[40] = v2;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)&local_154[4];
    *(uint64_u *)&local_144[12] = v3 + 0x15ad0;
    *(uint64_u *)&local_144[4] = v3 + 0x15ae0;
    *(uint64_u *)&local_120[24] = 0x8000000080000000;
    *(uint64_u *)&local_120[32] = 0x8000000080000000;
    v4 = 0;
    do {
        v5 = ((struct s_1414ff1d0_0 *)(*(ptr_u *)&local_154[4]));
        if (v5->f0x15ad4_32 == v5->f0x15ad0_32 * 1392 / 100) {
            return;
        }
        v6 = *(uint32_u *)*(uint64_u *)&local_144[20];
        v7 = ((struct s_1401a2ec0_34 *)(*(ptr_u *)&local_120[48]));
        v8 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(local_178 + 280) + (uint64_t)v6 * 80 + 48) + (v4 << 2));
        *(uint32_u *)local_154 = 0;
        local_158 = 0xffffffff;
        local_15c = 0xffffffff;
        sub_144f578f0(((struct s_140040120_33 *)(v7->f0xe0_64)), v8, &local_158, &local_15c, ((uint64_t)(local_154)));
        v9 = *(uint32_u *)local_154;
        if ((v9 & 4) != 0) goto continue_b18;
        v10 = ((struct s_140096f50_41 *)(*(ptr_u *)(local_178 + 400)));
        if (v10 != NULL) {
            v11 = v10->f0x98_64 + ((uint64_t)v8 << 4);
            v12 = *(uint32_u *)(v11 + 4);
            if (v12 != 0) {
                v13 = *(ptr_u *)(v11 + 8);
                v14 = 0;
                for (;;) {
                    v15 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                    if (v15 == NULL || v15->f0x30_8 != 4) goto continue_b12;
                    v16 = (struct s_1414ff7b0_40 *)sub_144fbbe70(v15->f0x9c_32);
                    if (v16 == NULL) goto continue_b12;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v16->f0x40_64 + 234),   &v17);
                    if (0.0f > as_f32((uint32_t)v17)) {
                        v17 = v17 ^ *(uint128_u *)&local_120[24];
                    }
                    if (0.005f > as_f32((uint32_t)v17)) goto continue_b18;
                continue_b12:
                    v14 = v14 + 1;
                    if (v12 == v14) break;
                }
            }
        }
        local_128 = 0;
        local_160 = v8;
        local_16c = 0xffffffff;
        if ((v9 & 2) != 0) {
            v18 = (struct s_141500170_0 *)sub_144f57960(((struct s_1401decb0_36 *)(local_178)), v8);
            v19 = *(ptr_u *)&local_144[4];
            if (v18 == NULL) goto continue_b18;
            sub_141500170(v18, ((void *)(local_178)), &local_128, &local_160);
            v20 = (struct s_1414ff7b0_42 *)local_128;
            if (v20 == NULL) goto continue_b18;
            v21 = (struct s_1414ff7b0_44 *)v20->f0x20_64;
            if (v21 == NULL) {
                v22 = 0xffffffff;
            } else {
                v23 = *(uint32_u *)(*(uint64_u *)(v20->f0x118_64 + 48) + ((uint64_t)local_160 << 2));
                *(uint32_u *)local_120 = 0xffffffff;
                sub_144f578f0(((struct s_140040120_33 *)(v21->f0xe0_64)), v23, local_120, &local_164, ((uint64_t)(&local_168)));
                v24 = *(uint32_u *)local_120;
                local_16c = v24;
                v22 = v24;
            }
        } else {
            v25 = local_158;
            v19 = *(ptr_u *)&local_144[4];
            if (v25 != v6) {
                v22 = v25;
            } else {
                v22 = local_15c;
            }
            v20 = (struct s_1414ff7b0_42 *)local_178;
            local_16c = v22;
            if (v20 == NULL) goto continue_b18;
        }
        if (v20->f0x188_64 == 0) goto continue_b18;
        sub_145051b60(((struct s_1401decb0_0 *)(&local_164)), v20, v22);
        v26 = *(uint32_u *)*(uint64_u *)&local_144[12];
        if (v26 != 0) {
            v27 = local_164;
            v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (v29 >> 16) ^ v29;
            v31 = (uint8_t)v30 & 0x7f;
            v32 = v30 >> 7;
            for (;;) {
                v33 = v32 & (v26 - 1);
                v34 = ((char *)(v19)) + (uint64_t)v33 * 1808;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    for (;;) {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(((char *)(v34)) + 16 + (uint64_t)v38 * 112) == v27) {
                            if ((v38 | (v33 << 4)) != -1) goto continue_b18;
                            goto break_b34;
                        }
                        v39 = (v37 - 1) & v37;
                        if (v39 == 0) break;
                        v37 = v39;
                    }
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
        }
    break_b34:
        v40 = (struct s_1414ff7b0_43 *)sub_1415000a0(v20);
        if (v40 == NULL) goto continue_b18;
        v41 = v40->f0x28_16;
        if (v41 == 0) {
            v42 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v43 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v44 = (void *)v40->f0x20_64;
            v45 = v41;
            while (*(uint32_u *)v44 != v22) {
                if (v45 == 1) {
                    v42 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    v43 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    goto L_b42;
                }
                v44 = ((char *)(v44)) + 128;
                v45 = v45 - 1;
            }
            v46 = *(uint128_t *)(((char *)(v44)) + 96);
            v47 = *(uint128_t *)(((char *)(v44)) + 112);
            v48 = *(uint128_t *)(((char *)((void *)v20)) + 112);
            v49 = *(uint128_t *)(((char *)((void *)v20)) + 96);
            v50 = a4->f0x38_32;
            v51 = a4->f0x48_32;
            v52 = *(uint128_t *)(((char *)((void *)v20)) + 80);
            v42 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v47, v46));
            v43 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v47, v46));
            v53 = *(uint128_t *)(((char *)((void *)v20)) + 64);
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v55 = (uint32_t)v42;
            v56 = v_shuffle32x4(v53, v49, 0, 4, 1, 5);
            v57 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
            v58 = v_shuffle32x4(v_shuffle32x4(v53, v49, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v59 = v_shuffle32x4(v56, v57, 2, 6, 3, 7);
            v60 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v48))));
            v61 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
            v62 = (uint32_t)v60;
            v63 = a4->f0x20_32;
            v64 = a4->f0x24_32;
            v65 = v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v59, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0)))));
            v66 = a4->f0x28_32;
            v67 = a4->f0x30_32;
            v68 = v_fmuladd32x4(v58, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v61, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
            v69 = a4->f0x34_32;
            v70 = a4->f0x40_32;
            v71 = v_fmuladd32x4(v58, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v61, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
            v72 = a4->f0x44_32;
            v73 = *(uint128_t *)(((char *)((void *)a4)) + 16);
            v74 = v_fmuladd32x4(v58, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v61, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
            v75 = *(uint128_t *)a4;
            v76 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v73, v75));
            v77 = (uint32_t)v76;
            v78 = v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v68)));
            v79 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v73, v75));
            v80 = (uint32_t)v79;
            v81 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v82 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v83 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v84 = v_fadd32x4(v43, v65);
            v85 = v_fsub32x4(v43, v65);
            v86 = v_fmuladd32x4(v83, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v81)));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v78, v86), v85) & v_fcmp_ole32x4(v84 ^ *(uint128_u *)&local_120[24], v_fadd32x4(v86, v78))) & 7) != 0) goto continue_b18;
            v87 = v_shuffle32x4(v71, 0, 0, 4, 1, 5);
            v88 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v85, v84));
            v89 = v_shuffle32x4(v68, v74, 0, 4, 1, 5);
            v90 = (uint32_t)v88;
            v91 = v_shuffle32x4(v82, 0, 0, 4, 1, 5);
            v92 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v68, v74, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v89, v87, 2, 6, 3, 7), v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v89, v87, 0, 4, 1, 5))));
            v93 = v_fmul32x4(v_fadd32x4(v84, v85), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v94 = v_shuffle32x4(v81, v83, 0, 4, 1, 5);
            v95 = (uint32_t)v93;
            v96 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v81, v83, 2, 6, 3, 7), v_shuffle32x4(v82, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v94, v91, 2, 6, 3, 7), v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v91, 0, 4, 1, 5), v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v75, v_fadd32x4(v92, v96)) & v_fcmp_ole32x4(v_fsub32x4(v92, v96), v73)) & 7) != 0) goto continue_b18;
        }
    L_b42:
        v97 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        v98 = v_fadd32x4(v42, u128(0x80000000be4ccccd, 0x8000000080000000));
        v99 = *(uint128_t *)(((char *)((void *)v20)) + 64);
        v100 = *(uint128_t *)(((char *)((void *)v20)) + 80);
        v101 = *(uint128_t *)(((char *)((void *)v20)) + 96);
        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_145051b60(((struct s_1401decb0_0 *)(&local_168)), v20, v22);
        v103 = local_168;
        v104 = ((struct s_140005030_32 *)(*(ptr_u *)&local_144[12]));
        *(uint32_u *)local_144 = v103;
        sub_1415001b0(v104, ((struct s_1400155c0_1 *)(local_120)), local_144);
        v105 = *(uint32_u *)&local_120[12];
        v106 = *(ptr_u *)local_120;
        v107 = v105 & 0xf;
        v108 = v105 >> 4;
        if (*(uint8_t *)&local_120[16] == 1) {
            v109 = v107 * 112 + (v108 * 1808 + (uint64_t)v106);
            *(uint32_u *)(v109 + 16) = v103;
            *(v256_u *)(v109 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v109 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v109 + 80) = v256(0, 0, 0, 0);
            *(uint32_u *)(v109 + 112) = 0xfffcffff;
        }
        v110 = (uint32_t)v98;
        v111 = a5 + 1;
        v112 = v_shuffle32x4(v99, v101, 0, 4, 1, 5);
        v113 = v_fmuladd32x4(v101, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmuladd32x4(v99, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v97))));
        v114 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
        v115 = (uint32_t)v113;
        v116 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v99, v101, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v112, v114, 2, 6, 3, 7), v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v112, v114, 0, 4, 1, 5)))));
        v117 = v107 * 112 + ((uint64_t)v106 + v108 * 1808);
        *(uint128_t *)(v117 + 32) = v_fadd32x4(v43, v116) ^ *(uint128_u *)&local_120[24];
        *(uint128_t *)(v117 + 48) = v_fsub32x4(v43, v116);
        *(uint128_t *)(v117 + 64) = v99;
        *(uint128_t *)(v117 + 80) = v100;
        *(uint128_t *)(v117 + 96) = v101;
        *(uint32_u *)(v117 + 112) = v103;
        sub_1414ff7b0(((void *)(*(uint64_u *)&local_154[4])), ((uint64_t)(&local_16c)), v20, a4, v111);
    continue_b18:
        v4 = v4 + 1;
    } while (v4 != *(uint64_u *)&local_120[40]);
    return;
}

void *sub_1415000a0(struct s_1415000c0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_1415000c0(a1)));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void *sub_1415000c0(struct s_1415000c0_0 *a1)
{
    uint64_t v1, v5, v7, v11;
    uint32_t v2, v6, v8, v12;
    void *v3, *v4, *v9, *v10;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x188_64;
    v2 = *(uint32_u *)&g_1476d4ec4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1476d4ec8;
        v4 = v3;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            if (*(uint64_u *)v4 != v1) goto continue_1415000f2;
            v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 3) * 0xaaaaaaab;
            if (v6 == -1) break;
            v7 = (uint64_t)v3 + (uint64_t)v6 * 24 + 8;
            return *(ptr_u *)v7;
        continue_1415000f2:
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v8 = *(uint32_u *)&g_14856269c;
    if (v8 == 0) {
        return NULL;
    }
    v9 = *(ptr_u *)&g_1485626a0;
    v10 = v9;
    v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    while (*(uint64_u *)v10 != v1) {
        if (v11 == 24) {
            return NULL;
        }
        v10 = ((char *)(v10)) + 24;
        v11 = v11 - 24;
    }
    v12 = (uint32_t)(((uint64_t)v10 - (uint64_t)v9) >> 3) * 0xaaaaaaab;
    if (v12 != -1) {
        v7 = (uint64_t)v9 + (uint64_t)v12 * 24 + 8;
        return *(ptr_u *)v7;
    }
    return NULL;
}

void sub_141500170(struct s_141500170_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x110_64;
    v2 = a1->f0x118_64;
    if (v2 == (uint64_t)a2) {
        v2 = v1;
        v3 = 288;
    } else {
        if (v1 != (uint64_t)a2) {
            return;
        }
        v3 = 292;
    }
    *(uint64_u *)a3 = v2;
    *(uint32_u *)a4 = *(uint32_u *)(((char *)((void *)a1)) + v3);
    return;
}

void sub_1415001b0(struct s_1415001b0_0 *a1, struct s_1415001b0_1 *a2, void *a3)
{
    void *v1, *v10;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    uint8_t v7;
    uint128_t v11;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v1)) + (uint64_t)v9 * 1808;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 112) == v3) {
                    v15 = v2 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v17 >> 4) * 1808 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b20;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b20:
                    a2->f0x8_32 = v15;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_14150031b;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(((char *)(v10)) + v23) = v7;
        a1->f0x4_32 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_14150031b:
        v8 = v9 + 1;
    }
    return;
}
