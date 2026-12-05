#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413d7c10.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140057970.h"
#include "unsorted/140077680.h"
#include "unsorted/140253860.h"
#include "unsorted/1403131c0.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/140456d50.h"
#include "unsorted/140456de0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1455db8cc.h"

struct s_1413d7c10_0 *sub_1413d7c10(struct s_1413d7c10_0 *a1, struct s_1413d7c10_1 *a2, struct s_1413d7c10_2 *a3, struct s_1413d7c10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1, v8;
    struct s_1413d7c10_35 *v2;
    uint32_t v3, v6, v7, v10;
    struct s_1413d7c10_34 *v4;
    struct s_1413d7c10_32 *v5;
    struct s_1413d7c10_33 *v9;
    uint64_t v11, v12;

    v1 = a8;
    v2 = (struct s_1413d7c10_35 *)a5;
    v3 = a7;
    v4 = (struct s_1413d7c10_34 *)a6;
    a1->f0x0_32 = 0x1ffff;
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    a1->f0x4_32 = 0x1ffff;
    if (a3 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a3->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v7;
    if (v4 == NULL) {
        v11 = 0;
    } else {
        v11 = sub_1413d7da0(v4->f0xf0_32);
    }
    a1->f0x8_64 = v11;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)a4;
    a1->f0x20_64 = a4->f0x10_64;
    a1->f0x28_64 = v2->f0x48_64;
    a1->f0x30_f32 = v2->f0x14_f32 + v2->f0x10_f32;
    a1->f0x34_8 = (v2->f0x8_8 >> 2) & 1;
    a1->f0x35_8 = v2->f0xc_8 >> 7;
    a1->f0x36_8 = ((uint8_t)v3 >> 1) & 1;
    a1->f0x37_8 = (uint8_t)(v3 >> 28) & 1;
    a1->f0x38_8 = v1;
    a1->f0x39_8 = (uint8_t)sub_1413d7e30(v4, a2);
    a1->f0x3a_8 = (v2->f0x8_8 >> 5) & 1;
    v12 = sub_144ef6280(a2->f0x9c_32);
    if (v12 != 0) {
        if ((*(uint8_t *)(v12 + 67) & 0x40) != 0 || (*(uint8_t *)(v12 + 207) & 0x40) != 0) {
            a1->f0x30_f32 = a1->f0x30_f32 + v2->f0x20_f32;
        }
    }
    return a1;
}

uint64_t sub_1413d7da0(uint32_t a1)
{
    return sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), a1);
}

void *sub_1413d7dc0(struct s_1413d7dc0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1413d7dc0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = a1->f0xa8_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_1413d7dc0_32 *)a1->f0xa0_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_1413d7dc0_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a2) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_1413d7e30(void *a1, void *a2)
{
    uint64_t rbp;
    struct s_1413d7e30_34 *v1;
    uint8_t v2, v10, v46, v47, v70, v71, v76, v77, v93;
    uint16_t v3, v5, v8, v11, v22, v25, v74, v78, v81, v82;
    uint64_t v4, v6, v12, v13, v14, v16, v17, v18, v24, v26, v27, v30, v44, v48, v49, v50, v51, v63, v83,
        v84, v90, v92;
    uint32_t v7, v20, v21, v29, v31, v33, v35, v37, v52, v53, v54, v56, v57, v64, v72, v73, v89;
    bool v9, v15, v19, v23, v32, v34, v39, v43, v55, v61, v65, v66, v69, v75, v79, v87, v94;
    void *v28, *v58, *v62, *v91;
    int64_t v36, v38, v40, v41, v42, v59, v60, v67, v68;
    struct s_1413d7e30_36 *v45, *v80, *v85, *v86;
    struct s_1413d7e30_37 *v88;
    uint8_t local_58[24];

    *(ptr_u *)&local_58[16] = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14ab56d88;
    if (v1 == NULL || *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003) == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x22_16;
        v4 = (uint64_t)v3 & 0xff;
        if (v4 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 5016) >> ((uint64_t)v3 & 0x3f)) & 1)) {
            v5 = ((uint32_t)v3 & 0xffffff00) + v4 + 256;
            v6 = v3;
            v7 = v3;
            for (;;) {
                v8 = v1->f0x22_16;
                v9 = (uint16_t)v6 == v8;
                v1->f0x22_16 = v9 ? v5 : v8;
                v6 = v9 ? v6 : (v6 & 0xffffffffffff0000) | v8;
                if (v9) break;
                v5 = (uint32_t)v6 + 256;
                v7 = v6;
            }
            *(ptr_u *)&local_58[8] = a2;
            if ((uint16_t)v7 > 255) {
                if ((uint8_t)v7 != 255) {
                    v10 = v7;
                } else {
                    do {
                        v11 = v1->f0x22_16;
                    } while ((uint8_t)v11 == 255);
                    v10 = v11;
                }
            } else {
                for (;;) {
                continue_1413d7f12:
                    v12 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v12 >> 32) == 64) continue;
                    v13 = v12 >> 48;
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    v15 = v12 == v14;
                    *(uint64_u *)&g_14a9b3da8 = v15 ? (uint32_t)(v12 + 1) | ((v13 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v13 << 1)) << 48)) : v14;
                    if (v15) {
                        v10 = v12 >> 32;
                    } else {
                        v16 = v15 ? v12 : v14;
                        for (;;) {
                            if ((uint16_t)(v16 >> 32) == 64) goto continue_1413d7f12;
                            v17 = v16 >> 48;
                            v18 = *(uint64_u *)&g_14a9b3da8;
                            v19 = v16 == v18;
                            *(uint64_u *)&g_14a9b3da8 = v19 ? (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48)) : v18;
                            if (v16 != v18) {
                                v16 = v19 ? v16 : v18;
                            } else {
                                v10 = v16 >> 32;
                                break;
                            }
                        }
                    }
                    if (v10 <= 63) break;
                }
                v20 = v10;
                v21 = v7 | 0x100;
                v22 = v1->f0x22_16;
                v23 = (uint16_t)v21 == v22;
                v1->f0x22_16 = v23 ? (uint16_t)(v20 | 0x100) : v22;
                v24 = v23 ? (uint64_t)v21 : ((uint64_t)v21 & 0xffffffffffff0000) | v22;
                while (!v23) {
                    v25 = v1->f0x22_16;
                    v23 = (uint16_t)v24 == v25;
                    v1->f0x22_16 = v23 ? (uint16_t)(((uint32_t)v24 & 0xffffff00) | v20) : v25;
                    v24 = v23 ? v24 : (v24 & 0xffffffffffff0000) | v25;
                }
            }
            v26 = (uint64_t)v10 * 24;
            v27 = v26 + (uint64_t)g_14a9b3708;
            v28 = (void *)g_14a9b3710 + v26;
            v29 = *(uint32_u *)v27;
            for (;;) {
                v30 = v29;
                if ((v29 & 0x1ff0000) == 0) {
                    v31 = *(uint32_u *)v27;
                    v32 = v29 == v31;
                    *(uint32_u *)v27 = v32 ? v29 + 1 : v31;
                    if (v29 == v31) break;
                    v29 = v32 ? v30 : (uint64_t)v31;
                } else {
                    v33 = *(uint32_u *)v27;
                    v34 = v29 == v33;
                    *(uint32_u *)v27 = v34 ? v29 + 256 : v33;
                    if (v29 != v33) {
                        v29 = v34 ? v30 : (uint64_t)v33;
                        continue;
                    }
                    v35 = ((uint32_t)*(uint64_u *)v28 >> 7) & 0xffffff;
                    v36 = *(uint64_u *)v28;
                    v37 = v35;
                    while (v37 != 0) {
                        if (v36 < 4294967296) {
                            pause();
                            v36 = *(uint64_u *)v28;
                        } else {
                            v38 = *(uint64_u *)v28;
                            v39 = v36 == v38;
                            *(uint64_u *)v28 = v39 ? v36 + -4294967296 : v38;
                            v40 = v39 ? v36 : v38;
                            if (v36 == v40) goto L_b38;
                            v36 = v40;
                        }
                        v37 = v37 - 1;
                    }
                    v41 = *(uint64_u *)v28;
                    do {
                        *(uint64_u *)local_58 = v41;
                        for (; v41 <= 4294967295; v41 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v28, 1, local_58) != 0) goto L_b38;
                        }
                        v42 = *(uint64_u *)v28;
                        v43 = v41 == v42;
                        *(uint64_u *)v28 = v43 ? v41 + -4294967296 : v42;
                        v41 = v43 ? v41 : v42;
                    } while (*(uint64_u *)local_58 != (uint64_t)v41);
                L_b38:
                    v29 = v30;
                }
            }
            a2 = *(ptr_u *)&local_58[8];
            v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016;
            *(uint64_u *)v44 = *(uint64_u *)v44 | ((uint64_t)1 << (v10 & 0x3f));
            rbp = 0xffffffff00000000;
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    v45 = (struct s_1413d7e30_36 *)sub_140456de0(v1->f0x10_64, v1->f0x18_16, a2);
    if (v45 == NULL || (v45->f0x28_8 & 3) == 0) {
        v46 = 1;
    } else {
        v46 = 0;
    }
    if (v2 != 0) {
        v47 = v1->f0x22_16;
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v47 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 & rol64(0xfffffffffffffffe, v47 & 0x3f);
        v49 = (uint8_t)v1->f0x22_16;
        v50 = v49 * 24;
        v51 = v50 + (uint64_t)g_14a9b3708;
        v52 = *(uint32_u *)v51 - 1;
        *(uint32_u *)v51 = v52;
        if ((uint8_t)v52 == 0) {
            if ((v52 & 0xff0000) == 0) {
                if ((v52 & 0xff00) != 0) {
                    v53 = *(uint32_u *)v51;
                    for (;;) {
                        v54 = *(uint32_u *)v51;
                        v55 = v53 == v54;
                        *(uint32_u *)v51 = v55 ? v53 & 0xffff00ff : v54;
                        v56 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                        if (v53 != v54) {
                            v53 = v56;
                        } else {
                            break;
                        }
                    }
                    v57 = (v56 >> 8) & 0xff;
                    if (v57 != 0) {
                        v58 = (void *)g_14a9b3710 + v50;
                        v59 = *(uint64_u *)v58;
                        *(uint64_u *)local_58 = v59;
                        for (;;) {
                            if (v59 < 0) {
                                if ((uint8_t)sub_1400062d0(v58, v57, local_58) != 0) break;
                                v59 = *(uint64_u *)local_58;
                            } else {
                                v60 = *(uint64_u *)v58;
                                v61 = v59 == v60;
                                *(uint64_u *)v58 = v61 ? v59 + ((uint64_t)v57 << 32) : (uint64_t)v60;
                                v59 = v61 ? v59 : v60;
                                if (*(uint64_u *)local_58 == (uint64_t)v59) break;
                                *(uint64_u *)local_58 = v59;
                            }
                        }
                    }
                }
            } else {
                v62 = (void *)g_14a9b3718 + v50;
                v63 = v52;
                for (;;) {
                    if (((uint32_t)v63 & 0xff0000) == 0) break;
                    v64 = *(uint32_u *)v51;
                    v65 = (uint32_t)v63 == v64;
                    *(uint32_u *)v51 = v65 ? (uint32_t)(v63 - 0x10000) : v64;
                    v66 = (uint32_t)v63 != v64;
                    if (v66) {
                        v63 = v65 ? (uint64_t)(uint32_t)v63 : (uint64_t)v64;
                    } else {
                        v67 = *(uint64_u *)v62;
                        for (;;) {
                            *(uint64_u *)local_58 = v67;
                            for (;;) {
                                if (v67 > -1) {
                                    v68 = *(uint64_u *)v62;
                                    v69 = v67 == v68;
                                    *(uint64_u *)v62 = v69 ? v67 + 4294967296 : v68;
                                    v67 = v69 ? v67 : v68;
                                    if (*(uint64_u *)local_58 == (uint64_t)v67) goto break_b68;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v62, 1, local_58) != 0) goto break_b68;
                                v67 = *(uint64_u *)local_58;
                            }
                        }
                    }
                break_b68:
                    if (!v66) break;
                }
            }
        }
        v70 = v1->f0x23_8;
        v71 = v1->f0x22_8;
        v72 = (uint64_t)v70 - 1;
        v73 = ((uint32_t)v70 << 8) | v71;
        v74 = v1->f0x22_16;
        v75 = (uint16_t)v73 == v74;
        v1->f0x22_16 = v75 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v72 == 0) | v71) | ((uint32_t)(uint8_t)v72 << 8)) : v74;
        v45 = (struct s_1413d7e30_36 *)(v75 ? (uint64_t)v73 : ((uint64_t)v73 & 0xffffffffffff0000) | v74);
        if (v75) {
            v76 = v72;
        } else {
            for (;;) {
                v77 = (uint8_t)((uint64_t)v45 >> 8) - 1;
                v78 = v1->f0x22_16;
                v79 = (uint16_t)(uint64_t)v45 == v78;
                v1->f0x22_16 = v79 ? (uint16_t)(((uint8_t)((uint64_t)v45 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v45 & 0xff) | ((uint32_t)v77 << 8)) : v78;
                v80 = (struct s_1413d7e30_36 *)(v79 ? (uint64_t)v45 : ((uint64_t)v45 & 0xffffffffffff0000) | v78);
                if ((uint16_t)(uint64_t)v45 != v78) {
                    v45 = v80;
                } else {
                    v76 = v77;
                    v45 = v80;
                    break;
                }
            }
        }
        if (v76 == 0) {
            v81 = *(uint16_u *)&g_14a9b3dac;
            v82 = *(uint16_u *)&g_14a9b3dae;
            v45 = (struct s_1413d7e30_36 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
            do {
                v83 = v81;
                *(uint16_u *)(g_14a9b3d20 + (v49 << 1)) = v81;
                v84 = (uint32_t)(uint64_t)v45;
                v85 = (struct s_1413d7e30_36 *)((v83 << 32) | ((uint64_t)v82 << 48) | v84);
                v86 = *(ptr_u *)&g_14a9b3da8;
                v87 = v85 == v86;
                *(uint64_u *)&g_14a9b3da8 = v87 ? (v83 << 48) | (v49 << 32) | v84 : (uint64_t)v86;
                v45 = v87 ? v85 : v86;
                v81 = (uint64_t)v45 >> 32;
                v82 = (uint64_t)v45 >> 48;
            } while (v85 != v86);
        }
    }
    if (v46 == 0) {
        return 1;
    }
    v88 = *(ptr_u *)&local_58[16];
    if (v88 == NULL || (int8_t)v88->f0x160_8 >= 0) {
        return 0;
    }
    v89 = v88->f0x204_32;
    if (v89 == 0) {
        return 0;
    }
    v90 = v88->f0x228_64;
    v91 = (void *)v88->f0x208_64;
    v92 = 0;
    v93 = v89;
    for (;;) {
        v94 = *(uint64_u *)(v91 + v92) == v90;
        v93 = v94;
        if (v94) {
            return v93;
        }
        if (((uint64_t)v89 << 3) - 8 != v92) {
            v92 = v92 + 8;
        } else {
            break;
        }
    }
    return v93;
}
