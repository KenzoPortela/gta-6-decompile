#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145460c70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140196350.h"
#include "unsorted/1401ef610.h"
#include "unsorted/141225c80.h"
#include "unsorted/14185a070.h"
#include "unsorted/1443731f0.h"
#include "unsorted/1443734d0.h"
#include "unsorted/144373580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144dec2a0.h"
#include "unsorted/145077c80.h"
#include "unsorted/145647140.h"

void sub_145460c70(uint64_t a1, struct s_145460c70_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v25, v26;
    struct s_145460c70_32 *v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v20, v22, v23, v28, v29, v33;
    uint32_t v4, v16, v24, v31;
    struct s_145460c70_33 *v15;
    void *v17, *v19, *v21, *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49;
    struct s_145460c70_34 *v27;
    struct s_144dec2c0_0 *v30;
    uint8_t local_68[16];
    uint8_t local_58[24];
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
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_68[8] = a1;
    v2 = *(ptr_u *)&g_14ab7ef10;
    *(uint128_u *)&local_58[8] = 0;
    v3 = (int64_t)v1 * 100 + 86;
    *(uint32_u *)local_58 = v2->f0x30_32;
    if (v3 < 1479) {
        v4 = 1;
    } else {
        v5 = v3 / 87 - 1;
        v6 = (v5 >> 1) | v5;
        v7 = (v6 >> 2) | v6;
        v8 = (v7 >> 4) | v7;
        v9 = (v8 >> 8) | v8;
        v10 = (v9 >> 16) | v9;
        v4 = (((v10 >> 32) | v10) + 1) >> 4;
    }
    v11 = v4;
    v12 = (v11 << 4) + (v11 << 6);
    __chkstk();
    v13 = (uint64_t)local_68 - v12;
    *(uint64_u *)&local_58[16] = v13;
    *(uint32_u *)&local_58[8] = v4;
    if (v4 != 0) {
        v14 = 0;
        do {
            *(uint64_u *)(v13 + v14) = 0x8080808080808080;
            *(uint64_u *)((void *)(v13 + v14) + 8) = 0x8080808080808080;
            v14 = v14 + 80;
        } while (v12 != v14);
    }
    v15 = *(ptr_u *)&g_149e482a0;
    v16 = v15->f0x9c_32;
    if (v16 != 0) {
        v17 = (void *)v15->f0xa0_64;
        v18 = 0;
        do {
            v19 = v17 + v18;
            v20 = *(uint64_u *)(v19 + 80);
            if (v20 == 0) goto continue_b14;
            v21 = (void *)(((uint64_t)v17 + 15 + v18) & 0xfffffffffffffff0);
            if (*(uint64_u *)(v19 + 96) != 0) {
                if (v21 != NULL) {
                    ((fn_t)v20)(v21, a2, local_58);
                    v22 = v13 - 32;
                    v13 = v22 + 32;
                    goto continue_b14;
                }
            } else {
                v20 = *(uint64_u *)v21;
                if (v20 == 0) goto continue_b14;
            }
            v23 = v13 - 32;
            if (v20 != (uint64_t)sub_145461020) {
                ((fn_t)v20)(a2, local_58);
                v13 = v23 + 32;
            } else {
                sub_145461020(a2, local_58);
                v13 = v23 + 32;
            }
        continue_b14:
            v18 = v18 + 104;
        } while ((uint64_t)v16 * 104 != v18);
        if (*(uint32_u *)&local_58[12] != 0) {
            v24 = a2->f0x4_32;
            if ((int32_t)(v24 - 1) >= 0) {
                v25 = v24;
                do {
                    v26 = v25 - 1;
                    if ((uint32_t)sub_1443734d0(*(uint32_u *)&local_58[8], *(uint64_u *)&local_58[16], (uint32_t)v26) != -1) {
                        v27 = (struct s_145460c70_34 *)sub_14185a070(a2->f0x8_64, (uint32_t)v26);
                        v28 = v27->f0x20_32;
                        v29 = v27->f0x0_64;
                        v30 = *(ptr_u *)&local_68[8];
                        *(uint8_t *)(v13 - 16) = 0;
                        sub_144dec2c0(v30, v29, v28, 1, __unset(stack_28));
                        sub_144373580(a2, (uint32_t)v26);
                    }
                    v25 = v26;
                } while (v25 > 0);
            }
        }
    }
    v31 = *(uint32_u *)&local_58[8];
    if (v31 == 0) {
        return;
    }
    v32 = *(ptr_u *)&local_58[16];
    v33 = 0;
    do {
        v34 = v32 + v33;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v34 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v34 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v34 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v34 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v34 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v34 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v34 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v34 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v34 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v34 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v34 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v34 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v34 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v34 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v34 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v33 = v33 + 80;
    } while (((uint64_t)v31 << 4) + ((uint64_t)v31 << 6) != v33);
    return;
}

void sub_145461020(struct s_145461020_0 *a1, void *a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v7, v9, v11, v13, v15, v16, v19, v22, v25, v26, v32, v34, v35, v36, v37, v39,
        v40, v42, v43, v45, v46, v47, v51, v53, v56, v57, v58, v61, v63, v64, v67, v69, v110;
    struct s_144da64b0_0 *v6;
    void *v8, *v20, *v21, *v30, *v41, *v49, *v50, *v52, *v55, *v60, *v62, *v66, *v71, *v86, *v88, *v94,
        *v95, *v97, *v101, *v103, *v106, *v109;
    struct s_145461020_32 *v10, *v23, *v29, *v73, *v76, *v81, *v84, *v98;
    struct s_145461020_33 *v12, *v14, *v18, *v33, *v74, *v75, *v99;
    uint32_t v17, v27, v28, v31, v38, v44, v48, v54, v59, v65, v70, v72, v77, v78, v79, v80, v82, v83,
        v85, v87, v89, v90, v91, v92, v93, v96, v100, v102, v104, v105, v111;
    int64_t v24;
    bool v68, v107, v108;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(uint32_u *)a2;
    if (v1 <= -1) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 <= v1) {
        return;
    }
    local_68 = (uint64_t)a2;
    v3 = (uint64_t)(uint32_t)v2 << 3;
    local_70 = sub_144d9c140(4, v3);
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)sub_14185a070(a1->f0x8_64, (uint32_t)v4);
        sub_145077d30(v6, local_58);
        sub_145077d60(v6, &local_5c);
        v7 = sub_145077dc0(*(uint32_u *)local_58, local_5c);
        *(uint64_u *)(local_70 + (v4 << 3)) = (uint32_t)v7 + v5;
        v4 = v4 + 1;
        v5 = v5 + 0x100000000;
    } while ((uint32_t)v2 != v4);
    v8 = (void *)local_70;
    v9 = v2 - (int64_t)*(int32_u *)local_68;
    v10 = v8 + v3;
    v11 = (uint64_t)v8 + (v9 << 3) - 8;
    if (v11 != (uint64_t)v10) {
        v12 = (struct s_145461020_33 *)local_70;
        do {
            v13 = (uint64_t)v10 - (uint64_t)v12;
            if ((int64_t)v13 < 257) {
                if ((void *)v12 == v10) break;
                v14 = (void *)v12 + 8;
                if ((void *)v14 == v10) break;
                v15 = 8;
                do {
                    v16 = v14->f0x0_64;
                    if ((uint32_t)v16 >= v12->f0x0_32) {
                        v17 = *(uint32_u *)((void *)v14 - 8);
                        v18 = v14;
                        for (;;) {
                            if ((uint32_t)v16 >= v17) break;
                            v18->f0x0_32 = v17;
                            v17 = *(uint32_u *)((void *)v18 - 16);
                            v18->f0x4_32 = *(uint32_u *)((void *)v18 - 4);
                            v18 = (void *)v18 - 8;
                        }
                    } else {
                        v19 = v15;
                        do {
                            v20 = (void *)v12 + v19;
                            *(uint64_u *)v20 = *(uint64_u *)(v20 - 8);
                            v19 = v19 - 8;
                        } while (v19 != 0);
                        v18 = v12;
                    }
                    v14 = (void *)v14 + 8;
                    v18->f0x0_32 = v16;
                    v18->f0x4_32 = (uint32_t)(v16 >> 32);
                    v15 = v15 + 8;
                } while ((void *)v14 != v10);
                break;
            }
            v21 = (void *)v10 - 8;
            v22 = v13 >> 4;
            v23 = (void *)v12 + (v22 << 3);
            v24 = (int64_t)((uint64_t)v21 - (uint64_t)v12) >> 3;
            if (v24 < 41) {
                v25 = *(uint64_u *)v23;
                v26 = v12->f0x0_64;
                if ((uint32_t)v25 >= (uint32_t)v26) {
                    v27 = v25 >> 32;
                } else {
                    v23->f0x0_32 = v26;
                    v12->f0x0_32 = v25;
                    v23->f0x4_32 = (uint32_t)(v26 >> 32);
                    v12->f0x4_32 = (uint32_t)(v25 >> 32);
                    v25 = *(uint64_u *)v23;
                    v27 = v25 >> 32;
                }
                v28 = *(uint32_u *)v21;
                if ((uint32_t)v25 <= v28) {
                    v29 = v23;
                    goto L_b41;
                }
                if (v21 != v23) {
                    *(uint32_u *)v21 = v25;
                    v23->f0x0_32 = v28;
                    v30 = (void *)v10 - 4;
                    v31 = *(uint32_u *)v30;
                    *(uint32_u *)v30 = v23->f0x4_32;
                    v23->f0x4_32 = v31;
                    v25 = *(uint64_u *)v23;
                    v27 = v25 >> 32;
                }
                v32 = v12->f0x0_64;
                if ((uint32_t)v25 >= (uint32_t)v32) {
                    v29 = v23;
                    goto L_b41;
                }
                v23->f0x0_32 = v32;
                v12->f0x0_32 = v25;
                v33 = v12;
            } else {
                v34 = v24 + 1;
                v35 = v12->f0x0_64;
                v36 = v34 & 0xfffffffffffffff8;
                v33 = (void *)v12 + v36;
                v37 = v33->f0x0_64;
                if ((uint32_t)v37 >= (uint32_t)v35) {
                    v38 = v37 >> 32;
                } else {
                    v33->f0x0_32 = v35;
                    v12->f0x0_32 = v37;
                    v33->f0x4_32 = (uint32_t)(v35 >> 32);
                    v12->f0x4_32 = (uint32_t)(v37 >> 32);
                    v37 = v33->f0x0_64;
                    v38 = v37 >> 32;
                }
                v39 = v34 >> 3;
                v40 = v39 << 4;
                v41 = (void *)v12 + v40;
                v42 = *(uint64_u *)v41;
                if ((uint32_t)v37 > (uint32_t)v42) {
                    *(uint32_u *)v41 = v37;
                    v33->f0x0_32 = v42;
                    *(uint32_u *)(v41 + 4) = v38;
                    v33->f0x4_32 = (uint32_t)(v42 >> 32);
                    v43 = v12->f0x0_64;
                    v44 = v33->f0x0_32;
                    if (v44 < (uint32_t)v43) {
                        v33->f0x0_32 = v43;
                        v12->f0x0_32 = v44;
                        v33->f0x4_32 = (uint32_t)(v43 >> 32);
                        v12->f0x4_32 = (uint32_t)(v42 >> 32);
                    }
                }
                v45 = -v39;
                v46 = *(uint64_u *)((void *)v23 - v36);
                v47 = *(uint64_u *)v23;
                if ((uint32_t)v47 >= (uint32_t)v46) {
                    v48 = v47 >> 32;
                } else {
                    v23->f0x0_32 = v46;
                    v49 = (void *)v23 + (v45 << 3);
                    *(uint32_u *)v49 = v47;
                    v23->f0x4_32 = (uint32_t)(v46 >> 32);
                    *(uint32_u *)(v49 + 4) = (uint32_t)(v47 >> 32);
                    v47 = *(uint64_u *)v23;
                    v48 = v47 >> 32;
                }
                v50 = (void *)v23 + v36;
                v51 = *(uint64_u *)v50;
                if ((uint32_t)v47 > (uint32_t)v51) {
                    *(uint32_u *)v50 = v47;
                    v23->f0x0_32 = v51;
                    *(uint32_u *)(v50 + 4) = v48;
                    v23->f0x4_32 = (uint32_t)(v51 >> 32);
                    v52 = (void *)v23 + (v45 << 3);
                    v53 = *(uint64_u *)v52;
                    v54 = v23->f0x0_32;
                    if (v54 < (uint32_t)v53) {
                        v23->f0x0_32 = v53;
                        *(uint32_u *)v52 = v54;
                        v23->f0x4_32 = (uint32_t)(v53 >> 32);
                        *(uint32_u *)(v52 + 4) = (uint32_t)(v51 >> 32);
                    }
                }
                v55 = v21 + (v45 << 3);
                v56 = *(uint64_u *)v55;
                v57 = -(v39 << 1);
                v58 = *(uint64_u *)(v21 - v40);
                if ((uint32_t)v56 >= (uint32_t)v58) {
                    v59 = v56 >> 32;
                } else {
                    *(uint32_u *)v55 = v58;
                    v60 = v21 + (v57 << 3);
                    *(uint32_u *)v60 = v56;
                    *(uint32_u *)(v55 + 4) = (uint32_t)(v58 >> 32);
                    *(uint32_u *)(v60 + 4) = (uint32_t)(v56 >> 32);
                    v56 = *(uint64_u *)v55;
                    v59 = v56 >> 32;
                }
                v61 = *(uint64_u *)v21;
                if ((uint32_t)v56 > (uint32_t)v61) {
                    *(uint32_u *)v21 = v56;
                    *(uint32_u *)v55 = v61;
                    *(uint32_u *)((void *)v10 - 4) = v59;
                    v62 = v55 + 4;
                    *(uint32_u *)v62 = (uint32_t)(v61 >> 32);
                    v63 = v57 << 3;
                    v64 = *(uint64_u *)((void *)v10 + v63 - 8);
                    v65 = *(uint32_u *)v55;
                    if (v65 < (uint32_t)v64) {
                        *(uint32_u *)v55 = v64;
                        v66 = v21 + v63;
                        *(uint32_u *)v66 = v65;
                        *(uint32_u *)v62 = (uint32_t)(v64 >> 32);
                        *(uint32_u *)(v66 + 4) = (uint32_t)(v61 >> 32);
                    }
                }
                v67 = *(uint64_u *)v23;
                v27 = v67 >> 32;
                v68 = v39 == v22;
                if (!v68) {
                    v69 = v33->f0x0_64;
                    if ((uint32_t)v67 < (uint32_t)v69) {
                        v23->f0x0_32 = v69;
                        v33->f0x0_32 = v67;
                        v23->f0x4_32 = (uint32_t)(v69 >> 32);
                        v33->f0x4_32 = (uint32_t)(v67 >> 32);
                        v67 = *(uint64_u *)v23;
                        v27 = v67 >> 32;
                    }
                }
                v70 = *(uint32_u *)v55;
                if ((uint32_t)v67 <= v70) {
                    v29 = v23;
                    goto L_b41;
                }
                if (v55 != v23) {
                    *(uint32_u *)v55 = v67;
                    v23->f0x0_32 = v70;
                    v71 = v55 + 4;
                    v72 = *(uint32_u *)v71;
                    *(uint32_u *)v71 = v23->f0x4_32;
                    v23->f0x4_32 = v72;
                    v67 = *(uint64_u *)v23;
                    v27 = v67 >> 32;
                }
                if (v68) {
                    v29 = v23;
                    goto L_b41;
                }
                v32 = v33->f0x0_64;
                if ((uint32_t)v67 >= (uint32_t)v32) {
                    v29 = v23;
                    goto L_b41;
                }
                v23->f0x0_32 = v32;
                v33->f0x0_32 = v67;
            }
            v23->f0x4_32 = (uint32_t)(v32 >> 32);
            v33->f0x4_32 = v27;
            v29 = v23;
        L_b41:
            while ((uint64_t)v29 > (uint64_t)v12) {
                v73 = (void *)v29 - 8;
                if (v29->f0x0_32 != v73->f0x0_32) break;
                v29 = v73;
            }
            v74 = (void *)v23 + 8;
            while ((uint64_t)v74 < (uint64_t)v10) {
                if (v29->f0x0_32 != v74->f0x0_32) break;
                v74 = (void *)v74 + 8;
            }
            v75 = v74;
            v76 = v29;
            for (;;) {
                for (; (uint64_t)v75 < (uint64_t)v10; v75 = (uint64_t)v75 + 8) {
                    v77 = v75->f0x0_32;
                    v78 = v29->f0x0_32;
                    if (v78 < v77) continue;
                    if (v78 > v77) break;
                    if (v75 != v74) {
                        v79 = v74->f0x0_32;
                        v74->f0x0_32 = v77;
                        v75->f0x0_32 = v79;
                        v80 = v74->f0x4_32;
                        v74->f0x4_32 = v75->f0x4_32;
                        v75->f0x4_32 = v80;
                    }
                    v74 = (void *)v74 + 8;
                }
                if ((uint64_t)v76 <= (uint64_t)v12) {
                    v81 = v76;
                } else {
                    do {
                        v82 = v29->f0x0_32;
                        v81 = (void *)v76 - 8;
                        v83 = v81->f0x0_32;
                        if (v83 >= v82) {
                            if (v83 > v82) {
                                v81 = v76;
                                goto L_b65;
                            }
                            v84 = (void *)v29 - 8;
                            if (v76 == v29) {
                                v29 = v84;
                            } else {
                                v85 = v84->f0x0_32;
                                v84->f0x0_32 = v83;
                                v81->f0x0_32 = v85;
                                v86 = (void *)v29 - 4;
                                v87 = *(uint32_u *)v86;
                                v88 = (void *)v76 - 4;
                                *(uint32_u *)v86 = *(uint32_u *)v88;
                                *(uint32_u *)v88 = v87;
                                v29 = v84;
                            }
                        }
                        v76 = v81;
                    } while ((uint64_t)v76 > (uint64_t)v12);
                }
            L_b65:
                if ((void *)v75 == v10 && (void *)v81 == v12) break;
                if ((void *)v81 == v12) {
                    if (v74 != v75 && (void *)v29 != v74) {
                        v89 = v29->f0x0_32;
                        v29->f0x0_32 = v74->f0x0_32;
                        v74->f0x0_32 = v89;
                        v90 = v29->f0x4_32;
                        v29->f0x4_32 = v74->f0x4_32;
                        v74->f0x4_32 = v90;
                    }
                    if ((void *)v29 != v75) {
                        v91 = v29->f0x0_32;
                        v29->f0x0_32 = v75->f0x0_32;
                        v75->f0x0_32 = v91;
                        v92 = v29->f0x4_32;
                        v29->f0x4_32 = v75->f0x4_32;
                        v75->f0x4_32 = v92;
                    }
                    v74 = (void *)v74 + 8;
                    v75 = (void *)v75 + 8;
                    v29 = (void *)v29 + 8;
                    v76 = v81;
                } else {
                    v76 = (void *)v81 - 8;
                    if ((void *)v75 == v10) {
                        if (v81 != v29) {
                            v93 = v76->f0x0_32;
                            v94 = (void *)v29 - 8;
                            v76->f0x0_32 = *(uint32_u *)v94;
                            *(uint32_u *)v94 = v93;
                            v95 = (void *)v81 - 4;
                            v96 = *(uint32_u *)v95;
                            v97 = (void *)v29 - 4;
                            *(uint32_u *)v95 = *(uint32_u *)v97;
                            *(uint32_u *)v97 = v96;
                        }
                        v98 = (void *)v29 - 8;
                        v99 = (void *)v74 - 8;
                        if ((void *)v29 == v74) {
                            v74 = v99;
                            v29 = v98;
                        } else {
                            v100 = v98->f0x0_32;
                            v98->f0x0_32 = v99->f0x0_32;
                            v99->f0x0_32 = v100;
                            v101 = (void *)v29 - 4;
                            v102 = *(uint32_u *)v101;
                            v103 = (void *)v74 - 4;
                            *(uint32_u *)v101 = *(uint32_u *)v103;
                            *(uint32_u *)v103 = v102;
                            v74 = v99;
                            v29 = v98;
                        }
                    } else {
                        if ((void *)v75 != v76) {
                            v104 = v75->f0x0_32;
                            v75->f0x0_32 = v76->f0x0_32;
                            v76->f0x0_32 = v104;
                            v105 = v75->f0x4_32;
                            v106 = (void *)v81 - 4;
                            v75->f0x4_32 = *(uint32_u *)v106;
                            *(uint32_u *)v106 = v105;
                        }
                        v75 = (void *)v75 + 8;
                    }
                }
            }
            v107 = (uint64_t)v29 > v11;
            v10 = (struct s_145461020_32 *)((uint64_t)v74 > v11 ? (v107 ? (uint64_t)v29 : (uint64_t)v10) : (uint64_t)v10);
            v108 = (uint64_t)v74 <= v11;
            v12 = v108 ? v74 : v12;
        } while (v108 || v107);
    }
    if ((int32_t)v9 < 1) {
        if (local_70 == 0) {
            return;
        }
        sub_144d9c130(local_70); return;
    }
    local_68 = local_68 + 8;
    v109 = (void *)(local_70 + 4);
    v110 = (uint32_t)v9;
    do {
        sub_1443731f0(local_68, local_58, v109);
        if (*(uint8_t *)&local_58[16] == 1) {
            v111 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v111 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v111 & 0xf) << 2) + 16) = *(uint32_u *)v109;
        }
        v109 = v109 + 8;
        v110 = v110 - 1;
    } while (v110 != 0);
    if (local_70 != 0) {
        sub_144d9c130(local_70); return;
    }
    return;
}
