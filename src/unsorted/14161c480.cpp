#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14161c480.h"
#include "unsorted/140001000.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140006180.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140465670.h"
#include "unsorted/140518660.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14053a0b0.h"
#include "unsorted/1409c9440.h"
#include "unsorted/140e28840.h"
#include "unsorted/140fda780.h"
#include "unsorted/1414a4810.h"
#include "unsorted/1414b51b0.h"
#include "unsorted/1414c1780.h"
#include "unsorted/14197a730.h"
#include "unsorted/141ffd530.h"
#include "unsorted/141ffe010.h"
#include "unsorted/143153db0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd79e0.h"
#include "unsorted/144eda870.h"
#include "unsorted/145227760.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14161c480(void)
{
    sub_14161c490();
    return 1;
}

void sub_14161c490(void)
{
    uint64_t rbp;
    uint8_t v1, v5, v22, v29, v30, v31, v33;
    uint64_t v2, v4, v14, v15, v16, v17, v18, v38, v45, v53, v54, v57, v58, v60, v65, v68, v70;
    void *v3, *v10, *v19, *v23, *v25, *v27, *v34, *v35, *v39, *v40, *v42, *v43, *v50, *v51, *v55, *v61,
        *v62, *v64, *v66;
    uint32_t v6, v7, v9, v11, v12, v13, v20, v24, v26, v28, v32, v36, v41, v44, v47, v48, v49, v52, v63,
        v67, v69, v71, v73, v75;
    bool v8, v72, v77, v81;
    struct s_14161c490_37 *v21;
    struct s_14197b5b0_1 *v37;
    struct s_14161c490_38 *v46;
    struct s_14161c490_39 *v56, *v59;
    int64_t v74, v76, v78, v79, v80;
    uint8_t local_b9;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[56];
    uint64_t local_60;

    v1 = *(uint8_t *)&g_14ab5cdb1;
    v2 = sub_144dd79e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5120;
        v5 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_b0[16] = *(uint64_u *)v4;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        *(uint64_u *)&local_b0[16] = *(uint64_u *)v4;
    }
    *(uint64_u *)v4 = v2;
    v6 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v6 & 0x10000ff) == 0) {
            v7 = *(uint32_u *)&g_148003040;
            v8 = v6 == v7;
            *(uint32_u *)&g_148003040 = v8 ? v6 | 0x1000000 : v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            v9 = *(uint32_u *)&g_148003058;
            *(uint64_u *)&local_98[40] = v4;
            v10 = *(ptr_u *)&g_148003060;
            v11 = v9 << 4;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v12 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 1936 + (v12 & 0xf)))) break;
                    v13 = v12 + 1;
                    if (v11 == v13) {
                        v12 = v11;
                        break;
                    }
                    v12 = v13;
                }
            }
            v14 = (uint64_t)(v9 & 0xfffffff) * 1936;
            v15 = (uint64_t)(v12 >> 4) * 1936 + (v12 & 0xf) * 120;
            if (v15 != v14) {
                v16 = v14 + 16;
                local_b9 = v1;
                *(uint64_u *)&local_98[48] = v16;
                v17 = v15 + 16;
                v18 = (rbp & 0xffffffffffffff00) | v1;
                do {
                    v19 = ((char *)(v10)) + v17;
                    v20 = *(uint32_u *)v19;
                    if (v20 != 0) {
                        sub_144eda870(&local_60, v20, 0);
                        v21 = (struct s_14161c490_37 *)local_60;
                        if (v21 != NULL) {
                            v22 = v21->f0x497_8;
                            if ((uint8_t)v18 != 0 || (v22 & 0x40) != 0) {
                                v21->f0xe48_32 = (uint32_t)sub_145228e90(v22);
                                v23 = ((char *)(v19)) + 88;
                                v24 = *(uint32_u *)v23;
                                if (v24 != 0) {
                                    v21->f0x54_32 = v21->f0x54_32 + v24;
                                    *(uint32_u *)v23 = 0;
                                }
                                v25 = ((char *)(v19)) + 92;
                                v26 = *(uint32_u *)v25;
                                if (v26 != 0) {
                                    v21->f0x54_32 = v21->f0x54_32 - v26;
                                    *(uint32_u *)v25 = 0;
                                }
                                v27 = ((char *)(v19)) + 80;
                                v28 = *(uint32_u *)v27;
                                if (((uint8_t)v28 & 8) == 0) {
                                    v29 = v28;
                                } else {
                                    sub_1414a48c0(v21);
                                    v29 = *(uint32_u *)v27;
                                }
                                if ((v29 & 0x10) != 0) {
                                    sub_141ffd530(v21);
                                    v29 = *(uint32_u *)v27;
                                }
                                if ((v29 & 1) != 0) {
                                    sub_140522370(v21);
                                    v29 = *(uint32_u *)v27;
                                }
                                if ((v29 & 2) != 0) {
                                    sub_141ffe010(v21);
                                    v29 = *(uint32_u *)v27;
                                }
                                if ((v29 & 4) != 0) {
                                    v30 = v21->f0x80_64;
                                    if ((v30 & 0x10) == 0 || ((v30 & 4) == 0 && (int8_t)v21->f0x494_8 >= 0 && (int32_t)v21->f0x43c_32 <= 5)) {
                                        v21->f0x495_8 = v21->f0x495_8 | 1;
                                    } else {
                                        v31 = v21->f0x495_8;
                                        if ((v31 & 8) == 0) {
                                            v21->f0x495_8 = (v31 & 0x47) | 0x10;
                                        }
                                    }
                                }
                                v32 = *(uint32_u *)v27;
                                if (((uint8_t)v32 & 0x20) == 0) {
                                    v33 = v32;
                                } else {
                                    v34 = ((char *)(v19)) + 84;
                                    sub_140518790(v21, *(uint32_u *)v34);
                                    *(uint32_u *)v34 = 0;
                                    v33 = *(uint32_u *)v27;
                                }
                                if ((v33 & 0x40) != 0) {
                                    sub_140fda780(v21);
                                }
                                *(uint32_u *)v27 = 0;
                                local_b8 = v17;
                                v35 = ((char *)(v19)) + 36;
                                if (*(uint32_u *)v35 != 0) {
                                    ((struct class_14670d520 *)((struct class_14670d520 *)local_b0))->ctor(*(uint32_u *)v19, 0);
                                    v36 = *(uint32_u *)v35;
                                    if (v36 != 0) {
                                        v37 = ((struct s_14197b5b0_1 *)(*(ptr_u *)(((char *)(v10)) + local_b8 + 40)));
                                        v38 = (uint64_t)v36 << 5;
                                        do {
                                            sub_14197b5b0(((struct s_140014c20_0 *)(local_b0)), v37);
                                            v37 = ((struct s_14197b5b0_1 *)(((char *)((void *)v37)) + 32));
                                            v38 = v38 - 32;
                                        } while (v38 != 0);
                                    }
                                    v17 = local_b8;
                                    *(uint32_u *)(((char *)(v10)) + v17 + 36) = 0;
                                }
                                v39 = ((char *)(v10)) + v17;
                                v40 = ((char *)(v39)) + 20;
                                if (*(uint32_u *)v40 != 0) {
                                    ((struct class_14670d520 *)((struct class_14670d520 *)local_b0))->ctor(*(uint32_u *)v39, 0);
                                    v41 = *(uint32_u *)v40;
                                    if (v41 != 0) {
                                        v42 = *(ptr_u *)(((char *)(v10)) + local_b8 + 24);
                                        v18 = 0;
                                        do {
                                            v43 = ((char *)(v42)) + v18;
                                            if (*(uint8_t *)(((char *)(v43)) + 9) == 1) {
                                                if ((uint8_t)sub_143156b40(((struct class_14670d520 *)(local_b0)), *(uint32_u *)v43) == 0) goto continue_b74;
                                            }
                                            v44 = *(uint32_u *)(((char *)(v43)) + 4);
                                            v45 = (uint64_t)v44 & 0x1ffff;
                                            if (v45 == 0x1ffff) goto continue_b74;
                                            v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                                            if (v46 == NULL) goto continue_b74;
                                            v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                                            v48 = (v47 >> 17) & 0x3ff;
                                            if (v48 != v44 >> 22 || (v49 = v46->f0x30_32, (v47 & v49) != v49)) goto continue_b74;
                                            v50 = (void *)v46->f0x0_64;
                                            if (v50 != NULL) {
                                                sub_140522a80(((struct class_14670d520 *)(local_b0)), *(uint32_u *)v43, ((struct s_1400016d0_33 *)(((char *)(v50)) + (uint32_t)v45 * v46->f0x8_32)), ((uint64_t)v48 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v43)) + 8), 0);
                                            }
                                        continue_b74:
                                            v18 = v18 + 12;
                                        } while (((uint64_t)v41 << 2) + ((uint64_t)v41 << 3) != v18);
                                    }
                                    v17 = local_b8;
                                }
                                v51 = ((char *)(v10)) + v17;
                                *(uint32_u *)(((char *)(v51)) + 20) = 0;
                                v52 = *(uint32_u *)(((char *)(v51)) + 52);
                                if (v52 != 0) {
                                    v18 = *(uint64_u *)(((char *)(v51)) + 56);
                                    v53 = 0;
                                    do {
                                        v54 = v18 + v53;
                                        v55 = (void *)(v54 + 8);
                                        v56 = ((struct s_14006be10_32 *)(*(ptr_u *)v55));
                                        if (v56 == NULL) goto continue_b89;
                                        v57 = v56->f0x50_64;
                                        if (v57 == 0) {
                                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                        } else {
                                            v58 = v56->f0x60_64;
                                            if (v58 == 0) {
                                                *(uint64_u *)local_98 = 0;
                                                *(uint64_u *)&local_98[8] = *(uint64_u *)(((uint64_t)v56 + 15) & 0xfffffffffffffff0);
                                                *(uint128_u *)&local_98[16] = 0;
                                            } else {
                                                *(uint64_u *)local_98 = ((uint64_t)v56 + 15) & 0xfffffffffffffff0;
                                                *(uint64_u *)&local_98[8] = v57;
                                                *(uint64_u *)&local_98[16] = v56->f0x58_64;
                                                *(uint64_u *)&local_98[24] = v58;
                                            }
                                        }
                                        sub_1414b5280(v21, ((struct s_1400548c0_2 *)(local_98)), *(uint32_u *)v54);
                                        v59 = ((struct s_14006be10_32 *)(*(ptr_u *)v55));
                                        if (v59 != NULL) {
                                            v60 = v59->f0x60_64;
                                            if (v60 != 0) {
                                                ((fn_t)v60)(((uint64_t)v59 + 15) & 0xfffffffffffffff0);
                                            }
                                            sub_144d9c130(((uint64_t)(v59)));
                                        }
                                        v17 = local_b8;
                                        *(uint64_u *)v55 = 0;
                                    continue_b89:
                                        v53 = v53 + 16;
                                    } while ((uint64_t)v52 << 4 != v53);
                                }
                                v61 = ((char *)(v10)) + v17;
                                *(uint32_u *)(((char *)(v61)) + 52) = 0;
                                v62 = ((char *)(v61)) + 68;
                                v63 = *(uint32_u *)v62;
                                if (v63 != 0) {
                                    v64 = *(ptr_u *)(((char *)(v61)) + 72);
                                    v65 = 0;
                                    do {
                                        v66 = ((char *)(v64)) + v65;
                                        v67 = *(uint32_u *)v66;
                                        v65 = v65 + 8;
                                        v68 = (uint64_t)v21 + ((uint64_t)(v67 >> 6) << 3) + 128;
                                        *(uint64_u *)v68 = (*(uint64_u *)v68 & ~((uint64_t)1 << ((uint64_t)v67 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v67 & 0x3f)) & -(uint64_t)*(uint8_t *)(((char *)(v66)) + 4));
                                    } while ((uint64_t)v63 << 3 != v65);
                                }
                                v18 = (v18 & 0xffffffffffffff00) | local_b9;
                                v16 = *(uint64_u *)&local_98[48];
                                *(uint32_u *)v62 = 0;
                            }
                        }
                    }
                    if (v12 == v11) {
                        v69 = v11;
                        goto continue_b102;
                    }
                    v69 = v12 + 1;
                    for (;;) {
                        if (v69 >= v11) {
                            if (v69 == v11) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v69 >> 4) * 1936 + (v69 & 0xf)))) goto continue_b102;
                        v69 = v69 + 1;
                    }
                    v69 = v11;
                continue_b102:
                    v17 = (uint64_t)(v69 >> 4) * 1936 + (v69 & 0xf) * 120 + 16;
                    v12 = v69;
                } while (v17 != v16);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_148003040)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)*(uint64_u *)&local_98[40] = *(uint64_u *)&local_b0[16];
            return;
        }
        v70 = v6;
        v71 = *(uint32_u *)&g_148003040;
        v72 = v6 == v71;
        *(uint32_u *)&g_148003040 = v72 ? v6 + 0x10000 : v71;
        if (v6 != v71) {
            v6 = v72 ? v70 : (uint64_t)v71;
            continue;
        }
        v73 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v74 = *(uint64_u *)&g_148003050;
        v75 = v73;
        while (v75 != 0) {
            if (v74 < 4294967296) {
                pause();
                v74 = *(uint64_u *)&g_148003050;
            } else {
                v76 = *(uint64_u *)&g_148003050;
                v77 = v74 == v76;
                *(uint64_u *)&g_148003050 = v77 ? v74 + -4294967296 : v76;
                v78 = v77 ? v74 : v76;
                if (v74 == v78) goto L_b21;
                v74 = v78;
            }
            v75 = v75 - 1;
        }
        v79 = *(uint64_u *)&g_148003050;
        do {
            *(uint64_u *)local_b0 = v79;
            for (; v79 <= 4294967295; v79 = *(uint64_u *)local_b0) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, local_b0) != 0) goto L_b21;
            }
            v80 = *(uint64_u *)&g_148003050;
            v81 = v79 == v80;
            *(uint64_u *)&g_148003050 = v81 ? v79 + -4294967296 : v80;
            v79 = v81 ? v79 : v80;
        } while (*(uint64_u *)local_b0 != (uint64_t)v79);
    L_b21:
        v6 = v70;
    }
}
