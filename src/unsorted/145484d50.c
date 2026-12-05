#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145484d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140032130.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400fd510.h"
#include "unsorted/14048dea0.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/1441af7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/1456f3a10.h"
#include "unsorted/145f04860.h"

void sub_145484d50(void)
{
    uint32_t v1, v3, v4, v5, v10, v12, v13, v14, v18, v19, v21, v26, v28, v30, v35, v38, v41, v42, v52,
        v53, v55, v56, v57, v61, v68, v69, v71, v72, v73, v77, v79, v81, v82, v83, v84, v85, v88, v91,
        v92, v95, v97, v98, v99, v102;
    void *v2, *v9, *v11, *v23, *v31, *v33, *v39, *v43, *v45, *v46, *v54, *v63, *v66, *v70, *v75, *v96;
    uint64_t v6, v7, v8, v15, v16, v17, v22, v25, v27, v32, v44, v59, v62, v65, v67, v74, v78, v80, v86,
        v87, v89, v90, v93, v100, v103;
    struct s_145484d50_32 *v20;
    uint128_t v24, v47, v48;
    struct s_145484d50_35 *v29;
    uint16_t v34, v37, v64;
    struct s_145484d50_36 *v36;
    struct s_145484d50_37 *v40;
    int32_t v49, v51, v58, v94;
    bool v50;
    struct s_145484d50_33 *v60;
    struct s_145484d50_38 *v76;
    struct s_145484d50_34 *v101;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a94add8;
    v2 = *(ptr_u *)&g_14a94ade0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = v2 + v8;
            *(uint64_u *)(v9 + 20) = 0xbf80000000000000;
            v10 = *(uint32_u *)(v9 + 48);
            v11 = *(ptr_u *)(v9 + 56);
            v12 = v10 << 4;
            if (v12 != 0) {
                v13 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 464 + (v13 & 0xf)))) break;
                    v14 = v13 + 1;
                    if (v12 == v14) {
                        v13 = v12;
                        break;
                    }
                    v13 = v14;
                }
            } else {
                v13 = 0;
            }
            v15 = (uint64_t)(v10 & 0xfffffff) * 464;
            v16 = (uint64_t)(v13 >> 4) * 464 + (v13 & 0xf) * 28;
            if (v16 != v15) {
                v17 = v16 + 16;
                for (;;) {
                    *(uint32_u *)(v11 + v17 + 4) = 0;
                    if (v13 != v12) {
                        v18 = v13 + 1;
                        for (;;) {
                            if (v18 >= v12) {
                                if (v18 == v12) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v18 >> 4) * 464 + (v18 & 0xf)))) goto L_b121;
                            v18 = v18 + 1;
                        }
                        v18 = v12;
                    } else {
                        v18 = v12;
                    }
                L_b121:
                    v17 = (uint64_t)(v18 >> 4) * 464 + (v18 & 0xf) * 28 + 16;
                    if (v17 == v15 + 16) break;
                    v13 = v18;
                }
            }
            if (v4 == v3) {
                v19 = v3;
            } else {
                v19 = v4 + 1;
                for (;;) {
                    if (v19 >= v3) {
                        if (v19 == v3) {
                            v19 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 1040 + (v19 & 0xf)))) break;
                    v19 = v19 + 1;
                }
            }
            v8 = (uint64_t)(v19 >> 4) * 1040 + ((v19 & 0xf) << 6) + 16;
            if (v8 == v6 + 16) break;
            v4 = v19;
        }
    }
    sub_140b905c0();
    if (*(uint16_u *)&g_14a9454d8 != 0) {
        v20 = (struct s_145484d50_32 *)&g_14a9454c8;
        v21 = 0;
        do {
            v22 = v20->f0x8_64 + (uint64_t)v21 * 192;
            v23 = (void *)(v22 + 16);
            sub_140b90790(v23, local_a8);
            local_88 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
            sub_144dc3790(&local_88, &local_78);
            v24 = v_fsub32x4(*(uint128_t *)local_a8, local_78);
            v25 = sub_140b908e0(*(uint32_u *)v23);
            if (v25 == 0) goto continue_145484ea3;
            v26 = *(uint32_u *)(v25 + 72);
            if (v26 == 0) goto continue_145484ea3;
            v27 = 0;
            do {
                v28 = *(uint32_u *)(v25 + (v27 << 2) + 40);
                if ((v28 & 0x3f8000) != 0x8000) goto continue_145484e9b;
                v29 = *(ptr_u *)&g_14ab7f698;
                v30 = v28 & 0x7fff;
                v31 = (void *)v29->f0x0_64;
                if (((v31 == NULL) | ((~*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & v29->f0x30_32) != 0)) != 0) break;
                v32 = v30 * v29->f0x8_32;
                if (*(uint32_u *)(v31 + v32 + 12) == 0) break;
                v33 = (void *)(v22 + 100);
                v34 = *(uint16_u *)v33;
                *(ptr_u *)local_b8 = v31;
                *(uint16_u *)local_c8 = v34;
                if ((uint32_t)sub_1456f3b50(v34) != -1) {
                    *(ptr_u *)local_c8 = v33;
                    sub_145f04860(local_a8, v33);
                    v35 = *(uint32_u *)&local_a8[12];
                    v36 = *(ptr_u *)&g_14ab83d78;
                    *(uint64_u *)local_c0 = *(uint32_u *)(((v35 & 0xf) << 6) + ((uint64_t)(v35 >> 4) * 1040 + *(uint64_u *)local_a8) + 28);
                    v37 = *(uint16_u *)*(uint64_u *)local_c8;
                    v38 = v36->f0xc_32;
                    v39 = (void *)v36->f0x10_64;
                    *(uint16_u *)local_c8 = v37;
                    v40 = (struct s_145484d50_37 *)sub_144f1ba00(v38, v39, v37);
                    if (v40 != NULL && *(uint32_u *)local_c0 < v40->f0x78_16) {
                        v41 = *(uint32_u *)*(uint64_u *)(v40->f0x70_64 + (*(uint64_u *)local_c0 << 3));
                        if (v41 != 0) {
                            v42 = *(uint32_u *)(*(uint64_u *)local_b8 + v32 + 12);
                            if (v42 != 0) {
                                v43 = *(ptr_u *)(*(uint64_u *)local_b8 + v32 + 16);
                                v44 = 0;
                                do {
                                    if (*(uint32_u *)(v43 + v44) == v41) goto L_145485485;
                                    v44 = v44 + 4;
                                } while ((uint64_t)v42 << 2 != v44);
                            }
                            *(uint32_u *)(v22 + 104) = *(uint64_u *)local_c0;
                        }
                    }
                }
            L_145485485:
                v45 = (void *)(v22 + 104);
                if (*(int32_u *)v45 > -1) break;
                v46 = (void *)sub_140b908e0(*(uint32_u *)v23);
                *(uint32_u *)v45 = (uint32_t)sub_1456f3c10(*(uint64_u *)&g_14a94acc0, *(uint16_u *)local_c8, v46);
                break;
            continue_145484e9b:
                v27 = v27 + 1;
            } while (v26 != v27);
        continue_145484ea3:
            v47 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            sub_140b91260(*(uint16_u *)(v22 + 100), *(uint32_u *)(v22 + 104), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            v49 = v21 + 1;
            v50 = v49 >= v20->f0x10_16;
            v20 = v50 ? NULL : v20;
            v51 = v50 ? 0 : v49;
            v21 = v51;
        } while (v21 != 0 || v20 != NULL);
    }
    v52 = *(uint32_u *)&g_14a94add8;
    v53 = *(uint32_u *)&g_14a94addc;
    v54 = *(ptr_u *)&g_14a94ade0;
    v55 = v52 << 4;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v56 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 1040 + (v56 & 0xf)))) break;
            v57 = v56 + 1;
            if (v55 == v57) {
                v56 = v55;
                break;
            }
            v56 = v57;
        }
    }
    v58 = v53 - 8;
    v59 = (uint64_t)(v56 >> 4) * 1040 + ((v56 & 0xf) << 6);
    if (v59 != (uint64_t)(v52 & 0xfffffff) * 1040) {
        v60 = v54 + (v59 + 16);
        v61 = 0;
        v62 = 0;
        v63 = NULL;
        for (;;) {
            v64 = v60->f0x8_16;
            if (v60->f0x14_32 == 0 || v64 == 0) {
                v65 = sub_1456f3b50(v64);
                if ((uint32_t)v65 != -1) {
                    sub_1456f3e20((uint32_t)v65);
                }
                v58 = v58 - 1;
            } else {
                *(uint64_u *)local_c8 = v61;
                if (v61 == (uint32_t)v62) {
                    v62 = (v61 < 2 ? 1 : v61 >> 1) + v61;
                    v66 = (void *)sub_144d9c140(8, v62 << 3);
                    if (v61 != 0) {
                        if (v61 == 1) {
                            *(uint64_u *)v66 = *(uint64_u *)v63;
                            goto L_b51;
                        }
                        v67 = *(uint64_u *)local_c8;
                        *(ptr_u *)local_c0 = v66;
                        memcpy(v66, v63, v67 << 3);
                        v66 = *(ptr_u *)local_c0;
                    }
                    if (v63 == NULL) goto L_b37;
                L_b51:
                    sub_144d9c130(v63);
                    v63 = v66;
                }
                v66 = v63;
            L_b37:
                *(ptr_u *)(v66 + (*(uint64_u *)local_c8 << 3)) = (void *)v60 + 8;
                v61 = v61 + 1;
                v63 = v66;
            }
            v68 = v60->f0x30_32;
            *(uint64_u *)local_c8 = v60->f0x38_64;
            v69 = v68 << 4;
            if (v69 != 0) {
                v70 = *(ptr_u *)local_c8;
                v71 = 0;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v71 >> 4) * 464 + (v71 & 0xf)))) {
                        v72 = v71;
                        goto L_b39;
                    }
                    v73 = v71 + 1;
                    v71 = v73;
                } while (v69 != v71);
                v72 = v69;
            } else {
                v72 = 0;
            }
        L_b39:
            v74 = (uint64_t)(v72 >> 4) * 464 + (v72 & 0xf) * 28;
            if (v74 != (uint64_t)(v68 & 0xfffffff) * 464) {
                local_b0 = (uint64_t)&v60->f0x30_32;
                v75 = *(ptr_u *)local_c8;
                v76 = v75 + (v74 + 16);
                v77 = v69;
                v78 = v68;
                for (;;) {
                    v79 = v76->f0x4_32;
                    *(uint32_u *)local_b8 = v72;
                    *(uint32_u *)local_c0 = v77;
                    if (v79 == 0) {
                        v80 = sub_1441bc860(v78, v75, v76->f0x0_32);
                        if ((uint32_t)v80 != -1) {
                            sub_1441bc8f0(local_b0, (uint32_t)v80);
                        }
                    }
                    v81 = *(uint32_u *)local_c0;
                    if (*(uint32_u *)local_b8 != v81) {
                        v82 = *(uint32_u *)local_b8;
                        for (;;) {
                            v83 = v82 + 1;
                            v84 = *(uint32_u *)local_c0;
                            if (v83 >= v84) {
                                if (v83 == v84) break;
                                v82 = v83;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v83 & 0xf) + ((uint64_t)(v83 >> 4) * 464 + *(uint64_u *)local_c8)))) {
                                    v72 = v83;
                                    goto L_b105;
                                }
                                v82 = v83;
                            }
                        }
                        v72 = *(uint32_u *)local_c0;
                    } else {
                        v72 = v81;
                    }
                L_b105:
                    v85 = v60->f0x30_32;
                    v86 = v72 & 0xf;
                    v87 = (uint64_t)(v72 >> 4) * 464 + *(uint64_u *)local_c8 + (v86 * 9 + v86 * 18 + v86);
                    v75 = (void *)v60->f0x38_64;
                    v77 = *(uint32_u *)local_c0;
                    if (v87 == (uint64_t)(v85 & 0xfffffff) * 464 + (uint64_t)v75) break;
                    v76 = (struct s_145484d50_38 *)(v87 + 16);
                    v78 = v85;
                }
            }
            if (v56 == v55) {
                v88 = v55;
            } else {
                v88 = v56 + 1;
                for (;;) {
                    if (v88 >= v55) {
                        if (v88 == v55) {
                            v88 = v55;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v88 >> 4) * 1040 + (v88 & 0xf)))) break;
                    v88 = v88 + 1;
                }
            }
            v89 = ((v88 & 0xf) << 6) + ((uint64_t)(v88 >> 4) * 1040 + (uint64_t)v54);
            if (v89 == (uint64_t)(*(uint32_u *)&g_14a94add8 & 0xfffffff) * 1040 + *(uint64_u *)&g_14a94ade0) break;
            v60 = (struct s_145484d50_33 *)(v89 + 16);
            v56 = v88;
        }
    } else {
        v61 = 0;
        v63 = NULL;
    }
    v90 = v61;
    sub_140b90c40(v63, v63 + (v90 << 3), v90);
    if (v58 > 0) {
        v91 = v61 - 1;
        v92 = v58 + 1;
        for (;;) {
            v93 = sub_1456f3b50(*(uint16_u *)*(uint64_u *)(v63 + ((uint64_t)v91 << 3)));
            if ((uint32_t)v93 != -1) {
                sub_1456f3e20((uint32_t)v93);
            }
            v94 = v92 - 1;
            if (v94 < 2) break;
            v91 = v91 - 1;
            v92 = v94;
        }
    }
    v95 = *(uint32_u *)&g_14a94add8;
    v96 = *(ptr_u *)&g_14a94ade0;
    v97 = v95 << 4;
    if (v97 == 0) {
        v98 = 0;
    } else {
        v98 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)(v98 >> 4) * 1040 + (v98 & 0xf)))) break;
            v99 = v98 + 1;
            if (v97 == v99) {
                v98 = v97;
                break;
            }
            v98 = v99;
        }
    }
    v100 = (uint64_t)(v98 >> 4) * 1040 + ((v98 & 0xf) << 6);
    if (v100 != (uint64_t)(v95 & 0xfffffff) * 1040) {
        v101 = v96 + (v100 + 16);
        for (;;) {
            sub_140b90a20((void *)v101 + 8, *(uint64_u *)&g_14a94acc0, v101->f0x8_16);
            if (v98 == v97) {
                v102 = v97;
            } else {
                v102 = v98 + 1;
                for (;;) {
                    if (v102 >= v97) {
                        if (v102 == v97) {
                            v102 = v97;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)(v102 >> 4) * 1040 + (v102 & 0xf)))) break;
                    v102 = v102 + 1;
                }
            }
            v103 = ((v102 & 0xf) << 6) + ((uint64_t)(v102 >> 4) * 1040 + (uint64_t)v96);
            if (v103 == (uint64_t)(*(uint32_u *)&g_14a94add8 & 0xfffffff) * 1040 + *(uint64_u *)&g_14a94ade0) break;
            v101 = (struct s_145484d50_34 *)(v103 + 16);
            v98 = v102;
        }
    }
    sub_140b90a20(&g_14a94ade8, *(uint64_u *)&g_14a94acc0, *(uint16_u *)&g_14a945574);
    if (v63 != NULL) {
        sub_144d9c130(v63); return;
    }
    return;
}
