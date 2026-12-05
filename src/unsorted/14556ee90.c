#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556ee90.h"
#include "unsorted/140005d90.h"
#include "unsorted/14003a110.h"
#include "unsorted/140052c00.h"
#include "unsorted/142bdc110.h"
#include "unsorted/144dab470.h"

int8_t sub_14556ee90(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14556ee90_32 *v1;
    uint64_t v2, v7, v8, v9, v12, v15, v20, v23, v24, v25, v28, v31, v36, v37, v38, v44, v52, v53, v54,
        v57, v60;
    uint8_t v3;
    int32_t v4;
    uint32_t v5, v10, v16, v21, v26, v32, v34, v39, v45, v47, v49, v55, v61, v63, v64;
    struct s_140005d90_0 *v6, *v19, *v22, *v35, *v48, *v51;
    bool v11, v14, v17, v27, v30, v33, v40, v42, v46, v56, v59, v62;
    uint128_t v13, v18, v29, v43, v58;
    struct s_14556ee90_34 *v41;
    struct s_14556ee90_33 *v50;
    uint8_t local_6c[36];

    if (a4 != 0xdd03a6b9) {
        return 0;
    }
    v1 = (struct s_14556ee90_32 *)a5;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14003a110(v1->f0x0_64, a2, local_6c);
    if ((uint8_t)v2 == 0) {
        v3 = 0;
        return (uint8_t)v2 & v3;
    }
    v4 = v1->f0x8_32;
    v5 = *(uint32_u *)local_6c;
    if (v5 != 3) {
        if (v5 > 9) {
            v2 = v5;
            v3 = 0;
            return (uint8_t)v2 & v3;
        }
        switch ((uint64_t)v5) {
        case 0:
            v6 = (struct s_140005d90_0 *)v1->f0x0_64;
            v7 = (int64_t)v4 * 24;
            v8 = (uint64_t)v6 + v7 + 32;
            for (;;) {
                v9 = *(uint32_u *)v8;
                for (;;) {
                    if ((uint32_t)v9 == -1) break;
                    v10 = *(uint32_u *)v8;
                    v11 = (uint32_t)v9 == v10;
                    *(uint32_u *)v8 = v11 ? (uint32_t)(v9 + 1) : v10;
                    if ((uint32_t)v9 != v10) {
                        v9 = v11 ? v9 : (uint64_t)v10;
                    } else {
                        v12 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v6, a2, (uint32_t)v4,   &v13);
                        v14 = v12 == 0;
                        if (!v14) {
                            v13 = *(uint128_t *)(v12 + 32);
                        }
                        v15 = *(uint32_u *)v8;
                        for (;;) {
                            v16 = *(uint32_u *)v8;
                            v17 = (uint32_t)v15 == v16;
                            *(uint32_u *)v8 = v17 ? (uint32_t)(v15 - 1) : v16;
                            v2 = v17 ? v15 : (uint64_t)v16;
                            if ((uint32_t)v15 != v16) {
                                v15 = v2;
                            } else {
                                break;
                            }
                        }
                        if (v14) {
                            v3 = 0;
                            return (uint8_t)v2 & v3;
                        }
                        v18 = v_shuffle32x4(v13, (uint128_t)*(uint32_u *)a1, 0, 4, 2, 3);
                        v19 = (struct s_140005d90_0 *)v1->f0x0_64;
                        v20 = (uint64_t)v19 + v7 + 32;
                        for (;;) {
                            v21 = *(uint32_u *)v20;
                            *(uint32_u *)v20 = v21 == 0 ? 0xffffffff : v21;
                            if (-v21 == 0) goto L_b14;
                            pause();
                        }
                    }
                }
                pause();
            }
            break;
        case 1: case 3: case 4: case 7: case 8:
            v2 = v5;
            v3 = 0;
            return (uint8_t)v2 & v3;
        case 2: case 5:
            v22 = (struct s_140005d90_0 *)v1->f0x0_64;
            v23 = (int64_t)v4 * 24;
            v24 = (uint64_t)v22 + v23 + 32;
            for (;;) {
                v25 = *(uint32_u *)v24;
                for (;;) {
                    if ((uint32_t)v25 == -1) break;
                    v26 = *(uint32_u *)v24;
                    v27 = (uint32_t)v25 == v26;
                    *(uint32_u *)v24 = v27 ? (uint32_t)(v25 + 1) : v26;
                    if ((uint32_t)v25 != v26) {
                        v25 = v27 ? v25 : (uint64_t)v26;
                    } else {
                        v28 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v22, a2, (uint32_t)v4,   &v29);
                        v30 = v28 == 0;
                        if (!v30) {
                            v29 = *(uint128_t *)(v28 + 32);
                        }
                        v31 = *(uint32_u *)v24;
                        for (;;) {
                            v32 = *(uint32_u *)v24;
                            v33 = (uint32_t)v31 == v32;
                            *(uint32_u *)v24 = v33 ? (uint32_t)(v31 - 1) : v32;
                            v2 = v33 ? v31 : (uint64_t)v32;
                            if ((uint32_t)v31 != v32) {
                                v31 = v2;
                            } else {
                                break;
                            }
                        }
                        if (v30) {
                            v3 = 0;
                            return (uint8_t)v2 & v3;
                        }
                        v18 = v_shuffle32x4(v29, (uint128_t)*(uint32_u *)a1, 0, 4, 2, 3);
                        v19 = (struct s_140005d90_0 *)v1->f0x0_64;
                        v20 = (uint64_t)v19 + v23 + 32;
                        for (;;) {
                            v34 = *(uint32_u *)v20;
                            *(uint32_u *)v20 = v34 == 0 ? 0xffffffff : v34;
                            if (-v34 == 0) goto L_b14;
                            pause();
                        }
                    }
                }
                pause();
            }
            break;
        case 6:
            break;
        case 9:
            v35 = (struct s_140005d90_0 *)v1->f0x0_64;
            v36 = (int64_t)v4 * 24;
            v37 = (uint64_t)v35 + v36 + 32;
            for (;;) {
                v38 = *(uint32_u *)v37;
                for (;;) {
                    if ((uint32_t)v38 == -1) break;
                    v39 = *(uint32_u *)v37;
                    v40 = (uint32_t)v38 == v39;
                    *(uint32_u *)v37 = v40 ? (uint32_t)(v38 + 1) : v39;
                    if ((uint32_t)v38 == v39) {
                        v41 = (struct s_14556ee90_34 *)sub_140005d90(v35, a2, (uint32_t)v4);
                        v42 = v41 == NULL;
                        if (!v42) {
                            v43 = v41->f0x30_32;
                            *(v256_u *)&local_6c[4] = concat256_128(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_t *)((void *)v41 + 32));
                        }
                        v44 = *(uint32_u *)v37;
                        for (;;) {
                            v45 = *(uint32_u *)v37;
                            v46 = (uint32_t)v44 == v45;
                            *(uint32_u *)v37 = v46 ? (uint32_t)(v44 - 1) : v45;
                            v2 = v46 ? v44 : (uint64_t)v45;
                            if ((uint32_t)v44 != v45) {
                                v44 = v2;
                            } else {
                                break;
                            }
                        }
                        if (v42) {
                            v3 = 0;
                            return (uint8_t)v2 & v3;
                        }
                        v47 = *(uint32_u *)a1;
                        v48 = (struct s_140005d90_0 *)v1->f0x0_64;
                        v20 = (uint64_t)v48 + v36 + 32;
                        for (;;) {
                            v49 = *(uint32_u *)v20;
                            *(uint32_u *)v20 = v49 == 0 ? 0xffffffff : v49;
                            if (-v49 == 0) break;
                            pause();
                        }
                        v50 = (struct s_14556ee90_33 *)sub_144dab470(v48, a2, (uint32_t)v4);
                        if (v50 == NULL) {
                            v2 = 0;
                            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                            v3 = 1;
                            return (uint8_t)v2 & v3;
                        }
                        *(uint128_t *)((void *)v50 + 32) = trunc128_256(*(v256_u *)&local_6c[4]);
                        v50->f0x30_32 = v47;
                        v2 = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                        v3 = 1;
                        return (uint8_t)v2 & v3;
                    }
                    v38 = v40 ? v38 : (uint64_t)v39;
                }
                pause();
            }
            break;
        default:
            __unreachable();
        }
    }
    v51 = (struct s_140005d90_0 *)v1->f0x0_64;
    v52 = (int64_t)v4 * 24;
    v53 = (uint64_t)v51 + v52 + 32;
    for (;;) {
        v54 = *(uint32_u *)v53;
        for (;;) {
            if ((uint32_t)v54 == -1) break;
            v55 = *(uint32_u *)v53;
            v56 = (uint32_t)v54 == v55;
            *(uint32_u *)v53 = v56 ? (uint32_t)(v54 + 1) : v55;
            if ((uint32_t)v54 != v55) {
                v54 = v56 ? v54 : (uint64_t)v55;
            } else {
                v57 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v51, a2, (uint32_t)v4,   &v58);
                v59 = v57 == 0;
                if (!v59) {
                    v58 = *(uint128_t *)(v57 + 32);
                }
                v60 = *(uint32_u *)v53;
                for (;;) {
                    v61 = *(uint32_u *)v53;
                    v62 = (uint32_t)v60 == v61;
                    *(uint32_u *)v53 = v62 ? (uint32_t)(v60 - 1) : v61;
                    v2 = v62 ? v60 : (uint64_t)v61;
                    if ((uint32_t)v60 != v61) {
                        v60 = v2;
                    } else {
                        break;
                    }
                }
                if (v59) {
                    v3 = 0;
                    return (uint8_t)v2 & v3;
                }
                v19 = (struct s_140005d90_0 *)v1->f0x0_64;
                v18 = v_shuffle32x4(v58, (uint128_t)*(uint32_u *)a1, 0, 1, 4, 3);
                v20 = (uint64_t)v19 + v52 + 32;
                v63 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v63 == 0 ? 0xffffffff : v63;
                if (-v63 == 0) goto L_b14;
                for (;;) {
                    pause();
                    v64 = *(uint32_u *)v20;
                    *(uint32_u *)v20 = v64 == 0 ? 0xffffffff : v64;
                    if (-v64 == 0) goto L_b14;
                }
            }
        }
        pause();
    }
L_b14:
    v50 = (struct s_14556ee90_33 *)sub_144dab470(v19, a2, (uint32_t)v4);
    if (v50 == NULL) {
        v2 = 0;
        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
        v3 = 1;
        return (uint8_t)v2 & v3;
    }
    *(uint128_t *)((void *)v50 + 32) = v18;
    v2 = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
    *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
    v3 = 1;
    return (uint8_t)v2 & v3;
}
