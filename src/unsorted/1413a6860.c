#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a6860.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140035d60.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"

void sub_1413a6860(void *a1, struct s_1413a6860_1 *a2)
{
    uint64_t rsi;
    uint128_t v1;
    struct s_1413a6860_32 *v2;
    struct s_1413a6860_33 *v3;
    uint32_t v4, v5;
    uint8_t local_20[24];
    uint64_t local_8;

    local_8 = rsi;
    v1 = *(uint128_t *)a2;
    v2 = (struct s_1413a6860_32 *)a2->f0x8_64;
    *(uint32_u *)local_20 = *(uint32_u *)&g_14a9437ac;
    *(uint128_u *)&local_20[8] = v1;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    sub_1413a68e0(a1 + 3256, local_20, &local_8, a1 + 3272);
    v3 = *(ptr_u *)&local_20[16];
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return;
}

void sub_1413a68e0(struct s_1413a68e0_0 *a1, struct s_1413a68e0_1 *a2, uint64_t a3, struct s_1413a68e0_3 *a4)
{
    uint32_t v1, v2, v5, v7, v8, v9, v13, v19, v20, v23, v25, v26, v29, v36, v38, v40, v41, v47, v49,
        v51, v59, v61, v63;
    bool v3, v14, v21, v42, v48, v53, v57, v60, v65, v69;
    void *v4, *v16, *v24, *v28, *v32, *v37, *v44;
    uint64_t v6, v10, v11, v12, v15, v22, v27, v30, v31, v33, v34, v39, v43, v46, v58;
    struct s_1413a68e0_1 *v17;
    struct s_1413a68e0_32 *v18, *v45;
    struct s_1413a68e0_33 *v35;
    int64_t v50, v52, v54, v55, v56, v62, v64, v66, v67, v68;
    uint8_t local_60[32];

    *(uint64_u *)&local_60[8] = a3;
    v1 = a4->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a4->f0x0_32;
            v3 = v1 == v2;
            a4->f0x0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_60[8];
            if (v4 == a2) {
                sub_140323580(a4); return;
            }
            v5 = (uint32_t)(((uint64_t)v4 - (uint64_t)a2) >> 3) * 0xaaaaaaab;
            v6 = a1->f0x4_32;
            v7 = a1->f0x0_32;
            if (v5 == 0) {
                v8 = v7;
            } else {
                for (;;) {
                    v9 = v6 + v5;
                    if (v9 > v7) {
                        v10 = a1->f0x8_64;
                        v11 = (uint64_t)v7 * 3;
                        v12 = v7;
                        goto L_b27;
                    }
                    v13 = a1->f0x4_32;
                    v14 = (uint32_t)v6 == v13;
                    a1->f0x4_32 = v14 ? v9 : v13;
                    v15 = v14 ? v6 : (uint64_t)v13;
                    if ((uint32_t)v6 != v13) {
                        v6 = v15;
                    } else {
                        break;
                    }
                }
                v6 = (uint32_t)v15;
                v16 = (void *)(v6 * 24 + a1->f0x8_64);
                v17 = a2;
                do {
                    if (v16 == NULL) goto continue_b24;
                    *(uint32_u *)v16 = v17->f0x0_32;
                    v18 = (struct s_1413a68e0_32 *)v17->f0x10_64;
                    *(uint128_u *)(v16 + 8) = *(uint128_u *)((void *)v17 + 8);
                    if (v18 != NULL) {
                        v18->f0x8_32 = v18->f0x8_32 + 1;
                    }
                continue_b24:
                    v17 = (void *)v17 + 24;
                    v16 = v16 + 24;
                } while (v17 != v4);
                v8 = a1->f0x0_32;
            }
            v10 = a1->f0x8_64;
            v11 = v6 * 3;
            v12 = v8;
        L_b27:
            sub_140323580(a4);
            if (v10 + (v11 << 3) != v10 + v12 * 24) {
                return;
            }
            *(uint64_u *)&local_60[24] = v5;
            v19 = a4->f0x0_32;
            for (;;) {
                if ((v19 & 0x10000ff) == 0) {
                    v20 = a4->f0x0_32;
                    v21 = v19 == v20;
                    a4->f0x0_32 = v21 ? v19 | 0x1000000 : v20;
                    if (v19 != v20) {
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = *(uint64_u *)&local_60[24];
                    v23 = a1->f0x0_32;
                    v24 = *(ptr_u *)&local_60[8];
                    v25 = a1->f0x4_32 + (uint32_t)v22;
                    if (v23 >= v25) {
                        v26 = v23;
                    } else {
                        v27 = sub_144d9c140(8, ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4));
                        v28 = (void *)a1->f0x8_64;
                        if (a1->f0x4_32 != 0) {
                            v29 = a1->f0x4_32;
                            if (v29 != 0) {
                                v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
                                v31 = 0;
                                do {
                                    v32 = (void *)(v27 + v31);
                                    if (v32 != NULL) {
                                        v33 = (uint64_t)v28 + 8 + v31;
                                        *(uint32_u *)v32 = *(uint32_u *)(v33 - 8);
                                        *(uint128_u *)(v32 + 8) = *(uint128_u *)v33;
                                        *(uint128_u *)v33 = 0;
                                    }
                                    v31 = v31 + 24;
                                } while (v30 != v31);
                                v34 = 0;
                                do {
                                    v35 = *(ptr_u *)(v28 + v34 + 16);
                                    if (v35 == NULL) goto continue_b55;
                                    v36 = v35->f0x8_32;
                                    v35->f0x8_32 = v36 - 1;
                                    if (v36 != 1) goto continue_b55;
                                    v37 = (void *)v35->f0x0_64;
                                    *(ptr_u *)&local_60[16] = v28;
                                    VTCALL(v37, 1)(v35);
                                    v28 = *(ptr_u *)&local_60[16];
                                    v38 = v35->f0xc_32;
                                    v35->f0xc_32 = v38 - 1;
                                    if (v38 == 1) {
                                        VCALL(v35, 2)(v35);
                                        v28 = *(ptr_u *)&local_60[16];
                                    }
                                continue_b55:
                                    v34 = v34 + 24;
                                } while (v30 != v34);
                                v28 = (void *)a1->f0x8_64;
                                v22 = *(uint64_u *)&local_60[24];
                                v24 = *(ptr_u *)&local_60[8];
                            }
                        }
                        if (v28 != NULL) {
                            sub_144d9c130(v28);
                        }
                        a1->f0x8_64 = v27;
                        a1->f0x0_32 = v25;
                        v26 = v25;
                    }
                    if ((uint32_t)v22 == 0) {
                        sub_140465670(a4); return;
                    }
                    v39 = a1->f0x4_32;
                    for (;;) {
                        v40 = v39 + v22;
                        if (v40 > v26) {
                            sub_140465670(a4); return;
                        }
                        v41 = a1->f0x4_32;
                        v42 = (uint32_t)v39 == v41;
                        a1->f0x4_32 = v42 ? v40 : v41;
                        v43 = v42 ? v39 : (uint64_t)v41;
                        if ((uint32_t)v39 != v41) {
                            v39 = v43;
                        } else {
                            break;
                        }
                    }
                    v44 = (void *)((uint64_t)(uint32_t)v43 * 24 + a1->f0x8_64);
                    do {
                        if (v44 == NULL) goto continue_b70;
                        *(uint32_u *)v44 = a2->f0x0_32;
                        v45 = (struct s_1413a68e0_32 *)a2->f0x10_64;
                        *(uint128_u *)(v44 + 8) = *(uint128_u *)((void *)a2 + 8);
                        if (v45 != NULL) {
                            v45->f0x8_32 = v45->f0x8_32 + 1;
                        }
                    continue_b70:
                        a2 = (void *)a2 + 24;
                        v44 = v44 + 24;
                    } while (a2 != v24);
                    sub_140465670(a4); return;
                }
                v46 = v19;
                v47 = a4->f0x0_32;
                v48 = v19 == v47;
                a4->f0x0_32 = v48 ? v19 + 0x10000 : v47;
                if (v19 != v47) {
                    v19 = v48 ? v46 : (uint64_t)v47;
                    continue;
                }
                v49 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                v50 = a4->f0x10_64;
                v51 = v49;
                while (v51 != 0) {
                    if (v50 < 4294967296) {
                        pause();
                        v50 = a4->f0x10_64;
                    } else {
                        v52 = a4->f0x10_64;
                        v53 = v50 == v52;
                        a4->f0x10_64 = v53 ? v50 + -4294967296 : v52;
                        v54 = v53 ? v50 : v52;
                        if (v50 == v54) goto L_b46;
                        v50 = v54;
                    }
                    v51 = v51 - 1;
                }
                v55 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_60 = v55;
                    for (; v55 <= 4294967295; v55 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180((void *)a4 + 16, 1, local_60) != 0) goto L_b46;
                    }
                    v56 = a4->f0x10_64;
                    v57 = v55 == v56;
                    a4->f0x10_64 = v57 ? v55 + -4294967296 : v56;
                    v55 = v57 ? v55 : v56;
                } while (*(uint64_u *)local_60 != (uint64_t)v55);
            L_b46:
                v19 = v46;
            }
        } else {
            v58 = v1;
            v59 = a4->f0x0_32;
            v60 = v1 == v59;
            a4->f0x0_32 = v60 ? v1 + 256 : v59;
            if (v1 != v59) {
                v1 = v60 ? v58 : (uint64_t)v59;
                continue;
            }
            v61 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            v62 = a4->f0x8_64;
            v63 = v61;
            while (v63 != 0) {
                if (v62 < 4294967296) {
                    pause();
                    v62 = a4->f0x8_64;
                } else {
                    v64 = a4->f0x8_64;
                    v65 = v62 == v64;
                    a4->f0x8_64 = v65 ? v62 + -4294967296 : v64;
                    v66 = v65 ? v62 : v64;
                    if (v62 == v66) goto L_b16;
                    v62 = v66;
                }
                v63 = v63 - 1;
            }
            v67 = a4->f0x8_64;
            do {
                *(uint64_u *)local_60 = v67;
                for (; v67 <= 4294967295; v67 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)a4 + 8, 1, local_60) != 0) goto L_b16;
                }
                v68 = a4->f0x8_64;
                v69 = v67 == v68;
                a4->f0x8_64 = v69 ? v67 + -4294967296 : v68;
                v67 = v69 ? v67 : v68;
            } while (*(uint64_u *)local_60 != (uint64_t)v67);
        L_b16:
            v1 = v58;
        }
    }
}
