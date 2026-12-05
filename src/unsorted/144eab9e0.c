#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eab9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140065740.h"
#include "unsorted/140643e70.h"
#include "unsorted/144eac490.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/1455db8cc.h"

void sub_144eab9e0(struct s_144eab9e0_0 *a1, struct s_144eab9e0_1 *a2)
{
    uint64_t v1, v3, v8, v20, v28, v32, v35, v37, v39, v53, v57, v58, v59, v60, v63, v64, v67, v68, v71,
        v72, v73, v74, v84, v95;
    void *v2, *v6, *v10, *v29, *v31, *v36, *v61, *v65, *v69, *v90;
    uint32_t v4, v5, v11, v12, v13, v15, v16, v21, v38, v40, v42, v44, v46, v75, v76, v77, v79, v80, v85,
        v92, v93, v96, v99, v100;
    struct s_144eab9e0_36 *v7, *v27;
    int32_t v9, v54, v55;
    bool v14, v19, v22, v25, v41, v43, v48, v52, v78, v83, v86, v89, v94, v97, v102, v106;
    int64_t v17, v18, v23, v24, v45, v47, v49, v50, v51, v56, v81, v82, v87, v88, v98, v101, v103, v104,
        v105;
    struct s_144eab9e0_46 *v26;
    uint8_t v30;
    struct s_144eab9e0_49 *v33;
    struct s_144eab9e0_34 *v34;
    struct s_144eab9e0_39 *v62;
    struct s_144eab9e0_51 *v66;
    struct s_144eab9e0_56 *v70;
    struct s_144eab9e0_42 *v91;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint64_t local_c8;

    v1 = sub_144eac4f0(a1->f0xf0_8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5208;
        v4 = *(uint32_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v4;
        } else {
            sub_1455db994();
            v5 = *(uint32_u *)v3;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208;
        v4 = *(uint32_u *)v3;
        v5 = v4;
    }
    local_cc = v4;
    local_d8 = v3;
    if (((v4 == 4) | (v5 == (uint32_t)v1)) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v8 = v7->f0x3988_32;
                v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216);
            } else {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v8 = v7->f0x3988_32;
                v9 = *(uint32_u *)(*(uint64_u *)v10 + (v8 << 2) + 5216);
                if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = v7->f0x3988_32;
                }
            }
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
            v8 = v7->f0x3988_32;
            v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216);
        }
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216) = 0;
        if (v9 >= 1) {
            v11 = v7->f0x20_32 - 1;
            v7->f0x20_32 = v11;
            if ((uint8_t)v11 == 0) {
                if ((v11 & 0xff0000) == 0) {
                    if ((v11 & 0xff00) != 0) {
                        v12 = v7->f0x20_32;
                        for (;;) {
                            v13 = v7->f0x20_32;
                            v14 = v12 == v13;
                            v7->f0x20_32 = v14 ? v12 & 0xffff00ff : v13;
                            v15 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                            if (v12 != v13) {
                                v12 = v15;
                            } else {
                                break;
                            }
                        }
                        v16 = (v15 >> 8) & 0xff;
                        if (v16 != 0) {
                            local_e4 = v9;
                            v17 = v7->f0x28_64;
                            local_c8 = v17;
                            for (;;) {
                                if (v17 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)v7 + 40, v16, &local_c8) != 0) break;
                                    v17 = local_c8;
                                } else {
                                    v18 = v7->f0x28_64;
                                    v19 = v17 == v18;
                                    v7->f0x28_64 = v19 ? v17 + ((uint64_t)v16 << 32) : (uint64_t)v18;
                                    v17 = v19 ? v17 : v18;
                                    if (local_c8 == (uint64_t)v17) break;
                                    local_c8 = v17;
                                }
                            }
                            v9 = local_e4;
                        }
                    }
                } else {
                    local_e4 = v9;
                    v20 = v11;
                    do {
                        if (((uint32_t)v20 & 0xff0000) == 0) break;
                        v21 = v7->f0x20_32;
                        v22 = (uint32_t)v20 == v21;
                        v7->f0x20_32 = v22 ? (uint32_t)(v20 - 0x10000) : v21;
                        if ((uint32_t)v20 != v21) {
                            v20 = v22 ? (uint64_t)(uint32_t)v20 : (uint64_t)v21;
                        } else {
                            v23 = v7->f0x30_64;
                            for (;;) {
                                local_c8 = v23;
                                for (;;) {
                                    if (v23 > -1) {
                                        v24 = v7->f0x30_64;
                                        v25 = v23 == v24;
                                        v7->f0x30_64 = v25 ? v23 + 4294967296 : v24;
                                        v23 = v25 ? v23 : v24;
                                        if (local_c8 == (uint64_t)v23) goto break_b86;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)v7 + 48, 1, &local_c8) != 0) goto break_b86;
                                    v23 = local_c8;
                                }
                            }
                        }
                    break_b86:;
                    } while (!v22);
                    v3 = local_d8;
                    v9 = local_e4;
                }
            }
        }
    } else {
        v9 = 0xffffffff;
    }
    local_e4 = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)v3 = v1;
        v27 = *(ptr_u *)(g_14abc3c20 + ((uint64_t)(uint32_t)v1 << 3));
        if (v26->f0x8_8 != 0) {
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            *(ptr_u *)v28 = v27;
        } else {
            sub_1455db994();
            v29 = (void *)*(uint64_t __seg_gs *)0x58;
            v30 = *(uint8_t *)(*(uint64_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v28 = *(uint64_u *)v29 + 5232;
            *(ptr_u *)v28 = v27;
            if (v30 == 0) {
                sub_1455db994();
                v27 = *(ptr_u *)v28;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v31 = (void *)*(uint64_t __seg_gs *)0x58;
                    v32 = v27->f0x3988_32;
                    v33 = *(ptr_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v34 = *(ptr_u *)v31;
                    local_e0 = v28;
                    v35 = (uint64_t)v34 + (v32 << 2) + 4720;
                    *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
                    if (v33->f0x8_8 != 0) {
                        v27 = *(ptr_u *)v28;
                        goto L_b8;
                    }
                    sub_1455db994();
                    v27 = *(ptr_u *)v28;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b8;
                    sub_1455db994();
                    goto L_b8;
                }
            }
        }
    } else {
        *(uint32_u *)v3 = v1;
        v27 = *(ptr_u *)(g_14abc3c20 + ((uint64_t)(uint32_t)v1 << 3));
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
        *(ptr_u *)v28 = v27;
    }
    v36 = (void *)*(uint64_t __seg_gs *)0x58;
    local_e0 = v28;
    v37 = *(uint64_u *)v36 + ((uint64_t)v27->f0x3988_32 << 2) + 4720;
    *(uint32_u *)v37 = *(uint32_u *)v37 + 1;
L_b8:
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v27->f0x3988_32 << 2) + 5216) == 0) {
        v38 = v27->f0x20_32;
        for (;;) {
        continue_b99:
            v39 = v38;
            if ((v38 & 0x1ff0000) == 0) {
                v40 = v27->f0x20_32;
                v41 = v38 == v40;
                v27->f0x20_32 = v41 ? v38 + 1 : v40;
                if (v41) break;
                v38 = v41 ? v39 : (uint64_t)v40;
            } else {
                v42 = v27->f0x20_32;
                v43 = v38 == v42;
                v27->f0x20_32 = v43 ? v38 + 256 : v42;
                if (v38 != v42) {
                    v38 = v43 ? v39 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)v27->f0x28_64 >> 7) & 0xffffff;
                v45 = v27->f0x28_64;
                v46 = v44;
                while (v46 != 0) {
                    if (v45 < 4294967296) {
                        pause();
                        v45 = v27->f0x28_64;
                    } else {
                        v47 = v27->f0x28_64;
                        v48 = v45 == v47;
                        v27->f0x28_64 = v48 ? v45 + -4294967296 : v47;
                        v49 = v48 ? v45 : v47;
                        if (v45 == v49) {
                            v38 = v39;
                            goto continue_b99;
                        }
                        v45 = v49;
                    }
                    v46 = v46 - 1;
                }
                v50 = v27->f0x28_64;
                do {
                    local_c8 = v50;
                    for (; v50 <= 4294967295; v50 = local_c8) {
                        if ((uint8_t)sub_140006180((void *)v27 + 40, 1, &local_c8) != 0) {
                            v38 = v39;
                            goto continue_b99;
                        }
                    }
                    v51 = v27->f0x28_64;
                    v52 = v50 == v51;
                    v27->f0x28_64 = v52 ? v50 + -4294967296 : v51;
                    v50 = v52 ? v50 : v51;
                } while (local_c8 != (uint64_t)v50);
                v38 = v39;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v27->f0x3988_32 << 2) + 5216;
    *(uint32_u *)v53 = *(uint32_u *)v53 + 1;
    sub_144eac4a0(&local_c8, a1->f0xd0_64, a1, 0xffffffff);
    v54 = local_cc;
    v55 = local_e4;
    if ((int32_t)a1->f0x4_32 >= 1) {
        v56 = 0;
        v57 = 0;
        do {
            sub_144eac490(&local_c8, (uint32_t)v56);
            v58 = a2->f0x0_64;
            v59 = a2->f0x8_64;
            v60 = a1->f0x8_64 + v57;
            if (v58 == 0) {
                ((fn_t)v59)(&local_c8, v60);
            } else {
                ((fn_t)v59)(v58, &local_c8, v60);
            }
            v56 = v56 + 1;
            v57 = v57 + 48;
        } while (v56 < (int32_t)a1->f0x4_32);
    }
    sub_144eac600(&local_c8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v61 = (void *)local_e0;
        v62 = *(ptr_u *)v61;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v62->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v63 = *(uint32_u *)v63 - 1;
            v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v62->f0x3988_32 << 2) + 5216;
            *(uint32_u *)v64 = *(uint32_u *)v64 - 1;
        } else {
            sub_1455db994();
            v65 = (void *)*(uint64_t __seg_gs *)0x58;
            v66 = *(ptr_u *)(v65 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v67 = *(uint64_u *)v65 + ((uint64_t)v62->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v67 = *(uint32_u *)v67 - 1;
            if (v66->f0x8_8 == 0) {
                sub_1455db994();
                v62 = *(ptr_u *)v61;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v62->f0x3988_32 << 2) + 5216;
                    *(uint32_u *)v68 = *(uint32_u *)v68 - 1;
                } else {
                    sub_1455db994();
                    v69 = (void *)*(uint64_t __seg_gs *)0x58;
                    v70 = *(ptr_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v71 = *(uint64_u *)v69 + ((uint64_t)v62->f0x3988_32 << 2) + 5216;
                    *(uint32_u *)v71 = *(uint32_u *)v71 - 1;
                    if (v70->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                v62 = *(ptr_u *)v61;
                v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v62->f0x3988_32 << 2) + 5216;
                *(uint32_u *)v72 = *(uint32_u *)v72 - 1;
            }
        }
    } else {
        v62 = *(ptr_u *)local_e0;
        v73 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v62->f0x3988_32 << 2) + 4720;
        *(uint32_u *)v73 = *(uint32_u *)v73 - 1;
        v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v62->f0x3988_32 << 2) + 5216;
        *(uint32_u *)v74 = *(uint32_u *)v74 - 1;
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v62->f0x3988_32 << 2) + 5216) == 0) {
        v75 = v62->f0x20_32 - 1;
        v62->f0x20_32 = v75;
        if ((uint8_t)v75 == 0) {
            if ((v75 & 0xff0000) == 0) {
                if ((v75 & 0xff00) != 0) {
                    v76 = v62->f0x20_32;
                    for (;;) {
                        v77 = v62->f0x20_32;
                        v78 = v76 == v77;
                        v62->f0x20_32 = v78 ? v76 & 0xffff00ff : v77;
                        v79 = v78 ? (uint64_t)v76 : (uint64_t)v77;
                        if (v76 != v77) {
                            v76 = v79;
                        } else {
                            break;
                        }
                    }
                    v80 = (v79 >> 8) & 0xff;
                    if (v80 != 0) {
                        v81 = v62->f0x28_64;
                        local_c8 = v81;
                        for (;;) {
                            if (v81 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)v62 + 40, v80, &local_c8) != 0) break;
                                v81 = local_c8;
                            } else {
                                v82 = v62->f0x28_64;
                                v83 = v81 == v82;
                                v62->f0x28_64 = v83 ? v81 + ((uint64_t)v80 << 32) : (uint64_t)v82;
                                v81 = v83 ? v81 : v82;
                                if (local_c8 == (uint64_t)v81) break;
                                local_c8 = v81;
                            }
                        }
                    }
                }
            } else {
                v84 = v75;
                do {
                    if (((uint32_t)v84 & 0xff0000) == 0) break;
                    v85 = v62->f0x20_32;
                    v86 = (uint32_t)v84 == v85;
                    v62->f0x20_32 = v86 ? (uint32_t)(v84 - 0x10000) : v85;
                    if ((uint32_t)v84 != v85) {
                        v84 = v86 ? (uint64_t)(uint32_t)v84 : (uint64_t)v85;
                    } else {
                        v87 = v62->f0x30_64;
                        for (;;) {
                            local_c8 = v87;
                            for (;;) {
                                if (v87 > -1) {
                                    v88 = v62->f0x30_64;
                                    v89 = v87 == v88;
                                    v62->f0x30_64 = v89 ? v87 + 4294967296 : v88;
                                    v87 = v89 ? v87 : v88;
                                    if (local_c8 == (uint64_t)v87) goto break_b115;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v62 + 48, 1, &local_c8) != 0) goto break_b115;
                                v87 = local_c8;
                            }
                        }
                    }
                break_b115:;
                } while (!v86);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v90 = (void *)local_e0;
    *(uint32_u *)local_d8 = v54;
    if (v54 != 4) {
        v91 = *(ptr_u *)(g_14abc3c20 + ((int64_t)v54 << 3));
    } else {
        v91 = NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v90 = v91;
    if (v55 == -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v91 = *(ptr_u *)v90;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v91->f0x3988_32 << 2) + 5216) = v55;
    if (v55 < 1) {
        return;
    }
    v92 = v91->f0x20_32;
    for (;;) {
    continue_b126:
        if ((v92 & 0x1ff0000) == 0) {
            v93 = v91->f0x20_32;
            v94 = v92 == v93;
            v91->f0x20_32 = v94 ? v92 + 1 : v93;
            if (v94) break;
            v92 = v94 ? (uint64_t)v92 : (uint64_t)v93;
        } else {
            v95 = v92;
            v96 = v91->f0x20_32;
            v97 = v92 == v96;
            v91->f0x20_32 = v97 ? v92 + 256 : v96;
            if (v92 != v96) {
                v92 = v97 ? v95 : (uint64_t)v96;
                continue;
            }
            v98 = v91->f0x28_64;
            v99 = ((uint32_t)v91->f0x28_64 >> 7) & 0xffffff;
            v100 = v99;
            while (v100 != 0) {
                if (v98 < 4294967296) {
                    pause();
                    v98 = v91->f0x28_64;
                } else {
                    v101 = v91->f0x28_64;
                    v102 = v98 == v101;
                    v91->f0x28_64 = v102 ? v98 + -4294967296 : v101;
                    v103 = v102 ? v98 : v101;
                    if (v98 == v103) {
                        v92 = v95;
                        goto continue_b126;
                    }
                    v98 = v103;
                }
                v100 = v100 - 1;
            }
            v104 = v91->f0x28_64;
            do {
                local_c8 = v104;
                for (; v104 <= 4294967295; v104 = local_c8) {
                    if ((uint8_t)sub_140006180((void *)v91 + 40, 1, &local_c8) != 0) {
                        v92 = v95;
                        goto continue_b126;
                    }
                }
                v105 = v91->f0x28_64;
                v106 = v104 == v105;
                v91->f0x28_64 = v106 ? v104 + -4294967296 : v105;
                v104 = v106 ? v104 : v105;
            } while (local_c8 != (uint64_t)v104);
            v92 = v95;
        }
    }
    return;
}
