#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305e2f0.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140301860.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140fbc780.h"
#include "unsorted/141309940.h"
#include "unsorted/1414d8730.h"
#include "unsorted/142bd0050.h"
#include "unsorted/142bd0070.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"

void sub_14305e2f0(struct s_14305e2f0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14305e2f0_32 *v1;
    uint64_t v2, v3, v5, v7;
    struct s_14305e2f0_33 *v4;
    struct s_144debee0_0 *v6;
    void *v8;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_14305e2f0_32 *)a1->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = (struct s_14305e2f0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
        v5 = (v3 << 3) + (v3 << 6);
        while (v4->f0x40_32 != 0xabab213e) {
            if (v5 == 72) goto L_b7;
            v4 = (void *)v4 + 72;
            v5 = v5 - 72;
        }
        sub_144debac0(&local_30, sub_144d9e2f0(v4, 0xabab213e));
        v6 = (struct s_144debee0_0 *)local_30;
        local_34 = 0;
        if ((uint8_t)sub_144debee0(v6, &local_34) != 0) {
            return;
        }
        a3 = (uint32_t)a3;
    }
L_b7:
    if ((int32_t)a3 < 2) {
        return;
    }
    v7 = a1->f0x28_64;
    v8 = (void *)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb));
    if (strstr(v8, "low") != 0) {
        return;
    }
    if (strstr(v8, "high") == 0) {
        return;
    }
    return;
}

void sub_14305e400(struct s_14305e400_0 *a1, uint32_t a2)
{
    uint64_t v1, v14, v16, v19, v20, v21;
    struct s_14305e400_32 *v2;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v15, v17;
    void *v4, *v8;
    uint128_t v5, v9;
    int32_t v18;
    uint8_t local_98[40];
    uint8_t local_70[52];
    uint8_t local_38[24];

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    *(uint64_u *)&local_70[32] = 0;
    *(uint32_u *)&local_70[40] = 0;
    *(uint32_u *)&local_70[48] = 0;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab73ae8;
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = (void *)v2->f0x28_64;
            v5 = (uint8_t)a2 & 0x7f;
            v6 = a2 >> 7;
            for (;;) {
                v7 = v6 & (v3 - 1);
                v8 = v4 + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != a2) goto continue_14305e4be;
                        v13 = (v7 << 4) | v12;
                        if (v13 == -1) {
                            v1 = 0;
                            goto break_b12;
                        }
                        v14 = ((v12 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 272) + 20;
                        v15 = *(uint32_u *)v14;
                        v16 = sub_142bd0050(v15);
                        *(ptr_u *)local_38 = local_70;
                        *(uint64_u *)&local_38[8] = v14;
                        *(uint32_u *)&local_38[16] = 0x41200000;
                        *(uint32_u *)&local_38[20] = v16;
                        sub_142bd0070(v15, sub_14305e5c0, local_38);
                        v1 = *(int32_u *)&local_70[48];
                        goto break_b12;
                    continue_14305e4be:
                        v17 = (v11 - 1) & v11;
                        v11 = v17;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                    v1 = 0;
                    break;
                }
                v6 = v7 + 1;
            }
        }
    }
break_b12:
    sub_14305e630(local_70, local_98 + (v1 << 4) + 40, v1);
    v18 = *(uint32_u *)&local_70[48];
    if (v18 != 1) {
        if (v18 < 1) {
            return;
        }
        v19 = 0;
        v20 = 0;
        do {
            if (v19 > 2) goto continue_b19;
            v21 = v20;
            do {
                *(uint128_u *)((void *)a1 + v21) = *(uint128_u *)(local_98 + (v19 << 4) + 40);
                v21 = v21 + 16;
            } while (v21 != 48);
        continue_b19:
            v19 = v19 + 1;
            v20 = v20 + 16;
        } while (v19 != (uint32_t)v18);
    } else {
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_70;
    }
    return;
}

int8_t sub_14305e5c0(uint64_t a1, uint32_t a2, struct s_14305e5c0_2 *a3)
{
    struct s_14305e5c0_32 *v1, *v3;
    uint128_t v2;
    int32_t v4;
    void *v5;
    uint32_t local_14;

    local_14 = a2;
    if (a3 != NULL) {
        v1 = (struct s_14305e5c0_32 *)sub_1403854c0(a3->f0x8_64, &local_14);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14305e2f0)(v1, __noarg, a3->f0x14_32,   &v2);
            v3 = (struct s_14305e5c0_32 *)a3->f0x0_64;
            v4 = v3->f0x30_32;
            if (v4 <= 2) {
                v3->f0x30_32 = v4 + 1;
                v5 = (void *)v3 + ((int64_t)v4 << 4);
                *(ptr_u *)v5 = v1;
                *(uint32_u *)(v5 + 8) = v2;
            }
        }
    }
    return 1;
}

void sub_14305e630(struct s_14305e630_0 *a1, struct s_14305e630_0 *a2, uint64_t a3)
{
    uint64_t v1, v11, v12, v18, v19, v29, v68, v71, v77, v78, v84, v92, v94, v103, v104;
    struct s_14305e630_0 *v2, *v5, *v49, *v52, *v53, *v57, *v60, *v64, *v83, *v99, *v100, *v105, *v106;
    void *v3, *v13, *v14, *v22, *v25, *v26, *v32, *v33, *v34, *v36, *v72, *v80, *v82, *v96, *v98;
    int64_t v4, v69, v70, v75, v76, v79, v87, v88, v89, v90, v91, v93, v95;
    uint32_t v6, v15, v24, v35, v42, v47, v48, v50, v51, v54, v55, v58, v59, v73, v74, v81, v85, v86,
        v97, v101, v102;
    uint128_t v7, v8, v9, v10, v16, v17, v20, v23, v27, v28, v30, v31, v37, v38, v39, v40, v43, v44, v45,
        v46, v56, v61, v62, v63, v65, v66, v67;
    struct s_14305e630_32 *v21;
    struct s_14305e630_33 *v41;
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                *(ptr_u *)local_88 = v2;
                local_98 = a3;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = v5->f0x8_32;
                    if ((uint8_t)sub_14130b590(v6, a1->f0x8_32) == 0) {
                        v7 = v6;
                    } else {
                        v8 = *(uint128_u *)v5;
                        local_a8 = v8;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v8;
                        v7 = v5->f0x8_32;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)((void *)a2 - 8), v7) == 0) {
                        v2 = v5;
                    } else {
                        v9 = *(uint128_u *)v3;
                        local_a8 = v9;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v9;
                        if ((uint8_t)sub_14130b590(v5->f0x8_32, a1->f0x8_32) == 0) {
                            v2 = v5;
                        } else {
                            v10 = *(uint128_u *)v5;
                            local_a8 = v10;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v10;
                            v2 = v5;
                        }
                    }
                } else {
                    v11 = (uint64_t)(v4 + 1) >> 3;
                    v12 = v11 << 4;
                    v13 = (void *)a1 + v12;
                    v14 = v13 + 8;
                    v15 = *(uint32_u *)v14;
                    if ((uint8_t)sub_14130b590(v15, a1->f0x8_32) == 0) {
                        v16 = v15;
                    } else {
                        v17 = *(uint128_u *)v13;
                        local_a8 = v17;
                        *(uint128_u *)v13 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v17;
                        v16 = *(uint32_u *)v14;
                    }
                    *(ptr_u *)local_90 = v13;
                    v18 = v11 << 5;
                    v19 = v18 + (uint64_t)a1;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v19 + 8), v16) != 0) {
                        v20 = *(uint128_u *)v19;
                        v21 = *(ptr_u *)local_90;
                        local_a8 = v20;
                        *(uint128_u *)v19 = *(uint128_u *)v21;
                        *(uint128_u *)v21 = v20;
                        if ((uint8_t)sub_14130b590(v21->f0x8_32, a1->f0x8_32) != 0) {
                            v22 = *(ptr_u *)local_90;
                            v23 = *(uint128_u *)v22;
                            local_a8 = v23;
                            *(uint128_u *)v22 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v23;
                        }
                    }
                    v24 = v5->f0x8_32;
                    v25 = (void *)v5 - v12;
                    v26 = v25 + 8;
                    if ((uint8_t)sub_14130b590(v24, *(uint32_u *)v26) == 0) {
                        v27 = v24;
                    } else {
                        v28 = *(uint128_u *)v5;
                        local_a8 = v28;
                        *(uint128_u *)v5 = *(uint128_u *)v25;
                        *(uint128_u *)v25 = v28;
                        v27 = v5->f0x8_32;
                    }
                    v29 = v12 + (uint64_t)v5;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v29 + 8), v27) != 0) {
                        v30 = *(uint128_u *)v29;
                        local_a8 = v30;
                        *(uint128_u *)v29 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v30;
                        if ((uint8_t)sub_14130b590(v5->f0x8_32, *(uint32_u *)v26) != 0) {
                            v31 = *(uint128_u *)v5;
                            local_a8 = v31;
                            *(uint128_u *)v5 = *(uint128_u *)v25;
                            *(uint128_u *)v25 = v31;
                        }
                    }
                    v32 = v3 - v18;
                    v33 = v3 + (-v11 << 4);
                    v34 = v33 + 8;
                    v35 = *(uint32_u *)v34;
                    v36 = v32 + 8;
                    if ((uint8_t)sub_14130b590(v35, *(uint32_u *)v36) == 0) {
                        v37 = v35;
                    } else {
                        v38 = *(uint128_u *)v33;
                        local_a8 = v38;
                        *(uint128_u *)v33 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = v38;
                        v37 = *(uint32_u *)v34;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)((void *)a2 - 8), v37) != 0) {
                        v39 = *(uint128_u *)v3;
                        local_a8 = v39;
                        *(uint128_u *)v3 = *(uint128_u *)v33;
                        *(uint128_u *)v33 = v39;
                        if ((uint8_t)sub_14130b590(*(uint32_u *)v34, *(uint32_u *)v36) != 0) {
                            v40 = *(uint128_u *)v33;
                            local_a8 = v40;
                            *(uint128_u *)v33 = *(uint128_u *)v32;
                            *(uint128_u *)v32 = v40;
                        }
                    }
                    v41 = *(ptr_u *)local_90;
                    v42 = v5->f0x8_32;
                    if ((uint8_t)sub_14130b590(v42, v41->f0x8_32) == 0) {
                        v43 = v42;
                    } else {
                        v44 = *(uint128_u *)v5;
                        local_a8 = v44;
                        *(uint128_u *)v5 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = v44;
                        v43 = v5->f0x8_32;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v34, v43) == 0) {
                        v2 = v5;
                    } else {
                        v45 = *(uint128_u *)v33;
                        local_a8 = v45;
                        *(uint128_u *)v33 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v45;
                        if ((uint8_t)sub_14130b590(v5->f0x8_32, v41->f0x8_32) == 0) {
                            v2 = v5;
                        } else {
                            v46 = *(uint128_u *)v5;
                            local_a8 = v46;
                            *(uint128_u *)v5 = *(uint128_u *)v41;
                            *(uint128_u *)v41 = v46;
                            v2 = v5;
                        }
                    }
                }
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v47 = *(uint32_u *)((void *)v2 - 8);
                    v48 = v2->f0x8_32;
                    if ((uint8_t)sub_14130b590(v47, v48) != 0) break;
                    if ((uint8_t)sub_14130b590(v48, v47) != 0) break;
                    v2 = (void *)v2 - 16;
                }
                v49 = (void *)v5 + 16;
                while ((uint64_t)v49 < (uint64_t)a2) {
                    v50 = v49->f0x8_32;
                    v51 = v2->f0x8_32;
                    if ((uint8_t)sub_14130b590(v50, v51) != 0) break;
                    if ((uint8_t)sub_14130b590(v51, v50) != 0) break;
                    v49 = (void *)v49 + 16;
                }
                v52 = v49;
                v53 = v2;
                for (;;) {
                    if ((uint64_t)v49 < (uint64_t)a2) {
                        v54 = v2->f0x8_32;
                        v55 = v49->f0x8_32;
                        if ((uint8_t)sub_14130b590(v54, v55) == 0) {
                            if ((uint8_t)sub_14130b590(v55, v54) != 0) goto L_b54;
                            if (v49 != v52) {
                                v56 = *(uint128_u *)v52;
                                local_a8 = v56;
                                *(uint128_u *)v52 = *(uint128_u *)v49;
                                *(uint128_u *)v49 = v56;
                            }
                            v52 = (void *)v52 + 16;
                        }
                        v49 = (void *)v49 + 16;
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v53 <= (uint64_t)a1) {
                        v57 = v53;
                    } else {
                        do {
                            v58 = v2->f0x8_32;
                            v57 = (void *)v53 - 16;
                            v59 = *(uint32_u *)((void *)v53 - 8);
                            if ((uint8_t)sub_14130b590(v59, v58) == 0) {
                                if ((uint8_t)sub_14130b590(v58, v59) != 0) {
                                    v57 = v53;
                                    goto L_b64;
                                }
                                v60 = (void *)v2 - 16;
                                if (v53 == v2) {
                                    v2 = v60;
                                } else {
                                    v61 = *(uint128_u *)v60;
                                    local_a8 = v61;
                                    *(uint128_u *)v60 = *(uint128_u *)v57;
                                    *(uint128_u *)v57 = v61;
                                    v2 = v60;
                                }
                            }
                            v53 = v57;
                        } while ((uint64_t)v53 > (uint64_t)a1);
                    }
                L_b64:
                    if (v49 == a2 && v57 == a1) break;
                    if (v57 == a1) {
                        if (v52 != v49) {
                            v62 = *(uint128_u *)v2;
                            *(uint128_u *)v2 = *(uint128_u *)v52;
                            *(uint128_u *)v52 = v62;
                        }
                        v63 = *(uint128_u *)v2;
                        local_a8 = v63;
                        *(uint128_u *)v2 = *(uint128_u *)v49;
                        *(uint128_u *)v49 = v63;
                        v49 = (void *)v49 + 16;
                        v2 = (void *)v2 + 16;
                        v52 = (void *)v52 + 16;
                        v53 = a1;
                    } else {
                        v53 = (void *)v57 - 16;
                        if (v49 == a2) {
                            v64 = (void *)v2 - 16;
                            if (v57 != v2) {
                                v65 = *(uint128_u *)v53;
                                *(uint128_u *)v53 = *(uint128_u *)v64;
                                *(uint128_u *)v64 = v65;
                            }
                            v66 = *(uint128_u *)v64;
                            local_a8 = v66;
                            v52 = (void *)v52 - 16;
                            *(uint128_u *)v64 = *(uint128_u *)v52;
                            *(uint128_u *)v52 = v66;
                            v2 = v64;
                        } else {
                            v67 = *(uint128_u *)v49;
                            local_a8 = v67;
                            *(uint128_u *)v49 = *(uint128_u *)v53;
                            *(uint128_u *)v53 = v67;
                            v49 = (void *)v49 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_88 - (uint64_t)v52)) {
                    sub_14305e630(v52, a2, a3);
                    a2 = v2;
                } else {
                    sub_14305e630(a1, v2, a3);
                    v2 = a2;
                    a1 = v52;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v68 = (v1 >> 4) - 1;
        v69 = v68 >> 1;
        v70 = v1 >> 5;
        for (;;) {
            v71 = v70 - 1;
            v72 = (void *)a1 + (v71 << 4);
            v73 = *(uint32_u *)(v72 + 8);
            v74 = *(uint32_u *)(v72 + 12);
            *(uint64_u *)local_88 = *(uint64_u *)v72;
            *(uint32_u *)local_90 = v74;
            if (v70 > v69) {
                v75 = v71;
            } else {
                v76 = v71;
                do {
                    v77 = v76 << 1;
                    v78 = v77 + 2;
                    v75 = v77 + 1;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)((void *)a1 + (v78 << 4) + 8), *(uint32_u *)((void *)a1 + (v75 << 4) + 8)) == 0) {
                        v75 = v78;
                    }
                    *(uint128_u *)((void *)a1 + (v76 << 4)) = *(uint128_u *)((void *)a1 + (v75 << 4));
                    v76 = v75;
                } while (v76 < v69);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v75 == v69) {
                *(uint128_u *)((void *)a1 + (v69 << 4)) = *(uint128_u *)((void *)a1 + (v68 << 4));
                v75 = v68;
            }
            if (v75 >= v70) {
                for (;;) {
                    v79 = (v75 - 1) >> 1;
                    v80 = (void *)a1 + (v79 << 4);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v80 + 8), v73) == 0) break;
                    *(uint128_u *)((void *)a1 + (v75 << 4)) = *(uint128_u *)v80;
                    if (v79 < v70) {
                        v75 = v79;
                        break;
                    }
                    v75 = v79;
                }
            }
            v81 = *(uint32_u *)local_90;
            v82 = (void *)a1 + (v75 << 4);
            *(uint64_u *)v82 = *(uint64_u *)local_88;
            *(uint32_u *)(v82 + 8) = v73;
            *(uint32_u *)(v82 + 12) = v81;
            if (v70 > 1) {
                v70 = v71;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v83 = (void *)a2 - 16;
            v84 = v83->f0x0_64;
            v85 = *(uint32_u *)((void *)a2 - 8);
            v86 = *(uint32_u *)((void *)a2 - 4);
            *(uint128_u *)v83 = *(uint128_u *)a1;
            *(uint32_u *)local_88 = v86;
            v87 = (uint64_t)v83 - (uint64_t)a1;
            v88 = (v87 >> 4) - 1;
            v89 = v88 >> 1;
            if (v89 < 1) {
                v90 = 0;
            } else {
                v91 = 0;
                do {
                    v92 = v91 << 1;
                    v93 = v92 + 2;
                    v90 = v92 + 1;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)((void *)a1 + (v93 << 4) + 8), *(uint32_u *)((void *)a1 + (v90 << 4) + 8)) == 0) {
                        v90 = v93;
                    }
                    *(uint128_u *)((void *)a1 + (v91 << 4)) = *(uint128_u *)((void *)a1 + (v90 << 4));
                    v91 = v90;
                } while (v91 < v89);
            }
            if (((uint8_t)v87 & 0x10) == 0 && v90 == v89) {
                *(uint128_u *)((void *)a1 + (v89 << 4)) = *(uint128_u *)((void *)a1 + (v88 << 4));
                v90 = v88;
            }
            if (v90 < 1) goto continue_b109;
            for (;;) {
                v94 = v90 - 1;
                v95 = v94 >> 1;
                v96 = (void *)a1 + (v95 << 4);
                if ((uint8_t)sub_14130b590(*(uint32_u *)(v96 + 8), v85) == 0) break;
                *(uint128_u *)((void *)a1 + (v90 << 4)) = *(uint128_u *)v96;
                if (v94 <= 1) {
                    v90 = 0;
                    break;
                }
                v90 = v95;
            }
        continue_b109:
            v97 = *(uint32_u *)local_88;
            v98 = (void *)a1 + (v90 << 4);
            *(uint64_u *)v98 = v84;
            *(uint32_u *)(v98 + 8) = v85;
            *(uint32_u *)(v98 + 12) = v97;
            if (v87 <= 16) {
                return;
            }
            a2 = v83;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v99 = (void *)a1 + 16;
    v100 = a1;
    for (;;) {
        v101 = v99->f0x8_32;
        v102 = v99->f0xc_32;
        v103 = v100->f0x10_64;
        if ((uint8_t)sub_14130b590(v101, a1->f0x8_32) == 0) {
            v104 = sub_14130b590(v101, *(uint32_u *)((void *)v99 - 8));
            v105 = v99;
            v106 = v99;
            while ((uint8_t)v104 != 0) {
                v106 = (void *)v105 - 16;
                *(uint128_u *)v105 = *(uint128_u *)v106;
                v104 = sub_14130b590(v101, *(uint32_u *)((void *)v105 - 24));
                v105 = v106;
            }
        } else {
            sub_140301860(a1, v99, (void *)v100 + 32);
            v106 = a1;
        }
        v106->f0x0_64 = v103;
        v106->f0x8_32 = v101;
        v106->f0xc_32 = v102;
        if ((void *)&v99->f0x10_64 != a2) {
            v100 = v99;
            v99 = (void *)v99 + 16;
        } else {
            break;
        }
    }
    return;
}

void *sub_14305f060(uint32_t a1)
{
    uint8_t local_38[24];

    *(uint64_u *)&local_38[16] = 0;
    sub_14305e400(local_38, a1);
    return *(ptr_u *)&local_38[16];
}
