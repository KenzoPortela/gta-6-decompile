#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b2d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140573ea0.h"
#include "unsorted/140735f40.h"
#include "unsorted/14074c480.h"
#include "unsorted/140989c90.h"
#include "unsorted/140ae8490.h"
#include "unsorted/1412e5060.h"
#include "unsorted/1420f0c60.h"
#include "unsorted/144438c00.h"
#include "unsorted/144ecd210.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452e79e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1414b2d80(struct s_1414b2d80_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v11, v27, v44, v50, v54, v68, v73;
    uint64_t v2, v17, v19, v20, v25, v30, v34, v38, v40, v43, v51, v52, v56, v60, v64, v66, v69, v71,
        v76, v80, v83, v84, v85, v87, v90, v91, v92, v95, v97;
    struct s_1414b2d80_34 *v3, *v8, *v22, *v45, *v61, *v82, *v89, *v96;
    uint16_t v4, v14, v23, v24, v26, v31, v49, v53, v57, v78, v86, v94;
    struct s_1414b2d80_36 *v6;
    uint8_t v7, v15, v16, v21, v33, v36, v59, v62;
    struct s_1414b2d80_37 *v9;
    struct s_1414b2d80_38 *v10;
    void *v12, *v29, *v35, *v37, *v41, *v42, *v46, *v47, *v55, *v63, *v67, *v70, *v77, *v81, *v88, *v93;
    struct s_1414b2d80_39 *v13;
    struct s_1414b2d80_40 *v18;
    struct s_1414b2d80_41 *v28, *v48, *v72;
    struct s_1414b2d80_42 *v32;
    struct s_1414b2d80_43 *v39;
    struct s_1414b2d80_44 *v58;
    struct s_1414b2d80_45 *v65;
    struct s_1414b2d80_0 *v74;
    int32_t v75;
    struct s_1414b2d80_47 *v79;
    uint8_t local_b8[24];
    uint8_t local_a0[9];
    uint8_t local_90[32];
    uint8_t local_70[48];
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
    v1 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_1401e42b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_a0 = 0;
        v4 = v3->f0x13a4_16;
        *(uint8_t *)&local_a0[8] = v4 == 0;
        if (v4 != 0) {
            v5 = (r12 & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_a0 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v5 = 0;
        }
    } else {
        *(uint64_u *)local_a0 = 0;
        *(uint8_t *)&local_a0[8] = 0;
        v5 = (r12 & 0xffffffffffffff00) | 1;
    }
    v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v7 = v6->f0x8_8;
    if (v7 != 0) {
        v8 = (struct s_1414b2d80_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
    } else {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = (struct s_1414b2d80_34 *)(((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x8_8);
    }
    if (*(uint16_u *)v2 == 0) {
        if ((uint8_t)(uint64_t)v8 == 0) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = (struct s_1414b2d80_34 *)(((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x8_8);
        }
        v11 = (v2 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v11 = 0;
    }
    if ((uint8_t)(uint64_t)v8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v8);
    }
    if ((uint8_t)v11 == 0) {
        v12 = NULL;
        v13 = NULL;
    } else {
        v8 = ((struct s_1401e42b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v14 = v8->f0x13a0_16;
        v8->f0x13a0_16 = (uint32_t)v14 + 1;
        if (v14 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v8 = ((struct s_1401e42b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12 = ((char *)((void *)v8)) + 5024;
            v13 = (struct s_1414b2d80_39 *)&g_14aad4568;
        } else {
            v12 = ((char *)((void *)v8)) + 5024;
            v13 = (struct s_1414b2d80_39 *)&g_14aad4568;
        }
    }
    if ((a1->f0x1c_8 & 8) == 0) {
        if (a1->f0x156_8 == 1) {
            v15 = *(uint8_t *)a2;
            if (v15 != 1) {
                v16 = v15;
            } else {
                v17 = sub_140573ea0(a1);
                if ((uint8_t)v17 == 0) goto L_b115;
                v16 = *(uint8_t *)a2;
            }
            *(uint32_u *)&local_90[24] = v5;
            v18 = (struct s_1414b2d80_40 *)a1->f0x20_64;
            *(uint32_u *)&local_70[28] = 0;
            *(uint64_u *)local_70 = 0xffffffff00000000;
            if (v16 != 7 && (int8_t)a1->f0x1b_8 <= -1) {
                v19 = ((uint64_t)(sub_144ece020(v18)));
                if (v19 == 0) {
                    *(uint32_u *)&local_70[28] = 0;
                } else {
                    v20 = *(uint64_u *)v19;
                    *(uint64_u *)local_70 = v20;
                    *(uint32_u *)&local_70[28] = (v20 & 0xffffffffffffff00) | 1;
                }
            }
            v21 = v18->f0x26e_8 & 2;
            *(uint32_u *)&local_90[28] = v11;
            if (v21 != 0 && *(uint8_t *)a2 != 7) {
                sub_14074c480(((struct s_14074c480_0 *)(v18)), 1);
            }
            v22 = ((struct s_1401e42b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint32_u *)&local_70[8] = 0xffffffff;
            *(ptr_u *)local_b8 = v12;
            *(ptr_u *)&local_b8[8] = v18;
            v23 = v22->f0x12e8_16;
            *(ptr_u *)&local_70[32] = ((char *)((void *)v22)) + 4840;
            if (v23 != 0) {
                v24 = v23;
            } else {
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v26 = *(uint16_u *)v25;
                if (v26 != 0) {
                    v27 = v26;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v27 = *(uint16_u *)v25;
                }
                *(uint16_u *)v25 = v27 + 1;
                v28 = (struct s_1414b2d80_41 *)a1->f0x38_64;
                if (v28 == NULL) {
                    *(uint32_u *)&local_70[8] = 0xffffffff;
                } else {
                    v29 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_70[16] = v13;
                    v30 = *(uint64_u *)v29 + 4842;
                    v31 = *(uint16_u *)v30;
                    v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v33 = v32->f0x8_8;
                    if (v31 != 0) {
                        *(uint8_t *)&local_70[47] = a3;
                        v34 = v28->f0xa8_64;
                        if (v33 == 0) {
                            v35 = (void *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_70[8] = v28;
                            v36 = 0;
                            v37 = (void *)(*(uint64_u *)v35 + 4848);
                            v38 = 0;
                            for (;;) {
                                if (v36 == 0) {
                                    sub_1455db994();
                                    v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v36 = v39->f0x8_8;
                                }
                                if (*(uint64_u *)v37 == v34) break;
                                v40 = *(uint16_u *)v30;
                                v38 = v38 + 1;
                                if (v38 >= v40) {
                                    v28 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_70[8]));
                                    v1 = (v34 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                                    goto L_b53;
                                }
                                v37 = ((char *)(v37)) + 16;
                            }
                        } else {
                            v41 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v38 = 0;
                            while (*(uint64_u *)v41 != v34) {
                                v38 = v38 + 1;
                                if (v31 == v38) {
                                    v1 = (v34 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                                    *(uint16_u *)v30 = v31 + 1;
                                    v40 = v31;
                                    goto L_b55;
                                }
                                v41 = ((char *)(v41)) + 16;
                            }
                        }
                        v42 = (void *)*(uint64_t __seg_gs *)0x58;
                        v1 = (v34 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                        *(uint32_u *)&local_70[8] = (uint16_t)v38;
                        v43 = *(uint64_u *)v42 + (v38 << 4) + 4856;
                        *(uint16_u *)v43 = *(uint16_u *)v43 + 1;
                        goto L_b57;
                    }
                    v40 = 0;
                    v36 = v33;
                L_b53:
                    *(uint16_u *)v30 = v40 + 1;
                    if (v36 == 0) {
                        sub_1455db994();
                    }
                L_b55:
                    v44 = (uint16_t)v40;
                    v45 = ((struct s_1401e42b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint32_u *)&local_70[8] = v44;
                    v46 = (void *)v28->f0xa8_64;
                    v47 = ((char *)((void *)v45)) + (v44 << 4);
                    *(ptr_u *)(((char *)(v47)) + 4848) = v46;
                    *(uint16_u *)(((char *)(v47)) + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v46)) + 8)));
                L_b57:
                    v13 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
                }
                v24 = *(uint16_u *)*(uint64_u *)&local_70[32];
            }
            v48 = (struct s_1414b2d80_41 *)a1->f0x38_64;
            v49 = (uint16_t)sub_1452e79e0(v48);
            if (v49 == 0) {
                v50 = 0;
                v51 = 0;
            } else {
                __chkstk();
                v51 = (uint64_t)local_b8 - ((uint32_t)(((uint64_t)v49 << 3) + 15) & 0xfffffff0);
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint8_t *)&local_90[4] = 1;
                if (v24 == 0) {
                    v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v53 = *(uint16_u *)v52;
                    if (v53 != 0) {
                        v54 = v53;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v54 = *(uint16_u *)v52;
                        v48 = (struct s_1414b2d80_41 *)a1->f0x38_64;
                    }
                    *(uint16_u *)v52 = v54 + 1;
                    if (v48 != NULL) {
                        v55 = (void *)*(uint64_t __seg_gs *)0x58;
                        v56 = *(uint64_u *)v55 + 4842;
                        v57 = *(uint16_u *)v56;
                        v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v55)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v59 = v58->f0x8_8;
                        if (v57 != 0) {
                            *(uint8_t *)&local_70[47] = v1;
                            v60 = v48->f0xa8_64;
                            *(ptr_u *)&local_70[16] = v13;
                            if (v59 == 0) {
                                v61 = ((struct s_1401e42b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                *(ptr_u *)&local_b8[16] = v48;
                                v62 = 0;
                                v63 = ((char *)((void *)v61)) + 4848;
                                v64 = 0;
                                for (;;) {
                                    if (v62 == 0) {
                                        sub_1455db994();
                                        v65 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v62 = v65->f0x8_8;
                                        v48 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_b8[16]));
                                    }
                                    if (*(uint64_u *)v63 == v60) break;
                                    v66 = *(uint16_u *)v56;
                                    v64 = v64 + 1;
                                    if (v64 >= v66) {
                                        v13 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
                                        v1 = (v60 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                                        goto L_b78;
                                    }
                                    v63 = ((char *)(v63)) + 16;
                                }
                            } else {
                                v67 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v64 = 0;
                                while (*(uint64_u *)v67 != v60) {
                                    v64 = v64 + 1;
                                    if (v57 == v64) {
                                        v1 = (v60 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                                        v13 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
                                        *(uint32_u *)local_90 = v57;
                                        *(uint16_u *)v56 = v57 + 1;
                                        v68 = v57;
                                        goto L_b80;
                                    }
                                    v67 = ((char *)(v67)) + 16;
                                }
                            }
                            v1 = (v60 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                            *(uint32_u *)local_90 = (uint16_t)v64;
                            v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v64 << 4) + 4856;
                            *(uint16_u *)v69 = *(uint16_u *)v69 + 1;
                            v13 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[16]));
                            goto L_b82;
                        }
                        v66 = 0;
                        v62 = v59;
                    L_b78:
                        v68 = (uint16_t)v66;
                        *(uint16_u *)v56 = v66 + 1;
                        *(uint32_u *)local_90 = (uint16_t)v66;
                        if (v62 == 0) {
                            sub_1455db994();
                        }
                    L_b80:
                        v70 = (void *)v48->f0xa8_64;
                        v71 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v68 << 4);
                        *(ptr_u *)(v71 + 4848) = v70;
                        *(uint16_u *)(v71 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v70)) + 8)));
                    }
                }
            L_b82:
                *(ptr_u *)&local_90[8] = a1;
                v72 = (struct s_1414b2d80_41 *)a1->f0x38_64;
                *(ptr_u *)&local_90[16] = v72;
                v73 = 0;
                v74 = a1;
                for (;;) {
                    *(ptr_u *)(v51 + ((uint64_t)v73 << 3)) = v74;
                    if (v72 == NULL) break;
                    v72 = (struct s_1414b2d80_41 *)v72->f0xa0_64;
                    if (v72 == NULL) break;
                    v74 = (struct s_1414b2d80_0 *)v72->f0x80_64;
                    if (v74 != NULL) {
                        v73 = v73 + 1;
                    } else {
                        break;
                    }
                }
                sub_140735f40(((struct s_1400554e0_0 *)(local_90)));
                v24 = *(uint16_u *)*(uint64_u *)&local_70[32];
                v50 = v73 + 1;
            }
            if (v24 == 0) {
                v75 = *(uint32_u *)&local_70[8];
                if (v75 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v75 << 4);
                    v77 = (void *)(v76 + 4856);
                    v78 = *(uint16_u *)v77;
                    *(uint16_u *)v77 = v78 - 1;
                    if (v78 == 1) {
                        v79 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v76 + 4848)));
                        v80 = v79->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v81 = (void *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_70[32] = a1;
                            v82 = ((struct s_1401e42b0_34 *)(*(ptr_u *)v81));
                            v82->f0x1440_8 = 1;
                            *(uint8_t *)&local_70[47] = v1;
                            v83 = sub_1400063f0();
                            v1 = ((uint64_t)v79 & 0xffffffffffffff00) | *(uint8_t *)&local_70[47];
                            v82->f0x1438_64 = v83;
                            a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_70[32]));
                        } else {
                            v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v83 != v80) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v79)) + 8)));
                        }
                        v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v84 = *(uint16_u *)v84 - 1;
                    }
                }
                v85 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v86 = *(uint16_u *)v85;
                *(uint16_u *)v85 = v86 - 1;
                if (v86 == 1) {
                    v87 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v88 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(ptr_u *)&local_70[32] = a1;
                        v89 = ((struct s_1401e42b0_34 *)(*(ptr_u *)v88));
                        v89->f0x1440_8 = 1;
                        v90 = sub_1400063f0();
                        v89->f0x1438_64 = v90;
                        a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_70[32]));
                        v1 = v1;
                    } else {
                        v90 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v90 != v87) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v50 != 0) {
                *(ptr_u *)&local_70[32] = a1;
                v91 = (uint64_t)v50 << 3;
                v92 = 0;
                do {
                    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140ae8490(((struct s_14002cd70_0 *)(*(uint64_u *)(v51 + v92))));
                    v92 = v92 + 8;
                } while (v91 != v92);
                a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_70[32]));
                do {
                    v93 = *(ptr_u *)(v51 + v91 - 8);
                    VCALL(v93, 108)(v93, a2);
                    v91 = v91 - 8;
                } while (v91 != 0);
                v1 = v1;
            }
            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(a1);
            if (*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20) != 0) {
                if ((uint8_t)sub_1450efd40(a1) == 0) {
                    sub_144439250(((struct s_144438f00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20))), a1);
                }
            }
            sub_1412e5280(((void *)(*(uint64_u *)&local_b8[8])));
            v11 = *(uint32_u *)&local_90[28];
            v12 = *(ptr_u *)local_b8;
            v5 = *(uint32_u *)&local_90[24];
            if (*(uint8_t *)&local_70[28] != 0) {
                if ((uint8_t)v1 == 0) {
                    sub_1401e42b0(a1, local_70);
                } else {
                    sub_1420f0c60(a1, local_70, local_90);
                }
            }
        }
    }
L_b115:
    if ((uint8_t)v11 != 0) {
        v94 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v94 - 1;
        if (v94 == 1) {
            v95 = v13->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v96 = ((struct s_1401e42b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v96->f0x1440_8 = 1;
                v97 = sub_1400063f0();
                v96->f0x1438_64 = v97;
            } else {
                v97 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v97 != v95) {
                sub_1402c59f0(v13);
            }
        }
    }
    if ((uint8_t)v5 == 0) {
        sub_14098cf70(local_a0);
    }
    return;
}
