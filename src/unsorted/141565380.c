#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141565380.h"
#include "unsorted/140005030.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1407cd470.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c2f4d0.h"
#include "unsorted/14138bf00.h"
#include "unsorted/143e08760.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453c7f30.h"

void sub_141565380(struct s_141565380_0 *a1)
{
    struct s_141565380_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_141565460_1 *v3;
    struct s_141565460_0 *v6;
    uint64_t local_10;

    v1 = (struct s_141565380_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141565460_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141565380_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_141565460_1 *)local_10;
        }
    }
    v6 = (struct s_141565460_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_141565460_0 *)local_10;
        }
    }
    v9 = sub_141565460(v6, v3);
    *(uint64_u *)a1->f0x8_64 = v9;
    return;
}

uint64_t sub_141565460(struct s_141565460_0 *a1, struct s_141565460_1 *a2)
{
    struct s_141565460_32 *v1, *v15;
    uint32_t v2, v4, v7, v24, v25, v33, v34, v53, v54, v55, v74;
    struct s_141565460_33 *v3, *v9, *v36, *v52, *v57, *v73;
    struct s_141565460_34 *v5, *v10, *v14, *v38, *v41, *v45, *v59, *v62, *v66;
    void *v6, *v20, *v42, *v49, *v63, *v70;
    uint64_t v8, v11, v12, v13, v16, v17, v18, v19, v21, v27, v28, v29, v30, v31, v32, v37, v39, v40,
        v43, v44, v47, v48, v50, v51, v58, v60, v61, v64, v65, v68, v69, v71, v72;
    struct s_141565460_35 *v22;
    struct s_141565460_36 *v23;
    struct s_141565460_37 *v26;
    struct s_141565460_38 *v35, *v46, *v56, *v67;
    uint8_t local_58[24];

    if (a2 == NULL) {
        return (uint64_t)a1;
    }
    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    v1 = (struct s_141565460_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
    } else {
        v2 = 1;
    }
    v3 = (struct s_141565460_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
    } else {
        v4 = 1;
    }
    v5 = (void *)a1 + 8;
    v6 = (void *)a2 + 8;
    v7 = v4 - v2;
    if (v4 < v2 || (int32_t)v7 < 0) {
        return (uint64_t)a1;
    }
    v8 = v7;
    for (;;) {
        v9 = (struct s_141565460_33 *)a1->f0x10_64;
        if (v9 != NULL) {
            v10 = *(ptr_u *)((void *)v9 + v9->f0x10_32 * (uint32_t)v8 + 40);
            v11 = *(uint64_u *)&g_14abce178;
            *(ptr_u *)local_58 = v10;
            if (((v11 + 0x1fffff >= (uint64_t)v10) & (v11 <= (uint64_t)v10)) == 1) {
                v12 = *(uint64_u *)&g_14abce1e8;
                v13 = (uint64_t)local_58 - v12;
                if (((v13 > 0xffffff) | ((uint64_t)local_58 < v12)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                    v10 = *(ptr_u *)local_58;
                }
            }
            v14 = (struct s_141565460_34 *)(v10 == NULL ? (uint64_t)v10 : (uint64_t)v10 + 8);
        } else {
            v14 = v5;
        }
        v15 = (struct s_141565460_32 *)a2->f0x10_64;
        if (v15 != NULL) {
            v16 = v15->f0x28_64;
            v17 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_58 = v16;
            if (((v17 + 0x1fffff >= v16) & (v17 <= v16)) == 1) {
                v18 = *(uint64_u *)&g_14abce1e8;
                v19 = (uint64_t)local_58 - v18;
                if (((v19 > 0xffffff) | ((uint64_t)local_58 < v18)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
                    v16 = *(uint64_u *)local_58;
                }
            }
            v20 = (void *)(v16 == 0 ? v16 : v16 + 8);
        } else {
            v20 = v6;
        }
        if (v14->f0x10_32 != *(uint32_u *)(v20 + 16) || v14->f0x14_32 != *(uint32_u *)(v20 + 20)) goto continue_b12;
        if (*(uint128_u *)(v20 + 24) != *(uint128_u *)((void *)v14 + 24)) goto continue_b12;
        if (v2 >= 2) {
            *(ptr_u *)&local_58[8] = a2;
            v21 = 1;
            for (;;) {
                *(uint64_u *)&local_58[16] = sub_143e08760(v5, (uint32_t)(v8 + v21));
                v22 = (struct s_141565460_35 *)sub_143e08760(v6, (uint32_t)v21);
                v23 = *(ptr_u *)&local_58[16];
                a2 = *(ptr_u *)&local_58[8];
                if (v23->f0x0_32 != v22->f0x0_32 || v23->f0x4_32 != v22->f0x4_32) goto continue_b12;
                if (*(uint128_u *)((void *)v22 + 8) != *(uint128_u *)((void *)v23 + 8)) goto continue_b12;
                v24 = (uint32_t)v21 + 1;
                if (v2 == v24) {
                    if ((uint32_t)v8 != -1) break;
                    return (uint64_t)a1;
                }
                v21 = v24;
            }
        }
        if (v4 == v2) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v25 = a1->f0x30_32;
        sub_1407cd470(local_58, *(uint64_u *)&g_1498c6f20);
        v26 = *(ptr_u *)local_58;
        if (v26 == NULL) {
            v27 = 0xffffffff;
        } else {
            v27 = sub_145171ec0(v26);
        }
        v26->f0x8_64 = (uint64_t)&g_146551260;
        *(uint128_u *)((void *)v26 + 24) = 0;
        v26->f0x30_32 = v25 | 0xfffffffe;
        sub_145171ef0((uint32_t)v27);
        v28 = sub_145171ec0(v26);
        if (v7 >= 2) {
            v29 = sub_140aeb590(v7, v7, &g_14abc3cb0);
            v26->f0x10_64 = v29;
            v30 = *(uint64_u *)&g_14abce178;
            if (v30 <= v29 && v30 + 0x1fffff >= v29) {
                v31 = *(uint64_u *)&g_14abce1e8;
                v32 = (uint64_t)&v26->f0x10_64 - v31;
                if ((uint64_t)&v26->f0x10_64 >= v31 && v32 <= 0xffffff) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v32 >> 9)) = 1;
                }
            }
        }
        *(ptr_u *)&local_58[8] = (void *)v26 + 8;
        if ((int32_t)v8 < 1) {
            v33 = 0;
        } else {
            *(ptr_u *)&local_58[16] = (void *)a1 + 24;
            v34 = 0;
            do {
                v35 = (struct s_141565460_38 *)v26->f0x10_64;
                if (v35 == NULL) {
                    v36 = (struct s_141565460_33 *)a1->f0x10_64;
                    v37 = *(uint64_u *)&g_14abce178;
                    if (v36 != NULL) {
                        v38 = *(ptr_u *)((void *)v36 + v36->f0x10_32 * v34 + 40);
                        *(ptr_u *)local_58 = v38;
                        if (((v37 + 0x1fffff >= (uint64_t)v38) & (v37 <= (uint64_t)v38)) == 1) {
                            v39 = *(uint64_u *)&g_14abce1e8;
                            v40 = (uint64_t)local_58 - v39;
                            if ((((uint64_t)local_58 >= v39) & (v40 < 0x1000000)) == 0) {
                                v41 = (struct s_141565460_34 *)(v38 == NULL ? (uint64_t)v38 : (uint64_t)v38 + 8);
                                v42 = (void *)v41 + 16;
                                v43 = *(uint64_u *)&local_58[8];
                            } else {
                                v44 = v40 >> 9;
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v44) = 1;
                                v45 = *(ptr_u *)local_58;
                                v46 = (struct s_141565460_38 *)v26->f0x10_64;
                                v37 = *(uint64_u *)&g_14abce178;
                                v41 = (struct s_141565460_34 *)(v45 == NULL ? (uint64_t)v45 : (uint64_t)v45 + 8);
                                if (v46 == NULL) {
                                    v42 = (void *)v41 + 16;
                                    v43 = *(uint64_u *)&local_58[8];
                                } else {
                                    v47 = *(uint64_u *)((void *)v46 + v46->f0x10_32 * v34 + 40);
                                    *(uint64_u *)local_58 = v47;
                                    if (((v37 + 0x1fffff >= v47) & (v37 <= v47)) == 1 && ((v40 > 0xffffff) | ((uint64_t)local_58 < v39)) == 0) {
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v44) = 1;
                                        v47 = *(uint64_u *)local_58;
                                        v37 = *(uint64_u *)&g_14abce178;
                                    }
                                    v42 = (void *)v41 + 16;
                                    v43 = v47 == 0 ? v47 : v47 + 8;
                                }
                            }
                        } else {
                            v41 = (struct s_141565460_34 *)(v38 == NULL ? (uint64_t)v38 : (uint64_t)v38 + 8);
                            v42 = (void *)v41 + 16;
                            v43 = *(uint64_u *)&local_58[8];
                        }
                    } else {
                        v42 = *(ptr_u *)&local_58[16];
                        v41 = v5;
                        v43 = *(uint64_u *)&local_58[8];
                    }
                    *(uint128_u *)(v43 + 16) = *(uint128_u *)v42;
                    v48 = v41->f0x20_64;
                    v49 = (void *)(v43 + 32);
                    *(uint64_u *)v49 = v48;
                    if (((v37 + 0x1fffff >= v48) & (v37 <= v48)) != 1) goto continue_b47;
                    v50 = *(uint64_u *)&g_14abce1e8;
                    v51 = (uint64_t)v49 - v50;
                    if (((v51 > 0xffffff) | ((uint64_t)v49 < v50)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v51 >> 9)) = 1;
                    }
                } else {
                    v52 = (struct s_141565460_33 *)a1->f0x10_64;
                    sub_1453c7f30(v35, v34, (void *)v52 + v52->f0x10_32 * v34 + 40);
                }
            continue_b47:
                v53 = v34 + 1;
                v34 = v53;
            } while ((uint32_t)v8 != v34);
            v33 = v8;
        }
        v54 = (uint32_t)v8 + v2;
        if (v54 >= v4) {
            sub_145171ef0((uint32_t)v28);
            a1 = (struct s_141565460_0 *)v26;
            return (uint64_t)a1;
        }
        v55 = v54;
        do {
            v56 = (struct s_141565460_38 *)v26->f0x10_64;
            if (v56 == NULL) {
                v57 = (struct s_141565460_33 *)a1->f0x10_64;
                v58 = *(uint64_u *)&g_14abce178;
                if (v57 != NULL) {
                    v59 = *(ptr_u *)((void *)v57 + v57->f0x10_32 * v55 + 40);
                    *(ptr_u *)local_58 = v59;
                    if (((v58 + 0x1fffff >= (uint64_t)v59) & (v58 <= (uint64_t)v59)) == 1) {
                        v60 = *(uint64_u *)&g_14abce1e8;
                        v61 = (uint64_t)local_58 - v60;
                        if ((((uint64_t)local_58 >= v60) & (v61 < 0x1000000)) == 0) {
                            v62 = (struct s_141565460_34 *)(v59 == NULL ? (uint64_t)v59 : (uint64_t)v59 + 8);
                            v63 = (void *)v62 + 16;
                            v64 = *(uint64_u *)&local_58[8];
                        } else {
                            v65 = v61 >> 9;
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v65) = 1;
                            v66 = *(ptr_u *)local_58;
                            v67 = (struct s_141565460_38 *)v26->f0x10_64;
                            v58 = *(uint64_u *)&g_14abce178;
                            v62 = (struct s_141565460_34 *)(v66 == NULL ? (uint64_t)v66 : (uint64_t)v66 + 8);
                            if (v67 == NULL) {
                                v63 = (void *)v62 + 16;
                                v64 = *(uint64_u *)&local_58[8];
                            } else {
                                v68 = *(uint64_u *)((void *)v67 + v67->f0x10_32 * v33 + 40);
                                *(uint64_u *)local_58 = v68;
                                if (((v58 + 0x1fffff >= v68) & (v58 <= v68)) == 1 && ((v61 > 0xffffff) | ((uint64_t)local_58 < v60)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v65) = 1;
                                    v68 = *(uint64_u *)local_58;
                                    v58 = *(uint64_u *)&g_14abce178;
                                }
                                v63 = (void *)v62 + 16;
                                v64 = v68 == 0 ? v68 : v68 + 8;
                            }
                        }
                    } else {
                        v62 = (struct s_141565460_34 *)(v59 == NULL ? (uint64_t)v59 : (uint64_t)v59 + 8);
                        v63 = (void *)v62 + 16;
                        v64 = *(uint64_u *)&local_58[8];
                    }
                } else {
                    v63 = (void *)a1 + 24;
                    v62 = v5;
                    v64 = *(uint64_u *)&local_58[8];
                }
                *(uint128_u *)(v64 + 16) = *(uint128_u *)v63;
                v69 = v62->f0x20_64;
                v70 = (void *)(v64 + 32);
                *(uint64_u *)v70 = v69;
                if (((v58 + 0x1fffff >= v69) & (v58 <= v69)) != 1) goto continue_b53;
                v71 = *(uint64_u *)&g_14abce1e8;
                v72 = (uint64_t)v70 - v71;
                if (((v72 > 0xffffff) | ((uint64_t)v70 < v71)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v72 >> 9)) = 1;
                }
            } else {
                v73 = (struct s_141565460_33 *)a1->f0x10_64;
                sub_1453c7f30(v56, v33, (void *)v73 + v73->f0x10_32 * v55 + 40);
            }
        continue_b53:
            v74 = v55 + 1;
            v55 = v74;
            v33 = v33 + 1;
        } while (v55 < v4);
        sub_145171ef0((uint32_t)v28);
        a1 = (struct s_141565460_0 *)v26;
        return (uint64_t)a1;
    continue_b12:
        if ((int32_t)v8 > 0) {
            v8 = (uint32_t)(v8 - 1);
        } else {
            break;
        }
    }
    return (uint64_t)a1;
}
