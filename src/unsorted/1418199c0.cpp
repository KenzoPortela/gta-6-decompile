#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418199c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/140067d10.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140103600.h"
#include "unsorted/1401291e0.h"
#include "unsorted/140216c50.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/1404bf860.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/1404bfe90.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/1409ef500.h"
#include "unsorted/1409ef5a0.h"
#include "unsorted/1409ef630.h"
#include "unsorted/1409ef710.h"
#include "unsorted/140af4350.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140d11850.h"
#include "unsorted/140df9f30.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1410c5bb0.h"
#include "unsorted/1410c5fe0.h"
#include "unsorted/14120e120.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141450340.h"
#include "unsorted/141477510.h"
#include "unsorted/1415a4f20.h"
#include "unsorted/141897770.h"
#include "unsorted/141a4aa00.h"
#include "unsorted/141f86f70.h"
#include "unsorted/141fe58a0.h"
#include "unsorted/142dc90c0.h"
#include "unsorted/142eb5650.h"
#include "unsorted/142eba520.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/1450e0d10.h"

void sub_1418199c0(uint64_t a1, struct s_141819a70_1 *a2, uint64_t a3, struct s_1418199c0_3 *a4)
{
    uint64_t v1, v2;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[15];
    uint8_t local_81[89];

    local_94 = 0;
    local_98 = 0;
    v1 = a4->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_81 & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_81[65] = a4->f0x50_64;
    *(uint64_u *)&local_81[73] = v1;
    *(uint64_u *)&local_81[81] = a4->f0x60_64;
    sub_141819a70(((void *)(a1)), a2, a3, &local_94, ((uint64_t)(&local_98)), ((uint64_t)(local_90)));
    v2 = a4->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int32_t sub_141819a70(void *a1, struct s_141819a70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141819a70_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v13, v16, v17, v19, v20, v22, v23, v30, v31, v33, v34, v38, v42, v49,
        v50, v51, v53, v54, v56, v57, v60, v67, v69, v71, v74, v77, v79, v83, v84, v86, v87, v88, v90,
        v91, v93, v96, v98, v103;
    struct s_141819a70_35 *v3;
    struct s_141819a70_37 *v5;
    struct s_141819a70_39 *v6;
    struct s_14120fdd0_1 *v7;
    uint128_t v8, v18, v29, v52;
    uint16_t v11, v21, v32, v55;
    uint64_t v14, v15, v24, v25, v26, v35, v36, v41, v47, v48, v58, v59, v61, v62, v76, v78, v81, v89,
        v94, v99, v104, v106, v107, v108, v109, v110, v111;
    struct s_141819a70_36 *v27;
    struct s_141f86f70_0 *v28;
    struct s_141819a70_33 *v37;
    void *v39, *v40, *v45, *v46, *v68, *v75, *v82, *v95, *v97, *v100, *v101, *v102;
    struct s_141819a70_34 *v43;
    int32_t v44, v70;
    struct s_141819a70_40 *v63;
    struct s_141819a70_41 *v64;
    uint8_t v65, v66, v80, v85, v92;
    struct s_141819a70_43 *v72;
    struct s_141819a70_44 *v73;
    struct s_1413b3f10_0 *v105;
    uint8_t local_698[92];
    uint8_t local_63c[36];
    uint8_t local_618[20];
    uint8_t local_600[7];
    uint8_t local_5f9[25];
    uint128_t local_5e0;
    uint8_t local_5d0[48];
    uint8_t local_5a0[29];
    uint8_t local_580[32];
    uint8_t local_560[40];
    uint8_t local_538[16];
    uint8_t local_420[32];
    uint8_t local_400[104];
    uint8_t local_398[32];
    uint8_t local_378[320];
    uint8_t local_238[32];
    uint8_t local_218[20];
    uint8_t local_200[20];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_160[15];
    uint8_t local_151[249];

    v1 = (struct s_141819a70_32 *)a6;
    if (((uint32_t)a2->f0x0_8 + 1 - (a2->f0x60_32 == 0) + 1 - (a2->f0x50_64 == 0) == 1 || a2->f0x64_32 != 0) && a3 != 0) {
        *(ptr_u *)&local_63c[4] = a1;
        *(uint64_u *)&local_63c[20] = a3;
        sub_140216c50(((struct s_140216c50_0 *)(local_398)), 0);
        v2 = a2->f0x60_32;
        if (v2 == 0) {
            if (a2->f0x0_8 != 1) {
                v3 = (struct s_141819a70_35 *)a2->f0x50_64;
                if (v3 == NULL) {
                    if (a2->f0x30_64 != 0 && a2->f0x38_64 != 0) {
                        v4 = a2->f0x6c_32;
                        if (v4 != 0) {
                            v5 = (struct s_141819a70_37 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v4);
                            if (v5 != NULL) {
                                v6 = ((struct s_1400b1780_35 *)(*(ptr_u *)(v5->f0x198_64 + 16)));
                                v7 = (struct s_14120fdd0_1 *)sub_140dfa990(v6->f0x60_32, ((void *)(v6->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 48)));
                                if (v7 != NULL) {
                                    sub_14120fdd0(((struct s_140216c50_0 *)(local_580)), v7);
                                    v8 = *(uint128_u *)local_580;
                                    v9 = *(uint32_u *)&local_580[28];
                                    v10 = *(uint32_u *)&local_580[24];
                                    *(uint64_u *)&local_398[16] = *(uint64_u *)&local_580[16];
                                    *(uint128_t *)local_398 = v8;
                                    if (((v10 > 40) | (v9 == 0)) == 0) {
                                        memcpy(local_378, local_560, (uint64_t)v9 << 3);
                                    }
                                    *(uint32_u *)&local_398[24] = v10;
                                    *(uint32_u *)&local_398[28] = v9;
                                    *(uint64_u *)&local_580[24] = 40;
                                    sub_140af4480(((struct s_14082a380_0 *)(local_238)), ((struct s_140058f30_0 *)(local_420)));
                                    v11 = *(uint16_u *)&local_420[24];
                                    v12 = *(uint32_u *)&local_420[28];
                                    *(uint64_u *)&local_238[16] = *(uint64_u *)&local_420[16];
                                    *(uint16_u *)&local_238[24] = v11;
                                    *(uint32_u *)&local_238[28] = v12;
                                    sub_1404bfe90(((struct s_140058f30_0 *)(local_218)), ((struct s_140058f30_0 *)(local_400)));
                                    v13 = *(uint32_u *)&local_400[16];
                                    *(uint32_u *)&local_400[4] = 0;
                                    v14 = *(uint64_u *)&local_400[8];
                                    *(uint32_u *)&local_218[16] = v13;
                                    if (v14 != 0) {
                                        sub_144d9c130(v14);
                                    }
                                    *(uint32_u *)local_400 = 0;
                                    *(uint64_u *)&local_400[8] = 0;
                                    *(uint32_u *)&local_420[4] = 0;
                                    v15 = *(uint64_u *)&local_420[8];
                                    if (v15 != 0) {
                                        sub_144d9c130(v15);
                                    }
                                }
                            }
                            *(uint128_u *)&a2->f0x30_64 = *(uint128_t *)&g_14abb6900;
                            v16 = 0;
                            goto L_b68;
                        }
                    }
                    v17 = a2->f0x64_32;
                    if (v17 == 0) {
                        v16 = 0;
                    } else {
                        sub_140216c50(((struct s_140216c50_0 *)(local_580)), v17);
                        v18 = *(uint128_u *)local_580;
                        v19 = *(uint32_u *)&local_580[28];
                        v20 = *(uint32_u *)&local_580[24];
                        *(uint64_u *)&local_398[16] = *(uint64_u *)&local_580[16];
                        *(uint128_t *)local_398 = v18;
                        if (((v20 > 40) | (v19 == 0)) == 0) {
                            memcpy(local_378, local_560, (uint64_t)v19 << 3);
                        }
                        *(uint32_u *)&local_398[24] = v20;
                        *(uint32_u *)&local_398[28] = v19;
                        *(uint64_u *)&local_580[24] = 40;
                        sub_140af4480(((struct s_14082a380_0 *)(local_238)), ((struct s_140058f30_0 *)(local_420)));
                        v21 = *(uint16_u *)&local_420[24];
                        v22 = *(uint32_u *)&local_420[28];
                        *(uint64_u *)&local_238[16] = *(uint64_u *)&local_420[16];
                        *(uint16_u *)&local_238[24] = v21;
                        *(uint32_u *)&local_238[28] = v22;
                        sub_1404bfe90(((struct s_140058f30_0 *)(local_218)), ((struct s_140058f30_0 *)(local_400)));
                        v23 = *(uint32_u *)&local_400[16];
                        *(uint32_u *)&local_400[4] = 0;
                        v24 = *(uint64_u *)&local_400[8];
                        *(uint32_u *)&local_218[16] = v23;
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                        *(uint32_u *)local_400 = 0;
                        *(uint64_u *)&local_400[8] = 0;
                        *(uint32_u *)&local_420[4] = 0;
                        v25 = *(uint64_u *)&local_420[8];
                        if (v25 == 0) {
                            v16 = (v25 & 0xffffffffffffff00) | 1;
                        } else {
                            sub_144d9c130(v25);
                            v26 = __clobbered_rcx;
                            v16 = (v26 & 0xffffffffffffff00) | 1;
                        }
                    }
                } else {
                    v27 = (struct s_141819a70_36 *)sub_144eaa5c0(v3->f0x9c_32);
                    if (v27 == NULL) goto L_b116;
                    v28 = (struct s_141f86f70_0 *)v27->f0x1f08_64;
                    if (v28 == NULL) goto L_b116;
                    sub_141f86f70(v28, ((struct s_140216c50_0 *)(local_398)));
                    v16 = 0;
                }
            } else {
                if (a2->f0x20_64 == 0) goto L_b116;
                sub_1404bfe40(((struct s_1404bfe40_0 *)(local_580)), ((struct s_1404bfaf0_2 *)(((char *)((void *)a2)) + 8)));
                v29 = *(uint128_u *)local_580;
                v30 = *(uint32_u *)&local_580[28];
                v31 = *(uint32_u *)&local_580[24];
                *(uint64_u *)&local_398[16] = *(uint64_u *)&local_580[16];
                *(uint128_t *)local_398 = v29;
                if (((v31 > 40) | (v30 == 0)) == 0) {
                    memcpy(local_378, local_560, (uint64_t)v30 << 3);
                }
                *(uint32_u *)&local_398[24] = v31;
                *(uint32_u *)&local_398[28] = v30;
                *(uint64_u *)&local_580[24] = 40;
                sub_140af4480(((struct s_14082a380_0 *)(local_238)), ((struct s_140058f30_0 *)(local_420)));
                v32 = *(uint16_u *)&local_420[24];
                v33 = *(uint32_u *)&local_420[28];
                *(uint64_u *)&local_238[16] = *(uint64_u *)&local_420[16];
                *(uint16_u *)&local_238[24] = v32;
                *(uint32_u *)&local_238[28] = v33;
                sub_1404bfe90(((struct s_140058f30_0 *)(local_218)), ((struct s_140058f30_0 *)(local_400)));
                v34 = *(uint32_u *)&local_400[16];
                *(uint32_u *)&local_400[4] = 0;
                v35 = *(uint64_u *)&local_400[8];
                *(uint32_u *)&local_218[16] = v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)local_400 = 0;
                *(uint64_u *)&local_400[8] = 0;
                *(uint32_u *)&local_420[4] = 0;
                v36 = *(uint64_u *)&local_420[8];
                if (v36 == 0) {
                    v16 = 0;
                } else {
                    sub_144d9c130(v36);
                    v16 = 0;
                }
            }
        } else {
            v37 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
            if (v37 == NULL) goto L_b116;
            if (v37->f0x20_8 != 1 || v37->f0x21_8 == 1) {
                v38 = v37->f0x14_32;
                if (v38 == 0) goto L_b116;
                v39 = (void *)v37->f0x18_64;
                v40 = *(ptr_u *)&g_14ab83ec0;
                v41 = 0;
                for (;;) {
                    v42 = *(uint32_u *)(((char *)(v39)) + v41);
                    v43 = ((struct s_1404be590_36 *)(((char *)(v40)) + v42));
                    if (*(uint32_u *)((v42 != 0 ? (uint64_t)v43 : (uint64_t)v42) + 32) == v2) break;
                    v41 = v41 + 4;
                    if ((uint64_t)v38 << 2 == v41) goto L_b116;
                }
            } else {
                v44 = v37->f0x14_32 - 1;
                if (v44 < 0) goto L_b116;
                v45 = (void *)v37->f0x18_64;
                v46 = *(ptr_u *)&g_14ab83ec0;
                v47 = 0;
                v48 = (uint32_t)v44;
                for (;;) {
                    v49 = (uint32_t)(v47 + v48) >> 1;
                    v50 = *(uint32_u *)(((char *)(v45)) + ((uint64_t)v49 << 2));
                    v43 = ((struct s_1404be590_36 *)(((char *)(v46)) + v50));
                    v51 = *(uint32_u *)((v50 != 0 ? (uint64_t)v43 : (uint64_t)v50) + 32);
                    if (v51 == v2) break;
                    if (v51 > v2) {
                        v48 = v49 - 1;
                    } else {
                        v47 = v49 + 1;
                    }
                    if ((int32_t)v47 > (int32_t)v48) goto L_b116;
                }
            }
            if (v43 == NULL || v43->f0x19_8 != 1) goto L_b116;
            sub_1418999c0(((struct s_140216c50_0 *)(local_580)), v43);
            v52 = *(uint128_u *)local_580;
            v53 = *(uint32_u *)&local_580[28];
            v54 = *(uint32_u *)&local_580[24];
            *(uint64_u *)&local_398[16] = *(uint64_u *)&local_580[16];
            *(uint128_t *)local_398 = v52;
            if (((v54 > 40) | (v53 == 0)) == 0) {
                memcpy(local_378, local_560, (uint64_t)v53 << 3);
            }
            *(uint32_u *)&local_398[24] = v54;
            *(uint32_u *)&local_398[28] = v53;
            *(uint64_u *)&local_580[24] = 40;
            sub_140af4480(((struct s_14082a380_0 *)(local_238)), ((struct s_140058f30_0 *)(local_420)));
            v55 = *(uint16_u *)&local_420[24];
            v56 = *(uint32_u *)&local_420[28];
            *(uint64_u *)&local_238[16] = *(uint64_u *)&local_420[16];
            *(uint16_u *)&local_238[24] = v55;
            *(uint32_u *)&local_238[28] = v56;
            sub_1404bfe90(((struct s_140058f30_0 *)(local_218)), ((struct s_140058f30_0 *)(local_400)));
            v57 = *(uint32_u *)&local_400[16];
            *(uint32_u *)&local_400[4] = 0;
            v58 = *(uint64_u *)&local_400[8];
            *(uint32_u *)&local_218[16] = v57;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)local_400 = 0;
            *(uint64_u *)&local_400[8] = 0;
            *(uint32_u *)&local_420[4] = 0;
            v59 = *(uint64_u *)&local_420[8];
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            v60 = *(uint32_u *)&local_398[28];
            if (v60 == 0) {
                v16 = 0;
            } else {
                v61 = 32;
                for (;;) {
                    v62 = (uint64_t)local_698 + v61 + 768;
                    if ((uint8_t)sub_140d157e0(((struct s_140531b60_38 *)(*(uint64_u *)v62))) != 0) break;
                    if (v61 - ((uint64_t)v60 << 3) == 24) {
                        v16 = 0;
                        goto L_b68;
                    }
                    v61 = v61 + 8;
                }
                sub_141017e90(((struct s_140216c50_0 *)(local_398)));
                v63 = ((struct s_14003aff0_32 *)(*(ptr_u *)v62));
                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                sub_1404bf860(local_580, v63->f0x20_32);
                sub_141019110(((struct s_140216c50_0 *)(local_398)), local_580, ((uint64_t)(local_188)));
                v16 = 0;
            }
        }
    L_b68:
        v64 = ((struct s_141819a70_41 *)(*(ptr_u *)local_398));
        if (v64 != NULL) {
            if (a2->f0x5c_32 == 0) {
                a2->f0x5c_32 = *(uint32_u *)&local_238[16];
            }
            v65 = a2->f0x81_8;
            *(uint32_u *)&local_698[88] = v16;
            v66 = v65 ^ 1;
            v67 = (uint32_t)sub_142ebdab0(v66);
            if (a2->f0x28_8 != 0) {
                v67 = a2->f0x2c_32;
            }
            v68 = (void *)a5;
            if (a2->f0x40_64 == 0 || a2->f0x48_64 == 0) {
                sub_142ebdac0(((void *)(*(uint64_u *)(*(uint64_u *)&local_63c[4] + 8))), v64->f0x20_32, ((struct s_142ebdac0_2 *)(v64->f0x28_64)), ((char *)((void *)a2)) + 64);
            }
            *(uint32_u *)a4 = v64->f0x20_32;
            sub_142ebdb30(((struct class_14671a1e0 *)(local_580)), a2, ((struct s_140115030_32 *)(v64->f0x28_64)), ((struct s_142ebe170_1 *)(local_398)));
            v69 = *(uint32_u *)local_580;
            *(uint32_u *)v68 = v69;
            v70 = a2->f0x74_32;
            if (v70 >= 1) {
                if (v69 == 0) goto L_b116;
                if ((uint8_t)sub_142ebdc10(v69) == 0) goto L_b116;
            }
            a2->f0x80_8 = (a2->f0x80_8 & 0xf9) | 2;
            v71 = *(uint32_u *)v68;
            if (v71 != 0) {
                local_198 = *(uint128_t *)&g_14abb6900;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->ctor_2(v71, (int64_t)v70, a2->f0x70_32, ((uint64_t)(&local_198)), 0);
                sub_1415a4f20(((struct s_1415a4f20_0 *)(*(uint64_u *)&local_63c[20])), ((struct s_1408f87b0_0 *)(local_580)), a2->f0x80_8);
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->dtor();
            }
            v72 = (struct s_141819a70_43 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), *(uint32_u *)a4);
            if (v72 != NULL) {
                if (((v67 == 0) | v66) == 0) {
                    v73 = (struct s_141819a70_44 *)v72->f0x0_64;
                    if ((uint8_t)sub_141450340(((void *)(v73->f0x28_64)), v73->f0x30_16) == 0) goto L_b116;
                }
                v74 = a2->f0x6c_32;
                v75 = *(ptr_u *)(*(uint64_u *)&local_63c[4] + 8);
                v76 = VCALL(v75, 1)(v75);
                v77 = a2->f0x78_32;
                if (v77 != 0xa1212100) {
                    v78 = v77;
                } else {
                    sub_142ebdc40(local_580, ((struct class_146393b60 *)(*(uint64_u *)(*(uint64_u *)&local_63c[4] + 8))), v72, v74 == (uint32_t)v76);
                    v79 = *(uint32_u *)local_580;
                    a2->f0x78_32 = v79;
                    v78 = v79;
                }
                if ((uint8_t)sub_142ebdcd0(((struct class_146393b60 *)(*(uint64_u *)(*(uint64_u *)&local_63c[4] + 8))), *(uint32_u *)a4, ((char *)((void *)a2)) + 64, v78) != 0) {
                    v80 = (uint8_t)*(uint32_u *)&local_698[88] & (*(uint32_u *)&local_398[28] == 0);
                    ((struct class_146396a20 *)((struct class_146396a20 *)local_5a0))->ctor();
                    v81 = sub_1408f9e50(v72->f0x10_32);
                    if ((uint8_t)v81 != 0) {
                        *(uint32_u *)&local_5a0[12] = a2->f0x5c_32;
                        if (a2->f0x81_8 == 0) {
                            v82 = *(ptr_u *)(*(uint64_u *)&local_63c[4] + 8);
                            *(uint32_u *)&local_5a0[16] = (uint32_t)VCALL(v82, 1)(v82);
                        }
                        *(uint32_u *)&local_5a0[20] = a2->f0x6c_32;
                        *(uint8_t *)&local_5a0[28] = *(uint8_t *)&local_238[22];
                        *(uint32_u *)&local_5a0[24] = *(uint32_u *)&local_238[28];
                        v81 = sub_1408f9e50(v72->f0x10_32);
                    }
                    local_1a8 = *(uint128_u *)&a2->f0x30_64;
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->ctor_4(v72->f0x8_32, 1, ((char *)((void *)a2)) + 64, a2->f0x78_32, 0, a2->f0x70_32, ((uint64_t)(&local_1a8)), (uint8_t)v81 != 0 ? (uint64_t)local_5a0 : 0, v80);
                    if (v80 == 0) {
                        *(uint8_t *)&local_400[103] = 1;
                        v83 = v72->f0x8_32;
                        v84 = *(uint32_u *)(*(uint64_u *)local_398 + 112);
                        *(uint64_u *)local_618 = 0xa121210000000000;
                        *(uint64_u *)&local_618[8] = 0;
                        *(uint32_u *)&local_618[16] = 0;
                        ((struct class_14655d110 *)((struct class_14655d110 *)local_600))->ctor_3(0, 0);
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_5e0)), 0);
                        *(uint128_u *)local_5d0 = 0;
                        v85 = (uint8_t)sub_141fe58a0(((struct s_141fe58a0_0 *)(local_398)));
                        *(uint8_t *)&local_698[88] = v85;
                        if (v85 != 0) {
                            if ((uint8_t)sub_142ebdd20(((struct s_142ebdd20_0 *)(local_618)), v84, v83) == 0) goto L_b140;
                        }
                        v86 = *(uint32_u *)&local_398[28];
                        *(uint32_u *)&local_63c[16] = v83;
                        if (*(uint32_u *)local_5d0 >= v86) {
                            v87 = v86;
                        } else {
                            sub_1409ef630(((struct s_140058f30_0 *)(local_5d0)), v86);
                            v87 = *(uint32_u *)&local_398[28];
                        }
                        v88 = *(uint8_t *)&local_698[88] + v87;
                        if (*(uint32_u *)local_538 < v88) {
                            sub_1409ef630(((struct s_140058f30_0 *)(local_538)), v88);
                            v87 = *(uint32_u *)&local_398[28];
                        }
                        if (v87 != 0) {
                            *(uint64_u *)&local_63c[28] = (uint64_t)v87 << 3;
                            v89 = 0;
                            v90 = v84;
                            for (;;) {
                                v91 = *(uint32_u *)(*(uint64_u *)(local_698 + v89 + 800) + 32);
                                *(uint64_u *)local_200 = 0xa121210000000000;
                                *(uint64_u *)&local_200[8] = 0;
                                *(uint32_u *)&local_200[16] = 0;
                                ((struct class_14655d110 *)((struct class_14655d110 *)local_1e8))->ctor_3(0, 0);
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1c8)), 0);
                                v92 = *(uint8_t *)&local_698[88];
                                local_1b8 = 0;
                                if (v92 != 0) {
                                    sub_141a4aa00(((struct s_140500000_0 *)(&g_14abb6920)), local_63c, v91, v90);
                                    if (*(uint32_u *)local_63c != 0xa1212100) {
                                        if ((uint8_t)sub_142ebdd20(((struct s_142ebdd20_0 *)(local_200)), v91, v90) == 0) break;
                                        v93 = *(uint32_u *)&local_5d0[4];
                                        if (v93 == *(uint32_u *)local_5d0) {
                                            sub_1409ef630(((struct s_140058f30_0 *)(local_5d0)), (v93 < 2 ? 1 : v93 >> 1) + v93);
                                            v94 = *(uint32_u *)&local_5d0[4];
                                        } else {
                                            v94 = v93;
                                        }
                                        v95 = *(ptr_u *)&local_5d0[8];
                                        *(uint32_u *)&local_5d0[4] = v94 + 1;
                                        goto L_b110;
                                    }
                                }
                                sub_141a4aa00(((struct s_140500000_0 *)(&g_14abb6920)), local_63c, v91, *(uint32_u *)&local_63c[16]);
                                if (*(uint32_u *)local_63c == 0xa1212100 || ((v91 == v90) & *(uint8_t *)&local_698[88]) != 0) goto continue_b112;
                                if ((uint8_t)sub_142ebdd20(((struct s_142ebdd20_0 *)(local_200)), v91, *(uint32_u *)&local_63c[16]) == 0) break;
                                v96 = *(uint32_u *)&local_538[4];
                                if (v96 == *(uint32_u *)local_538) {
                                    sub_1409ef630(((struct s_140058f30_0 *)(local_538)), (v96 < 2 ? 1 : v96 >> 1) + v96);
                                    v94 = *(uint32_u *)&local_538[4];
                                    v95 = *(ptr_u *)&local_538[8];
                                    *(uint32_u *)&local_538[4] = v94 + 1;
                                } else {
                                    v94 = v96;
                                    v95 = *(ptr_u *)&local_538[8];
                                    *(uint32_u *)&local_538[4] = v94 + 1;
                                }
                            L_b110:
                                if (v95 != NULL) {
                                    v97 = ((char *)(v95)) + (uint64_t)(uint32_t)v94 * 88;
                                    sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v97)), ((struct s_1409ef5a0_0 *)(local_200)));
                                    *(uint128_u *)(((char *)(v97)) + 56) = local_1c8;
                                    sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v97)) + 72)), ((struct s_1400095e0_32 *)(&local_1b8)));
                                    v90 = v90;
                                }
                            continue_b112:
                                sub_140bfec60(((struct s_140058f30_0 *)(&local_1b8)));
                                ((struct class_14655d110 *)((struct class_14655d110 *)local_1e8))->dtor();
                                v89 = v89 + 8;
                                if (*(uint64_u *)&local_63c[28] == v89) goto L_b124;
                            }
                            sub_140bfec60(((struct s_140058f30_0 *)(&local_1b8)));
                            ((struct class_14655d110 *)((struct class_14655d110 *)local_1e8))->dtor();
                            goto L_b140;
                        }
                    L_b124:
                        if (*(uint8_t *)&local_698[88] != 0) {
                            v98 = *(uint32_u *)&local_538[4];
                            if (v98 == *(uint32_u *)local_538) {
                                sub_1409ef630(((struct s_140058f30_0 *)(local_538)), (v98 > 1 ? v98 >> 1 : 1) + v98);
                                v99 = *(uint32_u *)&local_538[4];
                            } else {
                                v99 = v98;
                            }
                            v100 = *(ptr_u *)&local_538[8];
                            *(uint32_u *)&local_538[4] = v99 + 1;
                            if (v100 != NULL) {
                                v101 = ((char *)(v100)) + (uint64_t)(uint32_t)v99 * 88;
                                sub_1409ef710(((struct s_1409ef5a0_0 *)(v101)), ((struct s_1409ef5a0_0 *)(local_618)));
                                v102 = ((char *)(v101)) + 72;
                                *(uint128_u *)(((char *)(v101)) + 56) = local_5e0;
                                *(uint128_u *)v102 = 0;
                                sub_1410c5fe0(((struct s_140253d00_0 *)(v102)), ((struct s_140058f30_0 *)(local_5d0)));
                            }
                        }
                        sub_140bfec60(((struct s_140058f30_0 *)(local_5d0)));
                        ((struct class_14655d110 *)((struct class_14655d110 *)local_600))->dtor();
                        goto L_14181a8ee;
                    L_b140:
                        sub_140bfec60(((struct s_140058f30_0 *)(local_5d0)));
                        ((struct class_14655d110 *)((struct class_14655d110 *)local_600))->dtor();
                        v103 = 0;
                        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->dtor();
                        goto L_b117;
                    }
                L_14181a8ee:
                    if ((uint8_t)sub_1410c5bb0(((struct s_1410c5bb0_0 *)(*(uint64_u *)&local_63c[20])), ((struct class_14671a1e0 *)(local_580)), a2->f0x80_8) == 0) {
                        v103 = 0;
                        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->dtor();
                        goto L_b117;
                    }
                    *(uint64_u *)local_618 = *(uint64_u *)&local_63c[4];
                    *(uint32_u *)&local_618[8] = *(uint32_u *)a4;
                    v104 = v1->f0x58_64;
                    if (v104 != 0) {
                        ((fn_t)v104)((uint64_t)local_5f9 & 0xfffffffffffffff0, ((uint64_t)v1 + 15) & 0xfffffffffffffff0);
                    }
                    v105 = ((struct s_1413b3f10_0 *)(*(ptr_u *)&local_63c[20]));
                    *(uint64_u *)&local_5d0[24] = v1->f0x50_64;
                    *(uint64_u *)&local_5d0[32] = v104;
                    v106 = (uint64_t)local_151 & 0xfffffffffffffff0;
                    *(uint64_u *)&local_5d0[40] = v1->f0x60_64;
                    if (v106 != 0) {
                        *(uint32_u *)(v106 + 8) = *(uint32_u *)&local_618[8];
                        *(uint64_u *)v106 = *(uint64_u *)local_618;
                        v107 = *(uint64_u *)&local_5d0[32];
                        if (v107 != 0) {
                            ((fn_t)v107)(v106 + 16, (uint64_t)local_5f9 & 0xfffffffffffffff0);
                            v105 = ((struct s_1413b3f10_0 *)(*(ptr_u *)&local_63c[20]));
                        }
                        *(uint64_u *)(v106 + 96) = *(uint64_u *)&local_5d0[24];
                        *(uint64_u *)(v106 + 104) = v107;
                        *(uint64_u *)(v106 + 112) = *(uint64_u *)&local_5d0[40];
                    }
                    *(ptr_u *)&local_151[225] = (void *)sub_142ebdd90;
                    *(ptr_u *)&local_151[233] = (void *)sub_142dc98f0;
                    *(ptr_u *)&local_151[241] = (void *)sub_142dc9950;
                    sub_1413b3f10(v105, ((struct s_1413b3e70_2 *)(local_160)), 0, 0);
                    v108 = *(uint64_u *)&local_5d0[40];
                    if (v108 == 0) {
                        v103 = (v106 & 0xffffffffffffff00) | 1;
                    } else {
                        ((fn_t)v108)((uint64_t)local_5f9 & 0xfffffffffffffff0);
                        v103 = (v106 & 0xffffffffffffff00) | 1;
                    }
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_580))->dtor();
                    goto L_b117;
                }
            }
        }
    L_b116:
        sub_142ebda60(((struct class_14671a1e0 *)(local_580)), v1);
        v103 = 0;
    L_b117:
        *(uint32_u *)&local_218[4] = 0;
        v109 = *(uint64_u *)&local_218[8];
        if (v109 != 0) {
            sub_144d9c130(v109);
        }
        *(uint32_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0;
        *(uint32_u *)&local_238[4] = 0;
        v110 = *(uint64_u *)&local_238[8];
        if (v110 != 0) {
            sub_144d9c130(v110);
        }
    } else {
        sub_142ebda60(((struct class_14671a1e0 *)(local_580)), v1);
        v103 = 0;
    }
    v111 = v1->f0x60_64;
    if (v111 != 0) {
        ((fn_t)v111)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    return v103;
}
