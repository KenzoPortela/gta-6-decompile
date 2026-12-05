#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444e9c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/14020a340.h"
#include "unsorted/14020c490.h"
#include "unsorted/140350170.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1407ba630.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140af8330.h"
#include "unsorted/140d6b460.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/14194d380.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141a8b1f0.h"
#include "unsorted/141a8c6c0.h"
#include "unsorted/141aaba00.h"
#include "unsorted/142b6cd40.h"
#include "unsorted/1430527d0.h"
#include "unsorted/143064f60.h"
#include "unsorted/143064f90.h"
#include "unsorted/143065240.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145430d40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145712dc0.h"
#include "unsorted/14581e2f0.h"
#include "unsorted/1458e3040.h"
#include "unsorted/14598ee90.h"
#include "unsorted/145c064f0.h"

void sub_1444e9c40(struct s_1444e9c40_0 *a1, struct s_1444e9c40_1 *a2)
{
    uint64_t v1, v2, v3, v11, v12, v25, v26, v32, v34, v36, v40, v41, v50, v57, v58, v59, v61, v75, v76,
        v80, v81, v85, v86, v89, v92;
    struct s_14598fe20_1 *v4;
    uint32_t v5, v8, v14, v17, v18, v19, v22, v24, v29, v33, v35, v38, v39, v42, v43, v44, v45, v49, v52,
        v53, v54, v55, v66, v69, v71, v88, v90, v97, v98;
    struct s_1444e9c40_33 *v6, *v9;
    int32_t v7, v16, v21, v30, v46;
    void *v10, *v62, *v63, *v64, *v65, *v67, *v68, *v74, *v78, *v79, *v91;
    struct s_14598fe20_1 *v13;
    struct s_1444e9c40_34 *v15;
    struct s_1444e9c40_35 *v20, *v23;
    struct s_1444e9c40_36 *v27;
    struct s_1444e9c40_37 *v28;
    int64_t v31, v48;
    struct s_1444e9c40_38 *v37;
    uint8_t v47, v72;
    struct s_1444e9c40_39 *v51;
    struct s_1444e9c40_45 *v56;
    bool v60;
    float v70;
    uint128_t v73, v84;
    struct s_14096b6e0_1 *v77;
    struct s_1444e9c40_46 *v82;
    struct s_1444e9c40_47 *v83;
    struct s_1444e9c40_40 *v87;
    struct s_1444e9c40_41 *v93;
    struct s_1444e9c40_42 *v94;
    struct s_1444e9c40_43 *v95;
    struct s_1444e9c40_44 *v96;
    uint8_t local_1e8[76];
    uint8_t local_19c[8];
    uint8_t local_188[104];
    uint8_t local_120[8];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c0[8];
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_188[80] = a1->f0x0_32;
    *(uint64_u *)&local_188[96] = a1->f0x4_32;
    *(uint64_u *)&local_188[72] = a1->f0x8_32;
    v1 = a1->f0xc_32;
    *(uint64_u *)local_120 = 16;
    *(uint64_u *)&local_188[88] = v1;
    *(uint64_u *)local_19c = 3;
    *(uint64_u *)local_c0 = 3;
    v2 = a2->f0x4_64;
    v3 = a2->f0xc_64;
    *(uint64_u *)local_188 = v2;
    *(uint64_u *)&local_188[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_14598fe20_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_188)));
        if (v4 != NULL) {
            sub_14598fe20(((struct s_140001550_33 *)(local_19c)), v4);
            goto L_b5;
        }
    }
    v5 = a2->f0x14_32;
    if (v5 == 0) {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_188)), 0);
        sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 24)), ((struct s_1405f0ff0_0 *)(local_188)));
        local_d8 = *(uint128_u *)local_188;
        sub_143064f90(((struct s_140001550_33 *)(local_c0)), ((struct s_140007b80_0 *)(&local_d8)));
    } else {
        sub_143064f60(((struct s_140001550_33 *)(local_120)), v5);
    }
L_b5:
    v6 = (struct s_1444e9c40_33 *)a2->f0x28_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                v9 = (struct s_1444e9c40_33 *)a2->f0x28_64;
                v10 = ((char *)((void *)v9)) + v9->f0x10_32 * v8;
                v11 = *(uint64_u *)(((char *)(v10)) + 40);
                v12 = *(uint64_u *)(((char *)(v10)) + 48);
                *(uint64_u *)local_188 = v11;
                *(uint64_u *)&local_188[8] = v12;
                if (v11 == 0) goto continue_b10;
                v13 = (struct s_14598fe20_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_188)));
                if (v13 != NULL) {
                    sub_14598fe20(((struct s_140001550_33 *)(local_19c)), v13);
                }
            continue_b10:
                v14 = v8 + 1;
                v8 = v14;
            } while ((uint32_t)v7 != v8);
        }
    }
    v15 = (struct s_1444e9c40_34 *)a2->f0x30_64;
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        if (v16 >= 1) {
            v17 = 0;
            do {
                v18 = *(uint32_u *)(((char *)((void *)v15)) + v15->f0x10_32 * v17 + 40);
                if (v18 != 0) {
                    sub_143064f60(((struct s_140001550_33 *)(local_120)), v18);
                }
                v19 = v17 + 1;
                v17 = v19;
            } while ((uint32_t)v16 != v17);
        }
    }
    v20 = (struct s_1444e9c40_35 *)a2->f0x38_64;
    if (v20 != NULL) {
        v21 = v20->f0x8_32;
        if (v21 >= 1) {
            v22 = 0;
            do {
                v23 = (struct s_1444e9c40_35 *)a2->f0x38_64;
                local_88 = *(uint128_u *)(((char *)((void *)v23)) + v23->f0x10_32 * v22 + 40);
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_188)), 0);
                sub_1410ff7b0(((struct s_14007c4d0_32 *)(&local_88)), ((struct s_1405f0ff0_0 *)(local_188)));
                local_d8 = *(uint128_u *)local_188;
                sub_143064f90(((struct s_140001550_33 *)(local_c0)), ((struct s_140007b80_0 *)(&local_d8)));
                v24 = v22 + 1;
                v22 = v24;
            } while ((uint32_t)v21 != v22);
        }
    }
    if ((a2->f0x1_8 & 4) != 0) {
        if ((*(uint32_u *)&local_120[4] | *(uint32_u *)&local_19c[4]) != 0) {
            v25 = (*(uint64_u *)&local_188[88] << 32) + *(uint64_u *)&local_188[72];
            v26 = (*(uint64_u *)&local_188[96] << 32) | *(uint64_u *)&local_188[80];
            *(uint64_u *)local_188 = v26;
            *(uint64_u *)&local_188[8] = v25;
            if (v26 != 0) {
                v27 = (struct s_1444e9c40_36 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
                if (v27 != NULL) {
                    v28 = (struct s_1444e9c40_37 *)sub_140d6b730(v27->f0x9c_32, 0, 0);
                    if (v28 != NULL) {
                        if (v28->f0x140_16 != 0) {
                            v29 = *(uint32_u *)&local_19c[4];
                            v30 = v29 - 1;
                            if (v30 < 0) {
                                *(uint32_u *)&local_1e8[72] = 0;
                            } else {
                                *(uint32_u *)&local_1e8[72] = 0;
                                v31 = (uint64_t)(uint32_t)v30 + 1;
                                v32 = v29;
                                v33 = v29;
                                for (;;) {
                                    v34 = (uint64_t)local_1e8 + (v31 << 2) + 80;
                                    v35 = *(uint32_u *)v34;
                                    v36 = (uint64_t)v35 & 0x1ffff;
                                    if (v36 != 0x1ffff) {
                                        v37 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                                        if (v37 != NULL) {
                                            v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                                            if (((v38 >> 17) & 0x3ff) == v35 >> 22 && (v39 = v37->f0x30_32, (v38 & v39) == v39)) {
                                                v40 = v37->f0x0_64;
                                                if (v40 != 0) {
                                                    v41 = v28->f0x138_64;
                                                    if ((uint8_t)sub_1458e3040(((void *)(v41)), v28->f0x140_16, ((void *)(v40 + (uint32_t)v36 * v37->f0x8_32))) == 0) {
                                                        v42 = v32;
                                                        goto continue_b37;
                                                    }
                                                    v43 = v32 - 1;
                                                    if (v33 != (uint32_t)v32) {
                                                        v44 = *(uint32_u *)(local_1e8 + ((uint64_t)v43 << 2) + 84);
                                                        *(uint32_u *)v34 = v44;
                                                        v41 = v44;
                                                    }
                                                    *(uint32_u *)&local_19c[4] = v43;
                                                    *(uint32_u *)&local_1e8[72] = (v41 & 0xffffffffffffff00) | 1;
                                                    v42 = v43;
                                                    goto continue_b37;
                                                }
                                            }
                                        }
                                    }
                                    v42 = v32;
                                continue_b37:
                                    if (v31 > 1) {
                                        v31 = v31 - 1;
                                        v32 = v42;
                                        v33 = v33 - 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            v45 = *(uint32_u *)&local_120[4];
                            v46 = v45 - 1;
                            if (v46 < 0) {
                                v47 = *(uint32_u *)&local_1e8[72];
                            } else {
                                v48 = (uint64_t)(uint32_t)v46 + 1;
                                v49 = v45;
                                v47 = *(uint32_u *)&local_1e8[72];
                                for (;;) {
                                    v50 = (uint64_t)local_1e8 + (v48 << 2) + 204;
                                    v51 = (struct s_1444e9c40_39 *)sub_1404cdb40(v27, *(uint32_u *)v50);
                                    if (v51 == NULL || !(((uint32_t)28 >> (v51->f0x30_32 & 0x1f)) & 1)) goto continue_b50;
                                    if ((uint8_t)sub_1458e3040(((void *)(v28->f0x138_64)), v28->f0x140_16, v51) == 0) goto continue_b50;
                                    v52 = *(uint32_u *)&local_120[4];
                                    v53 = v52 - 1;
                                    if (v49 != v52) {
                                        *(uint32_u *)v50 = *(uint32_u *)(local_1e8 + ((uint64_t)v53 << 2) + 208);
                                    }
                                    *(uint32_u *)&local_120[4] = v53;
                                    v47 = 1;
                                continue_b50:
                                    if (v48 > 1) {
                                        v48 = v48 - 1;
                                        v49 = v49 - 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((v47 & 1) != 0) {
                                sub_145712dc0(v28, 7);
                            }
                        }
                    }
                }
            }
        }
    }
    v54 = a2->f0x0_32;
    if ((((*(uint32_u *)&local_120[4] | *(uint32_u *)&local_19c[4] | *(uint32_u *)&local_c0[4]) == 0) & ((int8_t)v54 > -1)) != 0) {
        return;
    }
    if (!((v54 >> 11) & 1)) {
        v55 = v54 << 7;
        v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v57 = v56->f0x20_64;
        for (;;) {
            if ((uint32_t)v57 == 0x1fffe) break;
            v58 = (uint64_t)(uint32_t)v57 << 2;
            v59 = v56->f0x20_64;
            v60 = v57 == v59;
            v56->f0x20_64 = v60 ? (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000) : v59;
            if (v57 == v59) {
                v56->f0x10_32 = v56->f0x10_32 + 1;
                v61 = v56->f0x28_64 + v58;
                *(uint32_u *)v61 = *(uint32_u *)v61 | v56->f0x30_32;
                v62 = (void *)v56->f0x0_64;
                if (v62 == NULL) break;
                v63 = ((char *)(v62)) + v56->f0x8_32 * (uint32_t)v57;
                if (v56->f0x18_64 != 0) {
                    sub_14004c030(v56, v63);
                }
                ((struct class_1463bf710 *)((struct class_1463bf710 *)v63))->ctor_2(((struct s_140001550_33 *)(local_19c)), (((v54 << 6) & 0x80000) | (uint32_t)(((v55 & 0x8000) | (((v54 << 5) & 0x1000) | (((v54 & 0x4c) << 4) | ((v55 & 0x100) | (v54 & 1))))) + ((uint64_t)((v54 >> 5) & 1) << 1))) ^ 0x400, 0);
                v64 = ((char *)(v63)) + 360;
                if ((void *)v64 != local_120) {
                    v65 = ((char *)(v63)) + 364;
                    *(uint32_u *)v65 = 0;
                    v66 = *(uint32_u *)&local_120[4];
                    if (v66 != 0) {
                        if (*(uint32_u *)v64 < v66) {
                            *(uint32_u *)v64 = v66;
                        }
                        memcpy(((char *)(v63)) + 368, local_118, (uint64_t)v66 << 2);
                        *(uint32_u *)v65 = v66;
                    }
                }
                v67 = ((char *)(v63)) + 432;
                if ((void *)v67 != local_c0) {
                    v68 = ((char *)(v63)) + 436;
                    *(uint32_u *)v68 = 0;
                    v69 = *(uint32_u *)&local_c0[4];
                    if (v69 != 0) {
                        if (*(uint32_u *)v67 < v69) {
                            *(uint32_u *)v67 = v69;
                        }
                        memcpy(((char *)(v63)) + 440, local_b8, (uint64_t)v69 << 4);
                        *(uint32_u *)v68 = v69;
                    }
                }
                v70 = a2->f0x50_f32;
                if (v70 > 0.0f) {
                    *(float_u *)(((char *)(v63)) + 988) = v70;
                }
                v71 = a2->f0x0_32;
                if (((uint8_t)v71 & 1) == 0) {
                    v72 = v71;
                } else {
                    v73 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v73, 0)) & 7) == 0) {
                        v72 = v71;
                    } else {
                        v74 = ((char *)(v63)) + 976;
                        *(uint128_t *)v74 = v_shuffle32x4(v73, *(uint128_u *)v74, 0, 1, 2, 7);
                        v72 = a2->f0x0_32;
                    }
                }
                if ((v72 & 0x10) != 0) {
                    v75 = a2->f0x54_64;
                    v76 = a2->f0x5c_64;
                    *(uint64_u *)local_188 = v75;
                    *(uint64_u *)&local_188[8] = v76;
                    if (v75 != 0) {
                        v77 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_188)));
                        if (v77 != NULL) {
                            v78 = ((char *)((void *)a2)) + 112;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v78)) & 7) != 0) {
                                local_58 = *(uint128_t *)v78;
                                sub_145430d40(((struct s_1400ff690_0 *)(local_188)), v77, &local_58, 1);
                                sub_143053820(((struct class_1463bf710 *)(v63)), ((struct s_1401013c0_1 *)(local_188)));
                                goto L_b108;
                            }
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_188)), v77);
                            sub_143053820(((struct class_1463bf710 *)(v63)), ((struct s_1401013c0_1 *)(local_188)));
                            goto L_b108;
                        }
                    }
                    v79 = ((char *)((void *)a2)) + 112;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v79)) & 7) != 0) {
                        local_68 = *(uint128_t *)v79;
                        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_188)), &local_68);
                        sub_143053820(((struct class_1463bf710 *)(v63)), ((struct s_1401013c0_1 *)(local_188)));
                    }
                }
            L_b108:
                if ((a2->f0x1_8 & 2) != 0) {
                    v80 = (*(uint64_u *)&local_188[88] << 32) + *(uint64_u *)&local_188[72];
                    v81 = (*(uint64_u *)&local_188[96] << 32) | *(uint64_u *)&local_188[80];
                    *(uint64_u *)local_188 = v81;
                    *(uint64_u *)&local_188[8] = v80;
                    if (v81 != 0) {
                        v82 = (struct s_1444e9c40_46 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
                        if (v82 != NULL) {
                            if ((uint8_t)sub_14506d5a0(v82->f0x9c_32) != 0) {
                                v83 = (struct s_1444e9c40_47 *)sub_140871a00();
                                if (v83 != NULL) {
                                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                        sub_1455db8cc(&g_14ab767b8);
                                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                                            *(uint64_u *)&g_14ab767a0 = 0;
                                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                            sub_1455db934(&g_14ab767b8);
                                        }
                                    }
                                    v84 = *(uint128_u *)&g_14ab767a0;
                                    *(uint64_u *)&local_188[48] = *(uint64_u *)&g_14ab767b0;
                                    *(uint128_u *)&local_188[32] = v84;
                                    *(ptr_u *)local_188 = local_188;
                                    *(uint32_u *)&local_188[8] = 0;
                                    *(uint32_u *)&local_188[24] = 0;
                                    *(uint8_t *)&local_188[28] = 0;
                                    *(uint64_u *)&local_188[16] = 0xffffffff00000000;
                                    *(uint32_u *)&local_188[56] = 0;
                                    sub_1451eda70(((struct s_1403315c0_1 *)(local_188)));
                                    ((struct class_146216120 *)((struct class_146216120 *)v83))->ctor(1, ((struct s_1400016d0_33 *)(v63)), 0, 405, ((uint64_t)(local_188)), 0, 0, 0);
                                    v83->f0xfd_8 = 1;
                                    sub_140871790(v82->f0x9c_32, v83);
                                    return;
                                }
                            }
                        }
                    }
                }
                local_78 = *(uint128_u *)a1;
                sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v63)), 40, 0.0, 0, 0, 0, 0, 0);
                return;
            }
            v57 = v60 ? v57 : v59;
        }
        __trap("bp");
    }
    v85 = (*(uint64_u *)&local_188[88] << 32) + *(uint64_u *)&local_188[72];
    v86 = (*(uint64_u *)&local_188[96] << 32) | *(uint64_u *)&local_188[80];
    *(uint64_u *)local_188 = v86;
    *(uint64_u *)&local_188[8] = v85;
    if (v86 == 0) {
        return;
    }
    v87 = (struct s_1444e9c40_40 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
    if (v87 == NULL) {
        return;
    }
    v88 = v87->f0x9c_32;
    v89 = ((uint64_t)(sub_1404dd470(v88)));
    if (v89 == 0) {
        v90 = v88;
    } else {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_188)), 0);
        sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 24)), ((struct s_1405f0ff0_0 *)(local_188)));
        v91 = (void *)(v89 + 400);
        v92 = ((uint64_t)(sub_14194d380(v91)));
        if (*(uint128_t *)local_188 == *(uint128_u *)v92) {
            sub_141aaba00(v91, 1);
        }
        v90 = v87->f0x9c_32;
    }
    v93 = (struct s_1444e9c40_41 *)sub_1450da490(v90);
    if (v93 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v87, v87->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v93 = (struct s_1444e9c40_41 *)sub_1450da490(v87->f0x9c_32);
        if (v93 == NULL) {
            return;
        }
    }
    if ((a2->f0x1_8 & 0x10) != 0) {
        v94 = (struct s_1444e9c40_42 *)v93->f0xb10_64;
        if (v94 == NULL || v94->f0x48_32 == 0) {
            v95 = (struct s_1444e9c40_43 *)sub_141a8b860(v87, 1);
            if (v95 == NULL || (v95->f0x8_8 & 1) != 0) goto L_b73;
        }
        if ((uint8_t)sub_1430652c0(v87, ((struct s_140001550_33 *)(local_19c)), local_120, ((struct s_140001550_33 *)(local_c0))) != 0) {
            return;
        }
    }
L_b73:
    v96 = (struct s_1444e9c40_44 *)sub_141a8c6c0(v93, 0, local_19c);
    if (v96 != NULL) {
        v97 = a2->f0x0_32;
        v98 = ((v97 & 2) >> 1 << 6) + (((v97 << 8) & 0x8000) + ((uint64_t)(v97 & 0xc) << 2)) + 4;
        if (v96->f0x78_32 != v98) {
            v96->f0x78_32 = v98;
        }
        sub_142b6cd40(((struct s_14074ce20_33 *)(v96)), ((struct s_140001550_33 *)(local_120)));
        sub_14581e910(((struct s_140c83dd0_34 *)(v96)), ((struct s_140001550_33 *)(local_c0)));
    }
    return;
}
