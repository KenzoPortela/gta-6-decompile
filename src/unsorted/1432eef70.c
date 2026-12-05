#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432eef70.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140216c50.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/1404bf820.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/1404bfe90.h"
#include "unsorted/140af4350.h"
#include "unsorted/14120ddb0.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ed9bb0.h"

int8_t sub_1432eef70(struct s_1432eef70_0 *a1, struct s_1432eef70_1 *a2, struct s_1432eef70_2 *a3, void *a4)
{
    uint32_t v1, v3, v7, v14, v15, v16, v17, v18, v21, v23, v25, v29, v36, v37, v38, v39, v40, v44, v63,
        v64, v69;
    struct s_1432eef70_33 *v2;
    void *v4, *v5, *v10, *v11, *v26, *v27, *v32, *v33, *v43, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v65, *v70;
    uint64_t v6, v12, v13, v19, v20, v22, v28, v34, v35, v41, v42, v45, v46, v66, v67, v68, v71, v72,
        v73;
    struct s_1432eef70_34 *v8;
    int32_t v9, v31;
    struct s_1432eef70_37 *v24;
    struct s_1432eef70_38 *v30;
    uint32_t local_204;
    uint8_t local_200[4];
    uint8_t local_1fc[4];
    uint8_t local_1f8[24];
    uint8_t local_1d8[32];
    uint8_t local_1b8[320];
    uint8_t local_78[32];
    uint8_t local_58[20];

    if (a2->f0x0_64 == 0) {
        v1 = a1->f0x8_32;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14aae38b8;
            if (v2 != NULL) {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v3 = v2->f0x14_32;
                    if (v3 == 0) goto L_1432ef3ba;
                    v4 = (void *)v2->f0x18_64;
                    v5 = *(ptr_u *)&g_14ab83ec0;
                    v6 = 0;
                    for (;;) {
                        v7 = *(uint32_u *)(v4 + v6);
                        v8 = v5 + v7;
                        if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v1) break;
                        v6 = v6 + 4;
                        if ((uint64_t)v3 << 2 == v6) goto L_1432ef3ba;
                    }
                } else {
                    v9 = v2->f0x14_32 - 1;
                    if (v9 < 0) goto L_1432ef3ba;
                    v10 = (void *)v2->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = 0;
                    v13 = (uint32_t)v9;
                    for (;;) {
                        v14 = (uint32_t)(v12 + v13) >> 1;
                        v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                        v8 = v11 + v15;
                        v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                        if (v16 == v1) break;
                        if (v16 > v1) {
                            v13 = v14 - 1;
                        } else {
                            v12 = v14 + 1;
                        }
                        if ((int32_t)v12 > (int32_t)v13) goto L_1432ef3ba;
                    }
                }
                if (v8 != NULL && v8->f0x19_8 == 1) {
                    sub_1418999c0(local_1d8, v8);
                    a3->f0x10_64 = *(uint64_u *)&local_1d8[16];
                    *(uint128_u *)a3 = *(uint128_u *)local_1d8;
                    if ((void *)local_1d8 != a3) {
                        v17 = *(uint32_u *)&local_1d8[28];
                        v18 = *(uint32_u *)&local_1d8[24];
                        if (((v18 > 40) | (v17 == 0)) == 0) {
                            memcpy((void *)a3 + 32, local_1b8, (uint64_t)v17 << 3);
                        }
                        a3->f0x18_32 = v18;
                        a3->f0x1c_32 = v17;
                        *(uint64_u *)&local_1d8[24] = 40;
                    }
                    sub_140af4480((void *)a3 + 352, local_78);
                    a3->f0x170_64 = *(uint64_u *)&local_78[16];
                    a3->f0x178_16 = *(uint16_u *)&local_78[24];
                    a3->f0x17c_32 = *(uint32_u *)&local_78[28];
                    sub_1404bfe90((void *)a3 + 384, local_58);
                    a3->f0x190_32 = *(uint32_u *)&local_58[16];
                    *(uint32_u *)&local_58[4] = 0;
                    v19 = *(uint64_u *)&local_58[8];
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)local_58 = 0;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint32_u *)&local_78[4] = 0;
                    v20 = *(uint64_u *)&local_78[8];
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v21 = a1->f0x34_32;
                    v22 = (uint64_t)local_200;
                    goto L_b31;
                }
            }
        }
    L_1432ef3ba:
        v23 = a1->f0x10_32;
        if (v23 == 0) {
            return 0;
        }
        v24 = *(ptr_u *)&g_14999f118;
        if (v24 == NULL) {
            return 0;
        }
        if (v24->f0x20_8 != 1 || v24->f0x21_8 == 1) {
            v25 = v24->f0x14_32;
            if (v25 == 0) {
                return 0;
            }
            v26 = (void *)v24->f0x18_64;
            v27 = *(ptr_u *)&g_14ab83ec0;
            v28 = 0;
            for (;;) {
                v29 = *(uint32_u *)(v26 + v28);
                v30 = v27 + v29;
                if (*(uint32_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32) == v23) break;
                v28 = v28 + 4;
                if ((uint64_t)v25 << 2 == v28) {
                    return 0;
                }
            }
        } else {
            v31 = v24->f0x14_32 - 1;
            if (v31 < 0) {
                return 0;
            }
            v32 = (void *)v24->f0x18_64;
            v33 = *(ptr_u *)&g_14ab83ec0;
            v34 = 0;
            v35 = (uint32_t)v31;
            for (;;) {
                v36 = (uint32_t)(v34 + v35) >> 1;
                v37 = *(uint32_u *)(v32 + ((uint64_t)v36 << 2));
                v30 = v33 + v37;
                v38 = *(uint32_u *)((v37 != 0 ? (uint64_t)v30 : (uint64_t)v37) + 32);
                if (v38 == v23) break;
                if (v38 > v23) {
                    v35 = v36 - 1;
                } else {
                    v34 = v36 + 1;
                }
                if ((int32_t)v34 > (int32_t)v35) {
                    return 0;
                }
            }
        }
        if (v30 == NULL || v30->f0x19_8 != 1) {
            return 0;
        }
        if (a1->f0x14_8 == 1) {
            sub_145ed9bb0(local_1f8, v30, a1->f0x18_32);
        } else {
            sub_1404bf820(local_1f8, v30);
        }
        sub_1404bfe40(local_1d8, local_1f8);
        a3->f0x10_64 = *(uint64_u *)&local_1d8[16];
        *(uint128_u *)a3 = *(uint128_u *)local_1d8;
        if ((void *)local_1d8 != a3) {
            v39 = *(uint32_u *)&local_1d8[28];
            v40 = *(uint32_u *)&local_1d8[24];
            if (((v40 > 40) | (v39 == 0)) == 0) {
                memcpy((void *)a3 + 32, local_1b8, (uint64_t)v39 << 3);
            }
            a3->f0x18_32 = v40;
            a3->f0x1c_32 = v39;
            *(uint64_u *)&local_1d8[24] = 40;
        }
        sub_140af4480((void *)a3 + 352, local_78);
        a3->f0x170_64 = *(uint64_u *)&local_78[16];
        a3->f0x178_16 = *(uint16_u *)&local_78[24];
        a3->f0x17c_32 = *(uint32_u *)&local_78[28];
        sub_1404bfe90((void *)a3 + 384, local_58);
        a3->f0x190_32 = *(uint32_u *)&local_58[16];
        *(uint32_u *)&local_58[4] = 0;
        v41 = *(uint64_u *)&local_58[8];
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)&local_78[4] = 0;
        v42 = *(uint64_u *)&local_78[8];
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_204 = a1->f0x34_32;
        sub_14120ddb0(a4, a3, &local_204);
        v43 = *(ptr_u *)&local_1f8[16];
        v44 = *(uint32_u *)&local_1f8[8];
        if (v44 == 0) {
            v45 = v44;
        } else {
            v45 = ((uint64_t)v44 << 4) + ((uint64_t)v44 << 6);
            v46 = 0;
            do {
                v47 = v43 + v46;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v47 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v47 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v47 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v47 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v47 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v47 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v47 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v47 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v47 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v47 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v47 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v47 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v47 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v47 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v47 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v46 = v46 + 80;
            } while (v45 != v46);
        }
        if (v43 == NULL) {
            return 1;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43,   &v45);
        return 1;
    }
    a3->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a3 = *(uint128_u *)a2;
    if ((void *)a2 == a3) {
        a3->f0x178_16 = a2->f0x178_16;
        a3->f0x170_64 = a2->f0x170_64;
        a3->f0x17c_32 = a2->f0x17c_32;
    } else {
        a3->f0x1c_32 = 0;
        v63 = a2->f0x1c_32;
        if (v63 != 0) {
            if (a3->f0x18_32 < v63) {
                a3->f0x18_32 = v63;
            }
            memcpy((void *)a3 + 32, (void *)a2 + 32, (uint64_t)v63 << 3);
            a3->f0x1c_32 = v63;
        }
        a3->f0x164_32 = 0;
        v64 = a2->f0x164_32;
        if (v64 != 0) {
            v65 = (void *)a2->f0x168_64;
            v66 = (uint64_t)v64 << 3;
            if (a3->f0x160_32 < v64) {
                v67 = a3->f0x168_64;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                a3->f0x168_64 = 0;
                a3->f0x160_32 = 0;
                v68 = sub_144d9c140(8, v66);
                a3->f0x168_64 = v68;
                if (v68 == 0) {
                    __trap("bp");
                }
                a3->f0x160_32 = v64;
            }
            memcpy(a3->f0x168_64, v65, v66);
            a3->f0x164_32 = v64;
        }
        a3->f0x178_16 = a2->f0x178_16;
        a3->f0x170_64 = a2->f0x170_64;
        a3->f0x17c_32 = a2->f0x17c_32;
        a3->f0x184_32 = 0;
        v69 = a2->f0x184_32;
        if (v69 != 0) {
            v70 = (void *)a2->f0x188_64;
            v71 = (uint64_t)v69 << 5;
            if (a3->f0x180_32 < v69) {
                v72 = a3->f0x188_64;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                a3->f0x188_64 = 0;
                a3->f0x180_32 = 0;
                v73 = sub_144d9c140(16, v71);
                a3->f0x188_64 = v73;
                if (v73 == 0) {
                    __trap("bp");
                }
                a3->f0x180_32 = v69;
            }
            memcpy(a3->f0x188_64, v70, v71);
            a3->f0x184_32 = v69;
        }
    }
    a3->f0x190_32 = a2->f0x190_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = a1->f0x34_32;
    v22 = (uint64_t)local_1fc;
L_b31:
    *(uint32_u *)v22 = v21;
    ((void (*)(FD_ANYARGS))sub_14120ddb0)(a4, a3, v22,   &v45);
    return 1;
}
