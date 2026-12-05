#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418bf7d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/1401c34e0.h"
#include "unsorted/140250850.h"
#include "unsorted/140301860.h"
#include "unsorted/14127e140.h"
#include "unsorted/14133bda0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145647140.h"

void sub_1418bf7d0(struct s_1418bf7d0_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23;
    void *v8, *v20;
    uint64_t local_48;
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
    local_48 = rax;
    a1->f0x8e0_64 = 0;
    v1 = a1->f0x7a0_64;
    v2 = (uint64_t)a2 ^ 5;
    if (v1 >= v2) {
        __chkstk();
        v3 = (uint64_t)&local_48 - (v1 << 4);
        sub_1418bfb10(a1, v3, 0);
        v4 = a1->f0x7a0_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = 0;
            v5 = v4;
            for (;;) {
                v7 = v3 + (v6 << 4);
                if (*(uint32_u *)(v7 + 8) != 4) goto continue_b6;
                sub_1418bfa70(*(uint64_u *)v7, 0x10000);
                a1->f0x8e0_64 = a1->f0x8e0_64 + 1;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)(v7 + 16) = 0;
                *(uint64_u *)(v7 + 32) = 0;
                *(uint64_u *)(v7 + 48) = 0;
                v4 = v4 - 4;
                v5 = a1->f0x7a0_64;
                if (v4 < v2) break;
                v6 = v6 + 3;
            continue_b6:
                v6 = v6 + 1;
                if (v6 >= v5) break;
            }
        }
        v8 = (void *)a1 + 1936;
        sub_1418c0460(v3, (v5 << 4) + v3, v5);
        v9 = a1->f0x7a0_64;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = v3 + (v10 << 4);
                v12 = *(uint64_u *)v11;
                if (v12 == 0) {
                    v10 = v10 + 3;
                } else {
                    *(uint64_u *)v8 = v12;
                    v8 = *(ptr_u *)v11;
                }
                v10 = v10 + 1;
            } while (v10 < v9);
        }
        *(uint64_u *)v8 = 0;
        a1->f0x7a0_64 = v9 - (a1->f0x8e0_64 << 2);
    } else {
        v3 = (uint64_t)&local_48;
    }
    a1->f0x8e8_64 = 0;
    v13 = a1->f0x7a8_64;
    if (v13 < v2) {
        return;
    }
    __chkstk();
    v14 = v3 - (v13 << 4);
    sub_1418bfb10(a1, v14, 1);
    v15 = a1->f0x7a8_64;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v17 = 0;
        v16 = v15;
        for (;;) {
            v18 = v14 + (v17 << 4);
            if (*(uint32_u *)(v18 + 8) != 4) goto continue_b13;
            sub_1418bfa70(*(uint64_u *)v18, 0x10000);
            a1->f0x8e8_64 = a1->f0x8e8_64 + 1;
            *(uint64_u *)v18 = 0;
            *(uint64_u *)(v18 + 16) = 0;
            *(uint64_u *)(v18 + 32) = 0;
            *(uint64_u *)(v18 + 48) = 0;
            v15 = v15 - 4;
            v16 = a1->f0x7a8_64;
            if (v15 < v2) break;
            v17 = v17 + 3;
        continue_b13:
            v17 = v17 + 1;
            if (v17 >= v16) break;
        }
    }
    sub_1418c0460(v14, (v16 << 4) + v14, v16);
    v19 = a1->f0x7a8_64;
    v20 = (void *)a1 + 1944;
    if (v19 != 0) {
        v21 = 0;
        do {
            v22 = v14 + (v21 << 4);
            v23 = *(uint64_u *)v22;
            if (v23 == 0) {
                v21 = v21 + 3;
            } else {
                *(uint64_u *)v20 = v23;
                v20 = *(ptr_u *)v22;
            }
            v21 = v21 + 1;
        } while (v21 < v19);
    }
    *(uint64_u *)v20 = 0;
    a1->f0x7a8_64 = v19 - (a1->f0x8e8_64 << 2);
    return;
}

void sub_1418bfa70(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_14abce178 + *(uint64_u *)&g_14abce198;
    if (v1 > a1) {
        __trap("bp");
    }
    if ((*(uint64_u *)&g_14abce180 << 16) + v1 < a1) {
        __trap("bp");
    }
    v2 = a1 - v1;
    if ((uint16_t)v2 != 0) {
        __trap("bp");
    }
    sub_140004b40(&g_14abce1c8);
    if (a2 >= 0x10000) {
        v3 = v2 >> 16;
        v4 = v3;
        do {
            *(uint8_t *)(*(uint64_u *)&g_14abce1b8 + v4) = 0;
            v4 = v4 + 1;
        } while (v4 < (a2 >> 16) + v3);
    }
    *(uint64_u *)&g_14abce188 = *(uint64_u *)&g_14abce188 - a2;
    sub_144d9dab0(&g_14abce1c8); return;
}

void sub_1418bfb10(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v5, *v6, *v12, *v16, *v21, *v27, *v28;
    uint64_t v4, v7, v8, v9, v10, v11, v13, v14, v15, v17, v19, v20, v23, v24, v25, v26, v29, v30;
    uint32_t v18, v22;

    v1 = a1 + ((uint64_t)a3 << 3);
    v2 = *(ptr_u *)(v1 + 1936);
    v3 = v1 + 1952;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        v5 = a2;
        v4 = 0;
    } else {
        v6 = a2 + 12;
        v7 = v4;
        do {
            *(ptr_u *)(v6 - 12) = v2;
            *(uint64_u *)(v6 - 4) = 0;
            v2 = *(ptr_u *)v2;
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
        v5 = a2 + (v4 << 4);
    }
    sub_1418bfcc0(a2, v5, v4);
    v8 = *(uint64_u *)v3;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = *(uint64_u *)&g_14abce178;
        v11 = 0;
        v12 = a2 + 16;
        v13 = 0;
        v9 = 0;
        do {
            v14 = v11 + 4;
            v15 = v11 + 1;
            v16 = a2 + (v11 << 4);
            v17 = *(uint64_u *)v16;
            v18 = (uint32_t)1 << ((uint8_t)(v17 >> 14) & 3);
            v19 = (v17 - v10) >> 16;
            v20 = v14 >= v8 ? v8 : v14;
            v21 = v12;
            v22 = 1;
            v23 = v15;
            while (v23 < v20) {
                v24 = *(uint64_u *)v21;
                if ((v24 - v10) >> 16 == v19) {
                    v22 = v22 + 1;
                    v18 = v18 | ((uint32_t)1 << ((uint32_t)(((uint64_t)((uint32_t)v24 >> 14) & 0xffffffffffffff00) | ((uint8_t)(v24 >> 14) & 3)) & 0x1f));
                }
                v23 = v23 + 1;
                v21 = v21 + 16;
            }
            *(uint32_u *)(v16 + 8) = v22;
            *(uint32_u *)(v16 + 12) = v18;
            if (v11 == 0) {
                v9 = 0;
                v13 = v19;
            } else if (v19 != v13) {
                if (v9 >= v11) {
                    v9 = v11;
                    v13 = v19;
                    goto continue_b14;
                }
                v25 = v9 << 4;
                v26 = *(uint64_u *)(a2 + v25 + 8);
                v27 = a2 + 8 + v25;
                for (;;) {
                    *(uint64_u *)v27 = v26;
                    v9 = v9 + 1;
                    if (v9 >= v11) {
                        v9 = v11;
                        v13 = v19;
                        break;
                    }
                    v27 = v27 + 16;
                }
            }
        continue_b14:
            v11 = v15;
            v12 = v12 + 16;
        } while (v11 != v8);
    }
    if (v8 > v9) {
        v28 = a2 + (v9 << 4) + 8;
        v29 = *(uint64_u *)v28;
        v30 = v8 - v9;
        do {
            *(uint64_u *)v28 = v29;
            v28 = v28 + 16;
            v30 = v30 - 1;
        } while (v30 != 0);
    }
    return;
}

void sub_1418bfcc0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v8, v9, v12, v13, v18, v19, v25, v27, v34, v39, v40, v42, v44, v45, v48, v51,
        v55, v60, v68, v69, v72, v73, v84, v85;
    void *v2, *v7, *v15, *v16, *v17, *v29, *v30, *v31, *v32, *v36, *v41, *v49, *v54, *v56, *v64, *v65,
        *v66, *v67, *v71, *v74, *v78, *v82, *v83, *v86, *v87, *v88;
    int64_t v3, v5, v10, v11, v14, v20, v21, v22, v23, v24, v26, v28, v33;
    uint128_t v35, v37, v38, v43, v46, v47, v50, v52, v53, v57, v58, v59, v61, v62, v63, v70, v75, v76,
        v77, v79, v80, v81;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = a1 + (v6 << 4);
                    v8 = *(uint64_u *)v7;
                    v9 = *(uint64_u *)(v7 + 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            if (*(uint64_u *)(a1 + (v13 << 4)) >= *(uint64_u *)(a1 + (v10 << 4))) {
                                v10 = v13;
                            }
                            *(uint128_u *)(a1 + (v11 << 4)) = *(uint128_u *)(a1 + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)(a1 + (v5 << 4)) = *(uint128_u *)(a1 + (v4 << 4));
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v14 = (v10 - 1) >> 1;
                            v15 = a1 + (v14 << 4);
                            if (*(uint64_u *)v15 >= v8) break;
                            *(uint128_u *)(a1 + (v10 << 4)) = *(uint128_u *)v15;
                            if (v14 < v3) {
                                v10 = v14;
                                break;
                            }
                            v10 = v14;
                        }
                    }
                    v16 = a1 + (v10 << 4);
                    *(uint64_u *)v16 = v8;
                    *(uint64_u *)(v16 + 8) = v9;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v17 = a2 - 16;
                    v18 = *(uint64_u *)v17;
                    v19 = *(uint64_u *)(a2 - 8);
                    *(uint128_u *)v17 = *(uint128_u *)a1;
                    v20 = (uint64_t)v17 - (uint64_t)a1;
                    v21 = (v20 >> 4) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (*(uint64_u *)(a1 + (v26 << 4)) >= *(uint64_u *)(a1 + (v23 << 4))) {
                                v23 = v26;
                            }
                            *(uint128_u *)(a1 + (v24 << 4)) = *(uint128_u *)(a1 + (v23 << 4));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                        *(uint128_u *)(a1 + (v22 << 4)) = *(uint128_u *)(a1 + (v21 << 4));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b105;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = a1 + (v28 << 4);
                        if (*(uint64_u *)v29 >= v18) break;
                        *(uint128_u *)(a1 + (v23 << 4)) = *(uint128_u *)v29;
                        if (v27 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b105:
                    v30 = a1 + (v23 << 4);
                    *(uint64_u *)v30 = v18;
                    *(uint64_u *)(v30 + 8) = v19;
                    if (v20 <= 16) {
                        return;
                    }
                    a2 = v17;
                }
            }
            v31 = a2 - 16;
            v32 = a1 + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (v33 < 41) {
                v34 = *(uint64_u *)v32;
                if (v34 < *(uint64_u *)a1) {
                    v35 = *(uint128_u *)v32;
                    local_58 = v35;
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v35;
                    v34 = *(uint64_u *)v32;
                }
                if (*(uint64_u *)v31 >= v34) {
                    v36 = v32;
                } else {
                    v37 = *(uint128_u *)v31;
                    local_58 = v37;
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v37;
                    if (*(uint64_u *)v32 >= *(uint64_u *)a1) {
                        v36 = v32;
                    } else {
                        v38 = *(uint128_u *)v32;
                        local_58 = v38;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v38;
                        v36 = v32;
                    }
                }
            } else {
                v39 = (uint64_t)(v33 + 1) >> 3;
                v40 = v39 << 4;
                v41 = a1 + v40;
                v42 = *(uint64_u *)v41;
                if (v42 < *(uint64_u *)a1) {
                    v43 = *(uint128_u *)v41;
                    local_58 = v43;
                    *(uint128_u *)v41 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v43;
                    v42 = *(uint64_u *)v41;
                }
                v44 = v39 << 5;
                v45 = v44 + (uint64_t)a1;
                if (*(uint64_u *)v45 < v42) {
                    v46 = *(uint128_u *)v45;
                    local_58 = v46;
                    *(uint128_u *)v45 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = v46;
                    if (*(uint64_u *)v41 < *(uint64_u *)a1) {
                        v47 = *(uint128_u *)v41;
                        local_58 = v47;
                        *(uint128_u *)v41 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v47;
                    }
                }
                v48 = *(uint64_u *)v32;
                v49 = v32 - v40;
                if (v48 < *(uint64_u *)v49) {
                    v50 = *(uint128_u *)v32;
                    local_58 = v50;
                    *(uint128_u *)v32 = *(uint128_u *)v49;
                    *(uint128_u *)v49 = v50;
                    v48 = *(uint64_u *)v32;
                }
                v51 = v40 + (uint64_t)v32;
                if (*(uint64_u *)v51 < v48) {
                    v52 = *(uint128_u *)v51;
                    local_58 = v52;
                    *(uint128_u *)v51 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v52;
                    if (*(uint64_u *)v32 < *(uint64_u *)v49) {
                        v53 = *(uint128_u *)v32;
                        local_58 = v53;
                        *(uint128_u *)v32 = *(uint128_u *)v49;
                        *(uint128_u *)v49 = v53;
                    }
                }
                v54 = v31 + (-v39 << 4);
                v55 = *(uint64_u *)v54;
                v56 = v31 - v44;
                if (v55 < *(uint64_u *)v56) {
                    v57 = *(uint128_u *)v54;
                    local_58 = v57;
                    *(uint128_u *)v54 = *(uint128_u *)v56;
                    *(uint128_u *)v56 = v57;
                    v55 = *(uint64_u *)v54;
                }
                if (*(uint64_u *)v31 < v55) {
                    v58 = *(uint128_u *)v31;
                    local_58 = v58;
                    *(uint128_u *)v31 = *(uint128_u *)v54;
                    *(uint128_u *)v54 = v58;
                    if (*(uint64_u *)v54 < *(uint64_u *)v56) {
                        v59 = *(uint128_u *)v54;
                        local_58 = v59;
                        *(uint128_u *)v54 = *(uint128_u *)v56;
                        *(uint128_u *)v56 = v59;
                    }
                }
                v60 = *(uint64_u *)v32;
                if (v60 < *(uint64_u *)v41) {
                    v61 = *(uint128_u *)v32;
                    local_58 = v61;
                    *(uint128_u *)v32 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = v61;
                    v60 = *(uint64_u *)v32;
                }
                if (*(uint64_u *)v54 >= v60) {
                    v36 = v32;
                } else {
                    v62 = *(uint128_u *)v54;
                    local_58 = v62;
                    *(uint128_u *)v54 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v62;
                    if (*(uint64_u *)v32 >= *(uint64_u *)v41) {
                        v36 = v32;
                    } else {
                        v63 = *(uint128_u *)v32;
                        local_58 = v63;
                        *(uint128_u *)v32 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = v63;
                        v36 = v32;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v64 = v36 - 16;
                if (*(uint64_u *)v36 != *(uint64_u *)v64) break;
                v36 = v64;
            }
            v65 = v32 + 16;
            while ((uint64_t)v65 < (uint64_t)a2) {
                if (*(uint64_u *)v36 != *(uint64_u *)v65) break;
                v65 = v65 + 16;
            }
            v66 = v65;
            v67 = v36;
            for (;;) {
                if ((uint64_t)v65 < (uint64_t)a2) {
                    v68 = *(uint64_u *)v36;
                    v69 = *(uint64_u *)v65;
                    if (v68 >= v69) {
                        if (v68 > v69) goto L_b42;
                        if (v65 != v66) {
                            v70 = *(uint128_u *)v66;
                            local_58 = v70;
                            *(uint128_u *)v66 = *(uint128_u *)v65;
                            *(uint128_u *)v65 = v70;
                        }
                        v66 = v66 + 16;
                    }
                    v65 = v65 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v67 <= (uint64_t)a1) {
                    v71 = v67;
                } else {
                    do {
                        v72 = *(uint64_u *)v36;
                        v71 = v67 - 16;
                        v73 = *(uint64_u *)v71;
                        if (v73 >= v72) {
                            if (v73 > v72) {
                                v71 = v67;
                                goto L_b52;
                            }
                            v74 = v36 - 16;
                            if (v67 == v36) {
                                v36 = v74;
                            } else {
                                v75 = *(uint128_u *)v74;
                                local_58 = v75;
                                *(uint128_u *)v74 = *(uint128_u *)v71;
                                *(uint128_u *)v71 = v75;
                                v36 = v74;
                            }
                        }
                        v67 = v71;
                    } while ((uint64_t)v67 > (uint64_t)a1);
                }
            L_b52:
                if (v65 == a2 && v71 == a1) break;
                if (v71 == a1) {
                    if (v66 != v65) {
                        v76 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)v66;
                        *(uint128_u *)v66 = v76;
                    }
                    v77 = *(uint128_u *)v36;
                    local_58 = v77;
                    *(uint128_u *)v36 = *(uint128_u *)v65;
                    *(uint128_u *)v65 = v77;
                    v65 = v65 + 16;
                    v36 = v36 + 16;
                    v66 = v66 + 16;
                    v67 = v71;
                } else {
                    v67 = v71 - 16;
                    if (v65 == a2) {
                        v78 = v36 - 16;
                        if (v71 != v36) {
                            v79 = *(uint128_u *)v67;
                            *(uint128_u *)v67 = *(uint128_u *)v78;
                            *(uint128_u *)v78 = v79;
                        }
                        v80 = *(uint128_u *)v78;
                        local_58 = v80;
                        v66 = v66 - 16;
                        *(uint128_u *)v78 = *(uint128_u *)v66;
                        *(uint128_u *)v66 = v80;
                        v36 = v78;
                    } else {
                        v81 = *(uint128_u *)v65;
                        local_58 = v81;
                        *(uint128_u *)v65 = *(uint128_u *)v67;
                        *(uint128_u *)v67 = v81;
                        v65 = v65 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v66)) {
                sub_1418bfcc0(v66, a2, a3);
                v2 = v36;
                a2 = v36;
                v66 = a1;
            } else {
                sub_1418bfcc0(a1, v36, a3);
                v2 = a2;
                a1 = v66;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v66;
    }
    if (a1 == a2) {
        return;
    }
    v82 = a1 + 16;
    if (v82 == a2) {
        return;
    }
    v83 = a1;
    do {
        v84 = *(uint64_u *)(v83 + 16);
        v85 = *(uint64_u *)(v83 + 24);
        if (v84 >= *(uint64_u *)a1) {
            if (v84 >= *(uint64_u *)(v82 - 16)) {
                v86 = v82;
            } else {
                v87 = v82;
                for (;;) {
                    v86 = v87 - 16;
                    *(uint128_u *)v87 = *(uint128_u *)v86;
                    if (v84 < *(uint64_u *)(v87 - 32)) {
                        v87 = v86;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v82, v83 + 32);
            v86 = a1;
        }
        *(uint64_u *)v86 = v84;
        *(uint64_u *)(v86 + 8) = v85;
        v88 = v82 + 16;
        v83 = v82;
        v82 = v88;
    } while (v82 != a2);
    return;
}

void sub_1418c0460(struct s_1418c0460_0 *a1, struct s_1418c0460_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v8, v9, v12, v13, v23, v24, v30, v36, v44, v55, v56, v58, v64, v65, v71, v78,
        v86, v98, v109, v110, v115, v116, v122, v123, v129, v131, v144;
    struct s_1418c0460_1 *v2, *v22, *v42, *v50, *v108, *v121, *v128, *v134, *v138;
    int64_t v3, v5, v10, v11, v18, v25, v26, v27, v28, v29, v31, v37, v43;
    void *v7, *v14, *v16, *v19, *v21, *v32, *v34, *v38, *v40, *v41, *v57, *v59, *v73, *v74, *v84, *v85,
        *v87, *v89;
    uint32_t v15, v17, v20, v33, v35, v39, v45, v46, v47, v49, v52, v53, v60, v61, v62, v66, v68, v69,
        v72, v75, v76, v79, v81, v82, v88, v90, v91, v93, v95, v96, v99, v100, v101, v103, v105, v106,
        v111, v112, v117, v118, v124, v125, v130, v132, v145, v146, v147, v148, v151;
    uint128_t v48, v51, v54, v63, v67, v70, v77, v80, v83, v92, v94, v97, v102, v104, v107, v127, v135,
        v136, v137, v139, v140, v141;
    bool v113, v119, v126, v133;
    struct s_1418c0460_0 *v114, *v120, *v142, *v143, *v149, *v150;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(uint64_u *)(v7 + 8);
                    v9 = *(uint64_u *)v7;
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            v14 = (void *)a1 + (v13 << 4);
                            v15 = *(uint32_u *)(v14 + 8);
                            v16 = (void *)a1 + (v10 << 4);
                            v17 = *(uint32_u *)(v16 + 8);
                            if ((uint8_t)(v15 == v17 ? (uint32_t)(*(uint64_u *)v14 < *(uint64_u *)v16) : (uint32_t)(v15 < v17)) == 0) {
                                v10 = v13;
                            }
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)((void *)a1 + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v18 = (v10 - 1) >> 1;
                            v19 = (void *)a1 + (v18 << 4);
                            v20 = *(uint32_u *)(v19 + 8);
                            if ((uint8_t)(v20 == (uint32_t)v8 ? (uint32_t)(*(uint64_u *)v19 < v9) : (uint32_t)(v20 < (uint32_t)v8)) != 1) break;
                            *(uint128_u *)((void *)a1 + (v10 << 4)) = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v10 = v18;
                                break;
                            }
                            v10 = v18;
                        }
                    }
                    v21 = (void *)a1 + (v10 << 4);
                    *(uint64_u *)v21 = v9;
                    *(uint64_u *)(v21 + 8) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v22 = (void *)a2 - 16;
                    v23 = v22->f0x0_64;
                    v24 = *(uint64_u *)((void *)a2 - 8);
                    *(uint128_u *)v22 = *(uint128_u *)a1;
                    v25 = (uint64_t)v22 - (uint64_t)a1;
                    v26 = (v25 >> 4) - 1;
                    v27 = v26 >> 1;
                    if (v27 < 1) {
                        v28 = 0;
                    } else {
                        v29 = 0;
                        do {
                            v30 = v29 << 1;
                            v31 = v30 + 2;
                            v28 = v30 + 1;
                            v32 = (void *)a1 + (v31 << 4);
                            v33 = *(uint32_u *)(v32 + 8);
                            v34 = (void *)a1 + (v28 << 4);
                            v35 = *(uint32_u *)(v34 + 8);
                            if ((uint8_t)(v33 == v35 ? (uint32_t)(*(uint64_u *)v32 < *(uint64_u *)v34) : (uint32_t)(v33 < v35)) == 0) {
                                v28 = v31;
                            }
                            *(uint128_u *)((void *)a1 + (v29 << 4)) = *(uint128_u *)((void *)a1 + (v28 << 4));
                            v29 = v28;
                        } while (v29 < v27);
                    }
                    if (((uint8_t)v25 & 0x10) == 0 && v28 == v27) {
                        *(uint128_u *)((void *)a1 + (v27 << 4)) = *(uint128_u *)((void *)a1 + (v26 << 4));
                        v28 = v26;
                    }
                    if (v28 < 1) goto continue_b110;
                    for (;;) {
                        v36 = v28 - 1;
                        v37 = v36 >> 1;
                        v38 = (void *)a1 + (v37 << 4);
                        v39 = *(uint32_u *)(v38 + 8);
                        if ((uint8_t)(v39 == (uint32_t)v24 ? (uint32_t)(*(uint64_u *)v38 < v23) : (uint32_t)(v39 < (uint32_t)v24)) != 1) break;
                        *(uint128_u *)((void *)a1 + (v28 << 4)) = *(uint128_u *)v38;
                        if (v36 <= 1) {
                            v28 = 0;
                            break;
                        }
                        v28 = v37;
                    }
                continue_b110:
                    v40 = (void *)a1 + (v28 << 4);
                    *(uint64_u *)v40 = v23;
                    *(uint64_u *)(v40 + 8) = v24;
                    if (v25 <= 16) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v41 = (void *)a2 - 16;
            v42 = (void *)a1 + (v3 << 4);
            v43 = (int64_t)((uint64_t)v41 - (uint64_t)a1) >> 4;
            if (v43 < 41) {
                v44 = v42->f0x0_64;
                v45 = v42->f0x8_32;
                v46 = a1->f0x8_32;
                if ((uint8_t)(v45 == v46 ? (uint32_t)(v44 < a1->f0x0_64) : (uint32_t)(v45 < v46)) != 1) {
                    v47 = v45;
                } else {
                    v48 = *(uint128_u *)v42;
                    local_68 = v48;
                    *(uint128_u *)v42 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v48;
                    v44 = v42->f0x0_64;
                    v47 = v42->f0x8_32;
                }
                v49 = *(uint32_u *)((void *)a2 - 8);
                if ((uint8_t)(v49 == v47 ? (uint32_t)(*(uint64_u *)v41 < v44) : (uint32_t)(v49 < v47)) != 1) {
                    v50 = v42;
                } else {
                    v51 = *(uint128_u *)v41;
                    local_68 = v51;
                    *(uint128_u *)v41 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = v51;
                    v52 = v42->f0x8_32;
                    v53 = a1->f0x8_32;
                    if ((uint8_t)(v52 == v53 ? (uint32_t)(v42->f0x0_64 < a1->f0x0_64) : (uint32_t)(v52 < v53)) != 1) {
                        v50 = v42;
                    } else {
                        v54 = *(uint128_u *)v42;
                        local_68 = v54;
                        *(uint128_u *)v42 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v54;
                        v50 = v42;
                    }
                }
            } else {
                v55 = (uint64_t)(v43 + 1) >> 3;
                v56 = v55 << 4;
                v57 = (void *)a1 + v56;
                v58 = *(uint64_u *)v57;
                v59 = v57 + 8;
                v60 = *(uint32_u *)v59;
                v61 = a1->f0x8_32;
                if ((uint8_t)(v60 == v61 ? (uint32_t)(v58 < a1->f0x0_64) : (uint32_t)(v60 < v61)) != 1) {
                    v62 = v60;
                } else {
                    v63 = *(uint128_u *)v57;
                    local_68 = v63;
                    *(uint128_u *)v57 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v63;
                    v58 = *(uint64_u *)v57;
                    v62 = *(uint32_u *)v59;
                }
                v64 = v55 << 5;
                v65 = v64 + (uint64_t)a1;
                v66 = *(uint32_u *)(v65 + 8);
                if ((uint8_t)(v66 == v62 ? (uint32_t)(*(uint64_u *)v65 < v58) : (uint32_t)(v66 < v62)) == 1) {
                    v67 = *(uint128_u *)v65;
                    local_68 = v67;
                    *(uint128_u *)v65 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = v67;
                    v68 = *(uint32_u *)v59;
                    v69 = a1->f0x8_32;
                    if ((uint8_t)(v68 == v69 ? (uint32_t)(*(uint64_u *)v57 < a1->f0x0_64) : (uint32_t)(v68 < v69)) == 1) {
                        v70 = *(uint128_u *)v57;
                        local_68 = v70;
                        *(uint128_u *)v57 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v70;
                    }
                }
                v71 = v42->f0x0_64;
                v72 = v42->f0x8_32;
                v73 = (void *)v42 - v56;
                v74 = v73 + 8;
                v75 = *(uint32_u *)v74;
                if ((uint8_t)(v72 == v75 ? (uint32_t)(v71 < *(uint64_u *)v73) : (uint32_t)(v72 < v75)) != 1) {
                    v76 = v72;
                } else {
                    v77 = *(uint128_u *)v42;
                    local_68 = v77;
                    *(uint128_u *)v42 = *(uint128_u *)v73;
                    *(uint128_u *)v73 = v77;
                    v71 = v42->f0x0_64;
                    v76 = v42->f0x8_32;
                }
                v78 = v56 + (uint64_t)v42;
                v79 = *(uint32_u *)(v78 + 8);
                if ((uint8_t)(v79 == v76 ? (uint32_t)(*(uint64_u *)v78 < v71) : (uint32_t)(v79 < v76)) == 1) {
                    v80 = *(uint128_u *)v78;
                    local_68 = v80;
                    *(uint128_u *)v78 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = v80;
                    v81 = v42->f0x8_32;
                    v82 = *(uint32_u *)v74;
                    if ((uint8_t)(v81 == v82 ? (uint32_t)(v42->f0x0_64 < *(uint64_u *)v73) : (uint32_t)(v81 < v82)) == 1) {
                        v83 = *(uint128_u *)v42;
                        local_68 = v83;
                        *(uint128_u *)v42 = *(uint128_u *)v73;
                        *(uint128_u *)v73 = v83;
                    }
                }
                v84 = v41 - v64;
                v85 = v41 + (-v55 << 4);
                v86 = *(uint64_u *)v85;
                v87 = v85 + 8;
                v88 = *(uint32_u *)v87;
                v89 = v84 + 8;
                v90 = *(uint32_u *)v89;
                if ((uint8_t)(v88 == v90 ? (uint32_t)(v86 < *(uint64_u *)v84) : (uint32_t)(v88 < v90)) != 1) {
                    v91 = v88;
                } else {
                    v92 = *(uint128_u *)v85;
                    local_68 = v92;
                    *(uint128_u *)v85 = *(uint128_u *)v84;
                    *(uint128_u *)v84 = v92;
                    v86 = *(uint64_u *)v85;
                    v91 = *(uint32_u *)v87;
                }
                v93 = *(uint32_u *)((void *)a2 - 8);
                if ((uint8_t)(v93 == v91 ? (uint32_t)(*(uint64_u *)v41 < v86) : (uint32_t)(v93 < v91)) == 1) {
                    v94 = *(uint128_u *)v41;
                    local_68 = v94;
                    *(uint128_u *)v41 = *(uint128_u *)v85;
                    *(uint128_u *)v85 = v94;
                    v95 = *(uint32_u *)v87;
                    v96 = *(uint32_u *)v89;
                    if ((uint8_t)(v95 == v96 ? (uint32_t)(*(uint64_u *)v85 < *(uint64_u *)v84) : (uint32_t)(v95 < v96)) == 1) {
                        v97 = *(uint128_u *)v85;
                        local_68 = v97;
                        *(uint128_u *)v85 = *(uint128_u *)v84;
                        *(uint128_u *)v84 = v97;
                    }
                }
                v98 = v42->f0x0_64;
                v99 = v42->f0x8_32;
                v100 = *(uint32_u *)v59;
                if ((uint8_t)(v99 == v100 ? (uint32_t)(v98 < *(uint64_u *)v57) : (uint32_t)(v99 < v100)) != 1) {
                    v101 = v99;
                } else {
                    v102 = *(uint128_u *)v42;
                    local_68 = v102;
                    *(uint128_u *)v42 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = v102;
                    v98 = v42->f0x0_64;
                    v101 = v42->f0x8_32;
                }
                v103 = *(uint32_u *)v87;
                if ((uint8_t)(v103 == v101 ? (uint32_t)(*(uint64_u *)v85 < v98) : (uint32_t)(v103 < v101)) != 1) {
                    v50 = v42;
                } else {
                    v104 = *(uint128_u *)v85;
                    local_68 = v104;
                    *(uint128_u *)v85 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = v104;
                    v105 = v42->f0x8_32;
                    v106 = *(uint32_u *)v59;
                    if ((uint8_t)(v105 == v106 ? (uint32_t)(v42->f0x0_64 < *(uint64_u *)v57) : (uint32_t)(v105 < v106)) != 1) {
                        v50 = v42;
                    } else {
                        v107 = *(uint128_u *)v42;
                        local_68 = v107;
                        *(uint128_u *)v42 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = v107;
                        v50 = v42;
                    }
                }
            }
            while ((uint64_t)v50 > (uint64_t)a1) {
                v108 = (void *)v50 - 16;
                v109 = v108->f0x0_64;
                v110 = v50->f0x0_64;
                v111 = *(uint32_u *)((void *)v50 - 8);
                v112 = v50->f0x8_32;
                v113 = v111 == v112;
                if ((uint8_t)(v113 ? (uint32_t)(v109 < v110) : (uint32_t)(v111 < v112)) != 0 || (uint8_t)(v113 ? (uint32_t)(v110 < v109) : (uint32_t)(v112 < v111)) == 1) break;
                v50 = v108;
            }
            v114 = (void *)v42 + 16;
            while ((uint64_t)v114 < (uint64_t)a2) {
                v115 = v114->f0x0_64;
                v116 = v50->f0x0_64;
                v117 = v114->f0x8_32;
                v118 = v50->f0x8_32;
                v119 = v117 == v118;
                if ((uint8_t)(v119 ? (uint32_t)(v115 < v116) : (uint32_t)(v117 < v118)) != 0) break;
                if ((uint8_t)(v119 ? (uint32_t)(v116 < v115) : (uint32_t)(v118 < v117)) == 1) break;
                v114 = (void *)v114 + 16;
            }
            v120 = v114;
            v121 = v50;
            for (;;) {
                if ((uint64_t)v114 < (uint64_t)a2) {
                    v122 = v50->f0x0_64;
                    v123 = v114->f0x0_64;
                    v124 = v50->f0x8_32;
                    v125 = v114->f0x8_32;
                    v126 = v124 == v125;
                    if ((uint8_t)(v126 ? (uint32_t)(v122 < v123) : (uint32_t)(v124 < v125)) == 0) {
                        if ((uint8_t)(v126 ? (uint32_t)(v123 < v122) : (uint32_t)(v125 < v124)) != 0) goto L_b44;
                        if (v114 != v120) {
                            v127 = *(uint128_u *)v120;
                            local_68 = v127;
                            *(uint128_u *)v120 = *(uint128_u *)v114;
                            *(uint128_u *)v114 = v127;
                        }
                        v120 = (void *)v120 + 16;
                    }
                    v114 = (void *)v114 + 16;
                    continue;
                }
            L_b44:
                if ((uint64_t)v121 <= (uint64_t)a1) {
                    v128 = v121;
                } else {
                    do {
                        v129 = v50->f0x0_64;
                        v130 = v50->f0x8_32;
                        v128 = (void *)v121 - 16;
                        v131 = v128->f0x0_64;
                        v132 = *(uint32_u *)((void *)v121 - 8);
                        v133 = v132 == v130;
                        if ((uint8_t)(v133 ? (uint32_t)(v131 < v129) : (uint32_t)(v132 < v130)) == 0) {
                            if ((uint8_t)(v133 ? (uint32_t)(v129 < v131) : (uint32_t)(v130 < v132)) != 0) {
                                v128 = v121;
                                goto L_b54;
                            }
                            v134 = (void *)v50 - 16;
                            if (v121 == v50) {
                                v50 = v134;
                            } else {
                                v135 = *(uint128_u *)v134;
                                local_68 = v135;
                                *(uint128_u *)v134 = *(uint128_u *)v128;
                                *(uint128_u *)v128 = v135;
                                v50 = v134;
                            }
                        }
                        v121 = v128;
                    } while ((uint64_t)v121 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v114 == a2 && (void *)v128 == a1) break;
                if ((void *)v128 == a1) {
                    if (v120 != v114) {
                        v136 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = *(uint128_u *)v120;
                        *(uint128_u *)v120 = v136;
                    }
                    v137 = *(uint128_u *)v50;
                    local_68 = v137;
                    *(uint128_u *)v50 = *(uint128_u *)v114;
                    *(uint128_u *)v114 = v137;
                    v114 = (void *)v114 + 16;
                    v50 = (void *)v50 + 16;
                    v120 = (void *)v120 + 16;
                    v121 = v128;
                } else {
                    v121 = (void *)v128 - 16;
                    if ((void *)v114 == a2) {
                        v138 = (void *)v50 - 16;
                        if (v128 != v50) {
                            v139 = *(uint128_u *)v121;
                            *(uint128_u *)v121 = *(uint128_u *)v138;
                            *(uint128_u *)v138 = v139;
                        }
                        v140 = *(uint128_u *)v138;
                        local_68 = v140;
                        v120 = (void *)v120 - 16;
                        *(uint128_u *)v138 = *(uint128_u *)v120;
                        *(uint128_u *)v120 = v140;
                        v50 = v138;
                    } else {
                        v141 = *(uint128_u *)v114;
                        local_68 = v141;
                        *(uint128_u *)v114 = *(uint128_u *)v121;
                        *(uint128_u *)v121 = v141;
                        v114 = (void *)v114 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v50 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v120)) {
                sub_1418c0460(v120, a2, a3);
                v2 = v50;
                a2 = v50;
                v120 = a1;
            } else {
                sub_1418c0460(a1, v50, a3);
                v2 = a2;
                a1 = v120;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v120;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v142 = (void *)a1 + 16;
    v143 = a1;
    for (;;) {
        v144 = v143->f0x10_64;
        v145 = v143->f0x18_32;
        v146 = v143->f0x1c_32;
        v147 = a1->f0x8_32;
        if ((uint8_t)(v145 == v147 ? (uint32_t)(v144 < a1->f0x0_64) : (uint32_t)(v145 < v147)) == 0) {
            v148 = *(uint32_u *)((void *)v142 - 8);
            if ((uint8_t)(v145 == v148 ? (uint32_t)(v144 < *(uint64_u *)((void *)v142 - 16)) : (uint32_t)(v145 < v148)) != 1) {
                v149 = v142;
            } else {
                v150 = v142;
                for (;;) {
                    v149 = (void *)v150 - 16;
                    *(uint128_u *)v150 = *(uint128_u *)v149;
                    v151 = *(uint32_u *)((void *)v150 - 24);
                    if ((uint8_t)(v145 == v151 ? (uint32_t)(v144 < *(uint64_u *)((void *)v150 - 32)) : (uint32_t)(v145 < v151)) != 0) {
                        v150 = v149;
                    } else {
                        break;
                    }
                }
            }
            v149->f0x0_64 = v144;
        } else {
            sub_140301860(a1, v142, (void *)v143 + 32);
            a1->f0x0_64 = v144;
            v149 = a1;
        }
        v149->f0x8_32 = v145;
        v149->f0xc_32 = v146;
        if ((void *)&v142->f0x10_64 != a2) {
            v143 = v142;
            v142 = (void *)v142 + 16;
        } else {
            break;
        }
    }
    return;
}
