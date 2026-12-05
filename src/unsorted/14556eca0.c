#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556eca0.h"
#include "unsorted/140005d90.h"
#include "unsorted/14003a110.h"
#include "unsorted/140052c00.h"
#include "unsorted/142bdc110.h"

int8_t sub_14556eca0(uint64_t a1, uint32_t a2, struct s_14556eca0_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v7, v12, v18, v21, v26, v33, v38, v44;
    struct s_140005d90_0 *v4, *v15, *v23, *v35;
    uint64_t v5, v6, v9, v11, v14, v16, v17, v20, v24, v25, v32, v36, v37, v40, v43;
    bool v8, v13, v19, v22, v27, v30, v34, v39, v42, v45;
    uint128_t v10, v29, v31, v41;
    struct s_14556eca0_32 *v28;
    uint32_t local_1c;

    v1 = (void *)a5;
    if (a2 != 0xdd03a6b9) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    if (a3 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    if ((uint8_t)sub_14003a110(a3->f0x0_64, a4, &local_1c) == 0) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v2 = a3->f0x8_32;
    v3 = local_1c;
    if (v3 != 3) {
        if (v3 > 9) {
            *(uint32_u *)v1 = 0;
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = (struct s_140005d90_0 *)a3->f0x0_64;
            v5 = (uint64_t)v4 + (int64_t)v2 * 24 + 32;
            for (;;) {
                v6 = *(uint32_u *)v5;
                for (;;) {
                    if ((uint32_t)v6 == -1) break;
                    v7 = *(uint32_u *)v5;
                    v8 = (uint32_t)v6 == v7;
                    *(uint32_u *)v5 = v8 ? (uint32_t)(v6 + 1) : v7;
                    if ((uint32_t)v6 == v7) {
                        v9 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v4, a4, (uint32_t)v2,   &v10);
                        if (v9 != 0) {
                            v10 = *(uint128_t *)(v9 + 32);
                        }
                        v11 = *(uint32_u *)v5;
                        for (;;) {
                            v12 = *(uint32_u *)v5;
                            v13 = (uint32_t)v11 == v12;
                            *(uint32_u *)v5 = v13 ? (uint32_t)(v11 - 1) : v12;
                            v14 = v13 ? v11 : (uint64_t)v12;
                            if ((uint32_t)v11 != v12) {
                                v11 = v14;
                            } else {
                                break;
                            }
                        }
                        goto break_b27;
                    }
                    v6 = v8 ? v6 : (uint64_t)v7;
                }
                pause();
            }
            break;
        case 1: case 3: case 4: case 7: case 8:
            *(uint32_u *)v1 = 0;
            return 0;
        case 2: case 5:
            v15 = (struct s_140005d90_0 *)a3->f0x0_64;
            v16 = (uint64_t)v15 + (int64_t)v2 * 24 + 32;
            for (;;) {
                v17 = *(uint32_u *)v16;
                for (;;) {
                    if ((uint32_t)v17 == -1) break;
                    v18 = *(uint32_u *)v16;
                    v19 = (uint32_t)v17 == v18;
                    *(uint32_u *)v16 = v19 ? (uint32_t)(v17 + 1) : v18;
                    if ((uint32_t)v17 != v18) {
                        v17 = v19 ? v17 : (uint64_t)v18;
                    } else {
                        v9 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v15, a4, (uint32_t)v2,   &v10);
                        if (v9 != 0) {
                            v10 = *(uint128_t *)(v9 + 32);
                        }
                        v20 = *(uint32_u *)v16;
                        for (;;) {
                            v21 = *(uint32_u *)v16;
                            v22 = (uint32_t)v20 == v21;
                            *(uint32_u *)v16 = v22 ? (uint32_t)(v20 - 1) : v21;
                            v14 = v22 ? v20 : (uint64_t)v21;
                            if ((uint32_t)v20 == v21) goto break_b27;
                            v20 = v14;
                        }
                    }
                }
                pause();
            }
            break;
        case 6:
            goto L_14556ecec;
        case 9:
            v23 = (struct s_140005d90_0 *)a3->f0x0_64;
            v24 = (uint64_t)v23 + (int64_t)v2 * 24 + 32;
            for (;;) {
                v25 = *(uint32_u *)v24;
                for (;;) {
                    if ((uint32_t)v25 == -1) break;
                    v26 = *(uint32_u *)v24;
                    v27 = (uint32_t)v25 == v26;
                    *(uint32_u *)v24 = v27 ? (uint32_t)(v25 + 1) : v26;
                    if ((uint32_t)v25 == v26) {
                        v28 = (struct s_14556eca0_32 *)((void * (*)(FD_ANYARGS))sub_140005d90)(v23, a4, (uint32_t)v2,   &v29);
                        v30 = v28 == NULL;
                        if (!v30) {
                            v31 = v28->f0x30_32;
                            v29 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                        }
                        v32 = *(uint32_u *)v24;
                        for (;;) {
                            v33 = *(uint32_u *)v24;
                            v34 = (uint32_t)v32 == v33;
                            *(uint32_u *)v24 = v34 ? (uint32_t)(v32 - 1) : v33;
                            v14 = v34 ? v32 : (uint64_t)v33;
                            if ((uint32_t)v32 != v33) {
                                v32 = v14;
                            } else {
                                break;
                            }
                        }
                        if (v30) {
                            *(uint32_u *)v1 = 0;
                            return 0;
                        }
                        *(uint32_u *)v1 = v29;
                        return 1;
                    }
                    v25 = v27 ? v25 : (uint64_t)v26;
                }
                pause();
            }
            break;
        default:
            __unreachable();
        }
    break_b27:
        if (v9 == 0) {
            *(uint32_u *)v1 = 0;
            return 0;
        }
        v29 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
        *(uint32_u *)v1 = v29;
        return 1;
    }
L_14556ecec:
    v35 = (struct s_140005d90_0 *)a3->f0x0_64;
    v36 = (uint64_t)v35 + (int64_t)v2 * 24 + 32;
    for (;;) {
        v37 = *(uint32_u *)v36;
        for (;;) {
            if ((uint32_t)v37 == -1) break;
            v38 = *(uint32_u *)v36;
            v39 = (uint32_t)v37 == v38;
            *(uint32_u *)v36 = v39 ? (uint32_t)(v37 + 1) : v38;
            if ((uint32_t)v37 == v38) {
                v40 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v35, a4, (uint32_t)v2,   &v41);
                v42 = v40 == 0;
                if (!v42) {
                    v41 = *(uint128_t *)(v40 + 32);
                }
                v43 = *(uint32_u *)v36;
                for (;;) {
                    v44 = *(uint32_u *)v36;
                    v45 = (uint32_t)v43 == v44;
                    *(uint32_u *)v36 = v45 ? (uint32_t)(v43 - 1) : v44;
                    v14 = v45 ? v43 : (uint64_t)v44;
                    if ((uint32_t)v43 != v44) {
                        v43 = v14;
                    } else {
                        break;
                    }
                }
                if (v42) {
                    *(uint32_u *)v1 = 0;
                    return 0;
                }
                v29 = v_shuffle64x2(v41, v41, 1, 2);
                *(uint32_u *)v1 = v29;
                return 1;
            }
            v37 = v39 ? v37 : (uint64_t)v38;
        }
        pause();
    }
}
