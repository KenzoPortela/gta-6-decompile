#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a06460.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140053840.h"
#include "unsorted/14014b530.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/14151f7c0.h"
#include "unsorted/14151fa40.h"
#include "unsorted/1416d0290.h"
#include "unsorted/141a9b620.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f8c2c0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145647140.h"

void sub_143a06460(struct s_143a06460_0 *a1, struct s_143a06460_1 *a2, struct s_143a06460_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v52, *v66;
    struct s_143a06460_32 *v2, *v3, *v6;
    uint64_t v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v19, v20, v25, v26, v28, v30, v32, v42, v44,
        v50, v51, v53, v55, v57, v63, v67, v69, v71, v76, v77, v80, v81, v83;
    struct s_144e25940_0 *v10;
    struct s_143a06460_34 *v14;
    struct s_14151fa40_0 *v17;
    uint32_t v18, v27, v29, v31, v37, v38, v43, v54, v56, v65, v70, v84;
    struct s_143a06460_2 *v21, *v62;
    struct s_1416d09f0_0 *v22;
    int32_t v23, v85;
    uint8_t v24;
    struct s_143a06460_37 *v33;
    struct s_143a06460_39 *v34;
    uint16_t v35, v36, v41, v47, v48, v60, v61, v74, v75;
    struct s_143a06460_51 *v39;
    int16_t v40, v68;
    struct s_143a06460_53 *v45;
    struct s_143a06460_55 *v46;
    struct s_143a06460_40 *v49;
    struct s_143a06460_42 *v58;
    struct s_143a06460_44 *v59;
    struct s_143a06460_33 *v64;
    struct s_143a06460_47 *v72;
    struct s_143a06460_49 *v73;
    struct s_1416d0eb0_0 *v78;
    struct s_1416d0eb0_3 *v79;
    struct s_1416d0eb0_3 *v82;
    uint8_t local_118[8];
    uint8_t local_110[56];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[88];
    uint8_t local_6c[28];
    uint8_t local_50[16];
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
    if (sub_1450fb340(a1->f0x270_32) == 0) {
        return;
    }
    v1 = (void *)a1 + 640;
    *(ptr_u *)&local_110[48] = v1;
    sub_140004b40(v1);
    sub_1406f0b90(a1);
    *(uint64_u *)&local_110[40] = sub_144f8c2c0(a2);
    *(uint64_u *)&local_c8[64] = sub_144f8c2c0(a3);
    local_d8 = (uint64_t)a1;
    sub_141a9b770(local_c8, &g_14ab4e8d0, 1);
    v2 = *(ptr_u *)&g_14ab4e8f8;
    if (v2 != NULL) {
        v3 = NULL;
        do {
            v4 = *(uint64_u *)&local_c8[64];
            v5 = v2->f0x20_64;
            if (v5 < v4 || (v5 <= v4 && (int32_t)v2->f0x28_32 <= -2)) {
                v2 = (struct s_143a06460_32 *)(v2->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v3 = v2;
                v2 = (struct s_143a06460_32 *)v2->f0x10_64;
            }
        } while (v2 != NULL);
        if (v3 == NULL) {
            v6 = NULL;
        } else {
            v7 = v3->f0x20_64;
            if (v7 > *(uint64_u *)&local_c8[64]) {
                v6 = NULL;
            } else {
                v6 = (struct s_143a06460_32 *)(v7 < *(uint64_u *)&local_c8[64] ? (uint64_t)v3 : ((int32_t)v3->f0x28_32 < 0 ? (uint64_t)v3 : 0));
            }
        }
    } else {
        v6 = NULL;
    }
    if (*(uint8_t *)&local_c8[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_c8);
    }
    local_d0 = (uint64_t)v6;
    v8 = sub_140dda370(a1->f0x2a0_64);
    v9 = a2->f0x1a0_64;
    v10 = (struct s_144e25940_0 *)a2->f0x170_64;
    *(uint64_u *)&local_c8[80] = v8;
    v11 = sub_144e25940(v10, v9);
    *(uint64_u *)local_c8 = v11;
    *(uint64_u *)&local_c8[24] = v11;
    *(uint64_u *)local_110 = sub_144e25940(a3->f0x170_64, a3->f0x1a0_64);
    *(uint32_u *)local_6c = 0;
    v12 = a1->f0x238_64;
    __chkstk();
    v13 = (uint64_t)local_118 - ((uint64_t)(uint32_t)v12 << 4);
    *(uint64_u *)&local_c8[32] = v13;
    *(ptr_u *)&local_c8[72] = a1;
    v14 = (struct s_143a06460_34 *)a1->f0x230_64;
    *(uint64_u *)&local_110[32] = v12;
    if ((((int32_t)v12 > 0) & (v14 != NULL)) != 1) {
        sub_144d9dab0(*(uint64_u *)&local_110[48]);
        return;
    }
    *(ptr_u *)&local_6c[4] = a3;
    *(ptr_u *)&local_c8[40] = a2;
    v15 = 0;
    do {
        *(uint64_u *)&local_110[16] = v15;
        v16 = v14->f0x0_64;
        v17 = (struct s_14151fa40_0 *)v14->f0xc0_64;
        *(ptr_u *)&local_c8[56] = v14;
        v18 = v14->f0x110_32;
        *(uint64_u *)&local_110[24] = v16;
        v19 = v13 - 32;
        v20 = sub_14151fa30(v17, v18);
        *(uint64_u *)&local_110[8] = v20;
        if (((v20 != (uint64_t)a3) & (v20 != (uint64_t)a2)) == 0) {
            v21 = *(ptr_u *)&local_c8[40];
            v22 = *(ptr_u *)&local_110[40];
            v23 = *(uint32_u *)(*(uint64_u *)&local_c8[56] + 272);
            v24 = *(uint64_u *)&local_c8[24] != 0;
            v25 = *(uint64_u *)&local_c8[80];
            *(uint64_u *)&local_6c[12] = v23;
            *(uint8_t *)&local_50[15] = (v23 != -1) & v24;
            *(uint8_t *)&local_50[14] = (v23 > -1) & (v25 != 0);
            v26 = (uint64_t)local_c8;
            v27 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            v28 = (uint64_t)&local_d8;
            for (;;) {
                if (v22 == NULL || *(uint64_u *)&local_110[8] == (uint64_t)v21 || *(uint64_u *)v26 == 0) {
                    v21 = a3;
                    goto continue_b68;
                }
                v29 = *(uint32_u *)&local_6c[12];
                *(uint32_u *)&local_6c[24] = v27;
                *(uint64_u *)&local_c8[48] = v28;
                if (v29 != -1) {
                    v30 = sub_144e25cf0(v21, *(uint64_u *)&local_6c[12]);
                    sub_144e25b10(v21, local_50, (uint16_t)v30);
                    v31 = *(uint32_u *)local_50;
                    v27 = *(uint32_u *)&local_6c[24];
                    v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
                    if (*(uint16_u *)(v32 + 8) == (uint16_t)(v31 >> 16)) {
                        v33 = *(ptr_u *)v32;
                        if (v33 != NULL) {
                            v34 = *(ptr_u *)(v33->f0x8_64 + 32);
                            if (v34 != NULL) {
                                if (v34->f0x10_8 == 6) {
                                    v35 = *(uint16_u *)&local_50[4];
                                    if (v35 != 0xfffe) {
                                        v36 = (uint16_t)sub_1403dc2f0(v33, v35);
                                        if (v36 == 0xffff || v36 >= v34->f0x9a_16) goto L_b22;
                                        if (*(uint64_u *)(v34->f0x70_64 + ((uint64_t)v36 << 3)) == 0) goto L_b22;
                                        v21 = *(ptr_u *)&local_6c[4];
                                        goto continue_b68;
                                    }
                                }
                                v21 = *(ptr_u *)&local_6c[4];
                                goto continue_b68;
                            }
                        }
                    }
                L_b22:
                    if (*(uint8_t *)&local_50[14] == 0) {
                        if (*(uint8_t *)&local_50[15] == 0) {
                            v37 = *(uint64_u *)&local_6c[12];
                            goto L_b67;
                        }
                        v38 = *(uint64_u *)&local_6c[12];
                        for (;;) {
                            v39 = (struct s_143a06460_51 *)sub_144da1090(*(uint64_u *)&local_c8[24], v38, local_50);
                            v40 = v39->f0x46_16;
                            if (v40 < 0) break;
                            v41 = *(uint16_u *)((void *)v39 + (v40 - (uint64_t)v39->f0x48_16) * 80 + 72);
                            if ((uint8_t)sub_1416d09f0(v22, v41) != 0) {
                                v38 = v41;
                                continue;
                            }
                            v42 = sub_144e25cf0(v21, v41);
                            sub_144e25b10(v21, local_50, (uint16_t)v42);
                            v43 = *(uint32_u *)local_50;
                            v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v43 << 4);
                            if (*(uint16_u *)(v44 + 8) != (uint16_t)(v43 >> 16)) {
                                v38 = v41;
                                continue;
                            }
                            v45 = *(ptr_u *)v44;
                            if (v45 == NULL) {
                                v38 = v41;
                                continue;
                            }
                            v46 = *(ptr_u *)(v45->f0x8_64 + 32);
                            if (v46 == NULL) {
                                v38 = v41;
                                continue;
                            }
                            if (v46->f0x10_8 != 6) {
                                v37 = v41;
                                goto L_b67;
                            }
                            v47 = *(uint16_u *)&local_50[4];
                            if (v47 == 0xfffe) {
                                v37 = v41;
                                goto L_b67;
                            }
                            v48 = (uint16_t)sub_1403dc2f0(v45, v47);
                            if (v48 != 0xffff && v48 < v46->f0x9a_16 && *(uint64_u *)(v46->f0x70_64 + ((uint64_t)v48 << 3)) != 0) {
                                v37 = v41;
                                goto L_b67;
                            }
                            v38 = v41;
                        }
                    } else {
                        v49 = *(ptr_u *)&local_c8[80];
                        v50 = *(uint64_u *)&local_6c[12];
                        v51 = v49->f0x68_64 + ((uint64_t)*(uint32_u *)(v49->f0x18_64 + (v50 << 2)) << 4);
                        v52 = (void *)(v51 + 4);
                        if (*(uint32_u *)v52 == 0) {
                            v37 = v50;
                            goto L_b67;
                        }
                        v53 = 0;
                        for (;;) {
                            v54 = *(uint32_u *)(*(uint64_u *)(v51 + 8) + (v53 << 2));
                            if ((uint8_t)sub_1416d09f0(v22, v54) != 0) goto continue_b34;
                            v55 = sub_144e25cf0(v21, v54);
                            sub_144e25b10(v21, local_50, (uint16_t)v55);
                            v56 = *(uint32_u *)local_50;
                            v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v56 << 4);
                            if (*(uint16_u *)(v57 + 8) != (uint16_t)(v56 >> 16)) goto continue_b34;
                            v58 = *(ptr_u *)v57;
                            if (v58 == NULL) goto continue_b34;
                            v59 = *(ptr_u *)(v58->f0x8_64 + 32);
                            if (v59 == NULL) goto continue_b34;
                            if (v59->f0x10_8 != 6) {
                                v37 = v54;
                                break;
                            }
                            v60 = *(uint16_u *)&local_50[4];
                            if (v60 == 0xfffe) {
                                v37 = v54;
                                break;
                            }
                            v61 = (uint16_t)sub_1403dc2f0(v58, v60);
                            if (v61 != 0xffff && v61 < v59->f0x9a_16 && *(uint64_u *)(v59->f0x70_64 + ((uint64_t)v61 << 3)) != 0) {
                                v37 = v54;
                                break;
                            }
                        continue_b34:
                            v53 = v53 + 1;
                            if (v53 >= *(uint32_u *)v52) {
                                v37 = *(uint64_u *)&local_6c[12];
                                break;
                            }
                        }
                        if (v37 != -1) goto L_b67;
                    }
                }
                v62 = *(ptr_u *)&local_6c[4];
                v27 = *(uint32_u *)&local_6c[24];
                if ((*(uint8_t *)(*(uint64_u *)&local_c8[72] + 746) & 2) != 0) {
                    v63 = *(uint64_u *)&local_c8[48];
                } else {
                    v64 = (struct s_143a06460_33 *)v21->f0x170_64;
                    if (v64 == NULL) {
                        v21 = v62;
                        goto continue_b68;
                    }
                    v65 = v64->f0x154_32;
                    if (v65 != 0) {
                        v66 = (void *)v64->f0x158_64;
                        v67 = 0;
                        do {
                            v68 = *(uint16_u *)(v66 + v67 + 14);
                            if ((uint8_t)sub_1416d09f0(v22, (uint32_t)v68) != 0) goto continue_b50;
                            v69 = sub_144e25cf0(v21, (uint32_t)v68);
                            sub_144e25b10(v21, local_50, (uint16_t)v69);
                            v70 = *(uint32_u *)local_50;
                            v71 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v70 << 4);
                            if (*(uint16_u *)(v71 + 8) != (uint16_t)(v70 >> 16)) goto continue_b50;
                            v72 = *(ptr_u *)v71;
                            if (v72 == NULL) goto continue_b50;
                            v73 = *(ptr_u *)(v72->f0x8_64 + 32);
                            if (v73 == NULL) goto continue_b50;
                            if (v73->f0x10_8 == 6) {
                                v74 = *(uint16_u *)&local_50[4];
                                if (v74 != 0xfffe) {
                                    v75 = (uint16_t)sub_1403dc2f0(v72, v74);
                                    if (v75 == 0xffff || v75 >= v73->f0x9a_16 || *(uint64_u *)(v73->f0x70_64 + ((uint64_t)v75 << 3)) == 0) goto continue_b50;
                                }
                            }
                            if (v68 == -1) break;
                            v37 = v68;
                            goto L_b67;
                        continue_b50:
                            v67 = v67 + 24;
                        } while (((uint64_t)v65 << 3) + ((uint64_t)v65 << 4) != v67);
                    }
                    v62 = *(ptr_u *)&local_6c[4];
                    v27 = *(uint32_u *)&local_6c[24];
                    if ((*(uint8_t *)(*(uint64_u *)&local_c8[72] + 746) & 2) == 0) {
                        v21 = v62;
                        goto continue_b68;
                    }
                    v63 = *(uint64_u *)&local_c8[48];
                }
                v76 = *(uint64_u *)&local_c8[32];
                v77 = *(uint64_u *)&local_c8[80];
                *(uint64_u *)(v13 - 40) = v63;
                v78 = *(ptr_u *)&local_c8[72];
                v79 = *(ptr_u *)&local_c8[56];
                *(uint8_t *)(v13 - 24) = 1;
                *(uint32_u *)(v13 - 48) = 0xffffffff;
                *(ptr_u *)(v13 - 8) = local_6c;
                *(uint64_u *)(v13 - 16) = v76;
                *(uint64_u *)v19 = v77;
                sub_1416d0eb0(v78, v22, v21, v79, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                v21 = v62;
                goto continue_b68;
            L_b67:
                v80 = *(uint64_u *)&local_c8[32];
                v81 = *(uint64_u *)&local_c8[80];
                v82 = *(ptr_u *)&local_c8[56];
                *(uint32_u *)(v13 - 48) = v37;
                *(uint8_t *)(v13 - 24) = 1;
                *(ptr_u *)(v13 - 8) = local_6c;
                *(uint64_u *)(v13 - 16) = v80;
                v83 = *(uint64_u *)&local_c8[48];
                *(uint64_u *)v19 = v81;
                *(uint64_u *)(v13 - 40) = v83;
                sub_1416d0eb0(*(uint64_u *)&local_c8[72], v22, v21, v82, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                v21 = *(ptr_u *)&local_6c[4];
                v27 = *(uint32_u *)&local_6c[24];
            continue_b68:
                if (((uint8_t)v27 & 1) != 0) {
                    v22 = *(ptr_u *)&local_c8[64];
                    v26 = (uint64_t)local_110;
                    v27 = 0;
                    v28 = (uint64_t)&local_d0;
                    a3 = v21;
                } else {
                    a3 = v21;
                    break;
                }
            }
        }
        v14 = *(ptr_u *)&local_110[24];
        a2 = *(ptr_u *)&local_c8[40];
        v84 = *(uint64_u *)&local_110[16];
        if (v14 == NULL) break;
        v85 = v84 + 1;
        v15 = (uint32_t)v85;
    } while (v85 < *(int32_u *)&local_110[32]);
    sub_144d9dab0(*(uint64_u *)&local_110[48]);
    return;
}
