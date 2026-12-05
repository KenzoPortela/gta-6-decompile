#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c886d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/140322b60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_141c886d0(void *a1, struct s_141c886d0_1 *a2, struct s_141c886d0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm2;
    uint32_t v1, v3, v6, v8, v9, v11, v12, v15, v20, v25, v26, v31, v33, v38, v44, v48, v64, v65, v66,
        v68, v73, v76, v77, v82, v83, v85, v86, v87;
    uint8_t v2, v53, v57, v60, v72, v79, v80, v81;
    uint64_t v4, v5, v10, v14, v16, v17, v18, v19, v21, v22, v23, v30, v35, v36, v43, v45, v49, v50, v54,
        v55, v59, v69, v70, v71, v74;
    void *v7, *v13, *v24, *v28, *v32, *v37, *v41, *v42, *v46, *v51, *v58, *v63, *v75;
    bool v27, v67;
    struct s_141c886d0_40 *v29;
    uint16_t v34, v39, v40, v47, v56;
    struct s_141c886d0_32 *v52;
    struct s_141c886d0_33 *v61;
    struct s_141c886d0_34 *v62;
    float v78;
    struct s_141c886d0_38 *v84;
    uint8_t local_108[128];
    uint8_t local_88[48];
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
    local_58 = xmm6;
    v1 = a3->f0x8_32 + a3->f0x0_32;
    *(ptr_u *)&local_88[16] = a1;
    *(ptr_u *)&local_88[32] = a3;
    a2->f0x160_32 = v1;
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0;
    a2->f0x90_8 = 0;
    a2->f0x166_16 = 0;
    v2 = a2->f0x184_8;
    a2->f0x184_8 = v2 & 0xfd;
    if ((v2 & 1) != 0) {
        v3 = a3->f0x10_32;
        if (v3 != 0) {
            *(uint32_u *)&local_88[44] = v3;
            v4 = (((uint64_t)(a2->f0x8c_16 - (uint32_t)a2->f0x164_16) << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v5 = (uint64_t)local_108 - v4;
            v6 = a3->f0x8_32;
            *(uint64_u *)&local_88[24] = v5;
            if (v6 == 0) {
                v7 = *(ptr_u *)&local_88[32];
                *(uint32_u *)&local_88[40] = 0;
                v8 = 0;
                v9 = *(uint32_u *)v7 - *(uint32_u *)&local_88[44];
                v10 = *(uint32_u *)&local_88[44];
                *(uint32_u *)&local_88[44] = v8;
            } else {
                v11 = *(uint32_u *)&local_88[44];
                v12 = v6 < v11 ? 0 : v6 - v11;
                if (v12 >= v6) {
                    v13 = *(ptr_u *)&local_88[32];
                    *(uint32_u *)&local_88[40] = 0;
                    v14 = 0;
                    v9 = *(uint32_u *)v13 - *(uint32_u *)&local_88[44];
                } else {
                    v15 = *(uint32_u *)&local_88[44];
                    v16 = *(uint64_u *)(*(uint64_u *)&local_88[32] + 64);
                    v17 = ((uint64_t)v12 << 5) + ((uint64_t)v12 << 6);
                    v18 = v12;
                    v19 = ~(uint64_t)v12;
                    v20 = v15 < v6 ? v15 : v6;
                    for (;;) {
                        if (*(uint8_t *)(v16 + v17 + 90) != 2) goto continue_141c88a88;
                        *(uint32_u *)&local_88[40] = 0;
                        if (v6 <= (uint32_t)v18) {
                            v14 = 0;
                            break;
                        }
                        *(uint32_u *)&local_88[40] = 0;
                        v21 = 0;
                        for (;;) {
                            v22 = *(uint64_u *)(*(uint64_u *)&local_88[32] + 64) + v17;
                            v23 = sub_141c88cc0(*(uint64_u *)(v22 + 32), *(uint8_t *)(v22 + 90));
                            v24 = *(ptr_u *)&local_88[24];
                            *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] + (uint32_t)v23;
                            *(uint64_u *)(v24 + (v21 << 3)) = v22;
                            v14 = v21 + 1;
                            if (v21 - v19 < v6) {
                                v17 = v17 + 96;
                                v21 = v14;
                            } else {
                                break;
                            }
                        }
                        xmm2 = __clobbered_xmm2;
                        break;
                    continue_141c88a88:
                        if (v20 == 1) {
                            *(uint32_u *)&local_88[40] = 0;
                            v14 = 0;
                            break;
                        }
                        v17 = v17 + 96;
                        v18 = v18 + 1;
                        v19 = v19 - 1;
                        v20 = v20 - 1;
                    }
                    v25 = *(uint32_u *)&local_88[44];
                    v26 = v25 - (uint32_t)v14;
                    v27 = v25 == (uint32_t)v14;
                    if (v27) goto L_b3;
                    if (v27) {
                        *(uint32_u *)&local_88[44] = v14;
                        goto L_b3;
                    }
                    v28 = *(ptr_u *)&local_88[32];
                    *(uint32_u *)&local_88[44] = v26;
                    v9 = *(uint32_u *)v28 - v26;
                }
                v10 = *(uint32_u *)&local_88[44];
                *(uint32_u *)&local_88[44] = v14;
            }
            do {
                v29 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_88[32] + 32) + ((uint64_t)v9 << 3));
                v30 = sub_141c88cc0(v29->f0x20_64, v29->f0x5a_8);
                v31 = *(uint32_u *)&local_88[44];
                *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] + (uint32_t)v30;
                v32 = *(ptr_u *)&local_88[24];
                *(uint32_u *)&local_88[44] = v31 + 1;
                *(ptr_u *)(v32 + ((uint64_t)v31 << 3)) = v29;
                v9 = v9 + 1;
                v10 = v10 - 1;
            } while (v10 != 0);
            xmm2 = __clobbered_xmm2;
            goto L_b3;
        }
    }
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[44] = 0;
    *(uint32_u *)&local_88[40] = 0;
    v5 = (uint64_t)local_108;
L_b3:
    v33 = a2->f0x160_32;
    if (v33 > a2->f0x8e_16) {
        v34 = a2->f0x8c_16;
        if (v34 == 0) {
            v35 = 0;
            v36 = 0;
        } else {
            v36 = (uint64_t)v34 << 3;
            __chkstk();
            v35 = v5 - ((uint32_t)(v36 + 15) & 0xfffffff0);
        }
        v37 = (void *)a2->f0x0_64;
        memcpy(v35, v37, v36);
        if (((v37 != NULL) & a2->f0x92_8) != 1) {
            v38 = v33;
            v39 = v34;
        } else {
            sub_144d9c130(v37);
            v38 = a2->f0x160_32;
            v39 = a2->f0x8c_16;
        }
        a2->f0x92_8 = 1;
        v40 = v38 + 128;
        a2->f0x8e_16 = v40;
        v41 = (void *)sub_144f97130((uint32_t)v40 << 3);
        a2->f0x0_64 = (uint64_t)v41;
        memcpy(v41, v35, (uint32_t)v39 << 3);
        xmm2 = __clobbered_xmm2;
    }
    v42 = (void *)a2 + 8;
    a2->f0x90_8 = 0;
    v43 = 0;
    v44 = 0;
    for (;;) {
        v45 = v43 << 2;
        v46 = v42 + v45;
        v47 = *(uint16_u *)v46;
        if (v47 == 0) {
            v48 = v44;
            break;
        }
        v49 = *(uint16_u *)(v46 + 2);
        v50 = v49;
        v48 = v44;
        do {
            v51 = (void *)a2->f0x0_64;
            v52 = *(ptr_u *)(v51 + (v50 << 3));
            v53 = v52->f0x5c_8;
            if ((v53 & 4) == 0 && (v53 & 1) != 0) {
                *(ptr_u *)(v51 + ((uint64_t)v48 << 3)) = v52;
                v54 = sub_141c88cc0(v52->f0x20_64, v52->f0x5a_8);
                v55 = (uint64_t)local_88 + v45 - 128;
                *(uint32_u *)v55 = v_add16x8((uint128_t)*(uint32_u *)v55, insert128(u128(0x1000100010001, 0x1000100010001), (uint16_t)v54, 16, 16));
                v48 = v48 + 1;
                xmm2 = __clobbered_xmm2;
            }
            v50 = v50 + 1;
        } while (v50 < v47 + v49);
        v56 = *(uint16_u *)(local_88 + v45 - 128);
        if (v56 != 0) {
            v57 = a2->f0x90_8;
            a2->f0x90_8 = v57 + 1;
            v58 = (void *)a2 + ((uint64_t)v57 << 2);
            *(uint16_u *)(v58 + 10) = v44;
            *(uint16_u *)(v58 + 8) = v56;
        }
        v59 = v43 + 1;
        if (v43 == 32) {
            v43 = (v59 & 0xffffffffffffff00) | 33;
            break;
        }
        v43 = v59;
        v44 = v48;
    }
    v60 = a2->f0x90_8;
    v61 = *(ptr_u *)&local_88[16];
    v62 = *(ptr_u *)&local_88[32];
    if ((uint8_t)v43 != v60) {
        v63 = (void *)memset(v42 + ((uint64_t)v60 << 2), 0, (uint32_t)(uint8_t)((uint8_t)v43 - v60) << 2);
        v43 = (v43 & 0xffffffffffffff00) | a2->f0x90_8;
        xmm2 = __clobbered_xmm2;
    } else {
        v63 = (void *)(uint64_t)v60;
    }
    if ((uint8_t)v43 == 0) {
        v62->f0x50_64 = 0;
        return (uint64_t)v63;
    }
    v64 = v61->f0xf20_32;
    v63 = NULL;
    v65 = 0;
    do {
        v66 = *(uint16_u *)(local_88 + ((uint64_t)v63 << 2) - 126);
        v67 = v64 > v66;
        v68 = v65 + (v67 ? 0 : v66);
        if (v67) {
            a2->f0x90_8 = (uint8_t)(uint64_t)v63;
            a2->f0x166_16 = *(uint16_u *)((void *)a2 + ((uint64_t)(uint32_t)(uint64_t)v63 << 2) + 10);
            a2->f0x184_8 = a2->f0x184_8 | 2;
            if ((uint8_t)(uint64_t)v63 != 0) break;
            v62->f0x50_64 = 0;
            return (uint64_t)v63;
        }
        v63 = v63 + 1;
        v65 = v68;
    } while ((uint8_t)v43 != (uint64_t)v63);
    if (v62->f0x8_32 != 0) {
        *(uint64_u *)&local_88[8] = v48;
        v69 = 0;
        v70 = 0;
        for (;;) {
            v71 = *(uint64_u *)(*(uint64_u *)&local_88[32] + 64) + v69;
            v72 = *(uint8_t *)(v71 + 90);
            if (v72 == 2) break;
            v73 = *(uint64_u *)&local_88[8] + v70;
            v74 = sub_141c88cc0(*(uint64_u *)(v71 + 32), v72);
            v75 = (void *)a2->f0x0_64;
            *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] + (uint32_t)v74;
            v70 = v70 + 1;
            *(uint64_u *)(v75 + ((uint64_t)v73 << 3)) = v71;
            if (v70 >= *(uint32_u *)(*(uint64_u *)&local_88[32] + 8)) {
                xmm2 = __clobbered_xmm2;
                break;
            }
            v69 = v69 + 96;
            xmm2 = __clobbered_xmm2;
        }
        v61 = *(ptr_u *)&local_88[16];
        v76 = (uint32_t)v70 + v48;
        v62 = *(ptr_u *)&local_88[32];
    } else {
        v76 = v48;
    }
    v77 = *(uint32_u *)&local_88[40];
    if ((uint16_t)v77 == 0) {
        v78 = 0.0f;
        v63 = (void *)(uint64_t)v77;
    } else {
        v78 = (float)(int32_t)(uint32_t)(uint16_t)v68 / (float)(int32_t)(uint32_t)(uint16_t)v77;
        v63 = (void *)(uint64_t)(uint16_t)v77;
    }
    if (v61->f0xf2c_f32 > v78) {
        v62->f0x50_64 = 0;
        return (uint64_t)v63;
    }
    v79 = a2->f0x184_8;
    if ((((v79 & 2) == 0) & (v76 > v48)) != 1) {
        v80 = v79;
    } else {
        v81 = v79 | 2;
        a2->f0x184_8 = v81;
        a2->f0x166_16 = v48;
        v80 = v81;
    }
    a2->f0x164_16 = v76;
    if ((v80 & 1) != 0) {
        v82 = *(uint32_u *)&local_88[44];
        a2->f0x184_8 = v80 & 0xfe;
        if (v82 != 0) {
            v83 = *(uint32_u *)&local_88[44];
            a2->f0x184_8 = v80 | 1;
            memcpy(((uint64_t)v76 << 3) + a2->f0x0_64, *(uint64_u *)&local_88[24], (uint64_t)v83 << 3);
            v76 = v76 + v83;
        }
    }
    v84 = *(ptr_u *)&local_88[16];
    a2->f0x8c_16 = v76;
    v85 = (uint16_t)v68 / (uint64_t)v84->f0xf24_32;
    v86 = v84->f0xf28_32;
    v87 = v86 < v85 ? v86 : v85;
    a2->f0x91_8 = v87;
    return v87;
}

int32_t sub_141c88cc0(void *a1, uint8_t a2)
{
    struct s_141c88cc0_33 *v1;
    uint32_t v2, v4, v5;
    uint16_t v3;

    if (a2 == 0) {
        v1 = *(ptr_u *)a1;
        for (v2 = 0; v1 != NULL; v2 = v2 + v1->f0x8b_8, v1 = v1->f0x20_64) {
        }
        if (*(int32_u *)&g_14a95de2c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a95de2c);
            if (*(uint32_u *)&g_14a95de2c == -1) {
                *(uint16_u *)&g_14a95de28 = 2;
                sub_1455db934(&g_14a95de2c);
            }
        }
        if (*(int32_u *)&g_14a95de34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a95de34);
            if (*(uint32_u *)&g_14a95de34 == -1) {
                *(uint16_u *)&g_14a95de30 = 10;
                sub_1455db934(&g_14a95de34);
            }
        }
        v3 = *(uint16_u *)&g_14a95de28;
        v4 = (uint32_t)(((uint64_t)v2 & 0xffffffffffff0000) | ((uint16_t)v2 / *(uint16_u *)&g_14a95de30)) + 1;
        v5 = v3 < (uint16_t)v4 ? (uint32_t)v3 : v4;
    } else if (a2 == 3) {
        v5 = 2;
    } else {
        v5 = 1;
    }
    return v5;
}
