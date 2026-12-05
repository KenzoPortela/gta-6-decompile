#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d99050.h"
#include "unsorted/140095400.h"

void sub_143d99050(struct s_143d99050_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v10, v11, v12, v15, v27;
    int64_t v2;
    void *v3, *v7, *v13, *v20, *v21, *v28, *v30, *v41, *v42, *v43, *v44, *v49, *v51, *v55;
    int8_t v4, v5, v14, v16, v22, v23, v29, v31, v34, v36, v37, v45, v46, v48, v50;
    uint128_t v6, v8, v9, v17, v18, v19, v24, v25, v26, v32, v33, v35, v38, v39, v40, v47, v52, v53, v54,
        v56, v57, v58;

    v1 = (uint64_t)a3 - 16;
    v2 = (int64_t)(v1 - (uint64_t)a2) >> 4;
    v3 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    if (v2 < 41) {
        v4 = *(uint8_t *)v3;
        if (v4 >= *(int8_t *)a2) {
            v5 = v4;
        } else {
            v6 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v6;
            v5 = *(uint8_t *)v3;
        }
        if (*(int8_t *)v1 >= v5) {
            v7 = v3;
        } else {
            v8 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v8;
            if (*(int8_t *)v3 >= *(int8_t *)a2) {
                v7 = v3;
            } else {
                v9 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v9;
                v7 = v3;
            }
        }
    } else {
        v10 = (uint64_t)(v2 + 1) >> 3;
        v11 = v10 << 4;
        v12 = v10 << 5;
        v13 = a2 + v11;
        v14 = *(uint8_t *)v13;
        v15 = v12 + (uint64_t)a2;
        if (v14 >= *(int8_t *)a2) {
            v16 = v14;
        } else {
            v17 = *(uint128_u *)v13;
            *(uint128_u *)v13 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v17;
            v16 = *(uint8_t *)v13;
        }
        if (*(int8_t *)v15 < v16) {
            v18 = *(uint128_u *)v15;
            *(uint128_u *)v15 = *(uint128_u *)v13;
            *(uint128_u *)v13 = v18;
            if (*(int8_t *)v13 < *(int8_t *)a2) {
                v19 = *(uint128_u *)v13;
                *(uint128_u *)v13 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v19;
            }
        }
        v20 = v3 + v11;
        v21 = v3 - v11;
        v22 = *(uint8_t *)v3;
        if (v22 >= *(int8_t *)v21) {
            v23 = v22;
        } else {
            v24 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v21;
            *(uint128_u *)v21 = v24;
            v23 = *(uint8_t *)v3;
        }
        if (*(int8_t *)v20 < v23) {
            v25 = *(uint128_u *)v20;
            *(uint128_u *)v20 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v25;
            if (*(int8_t *)v3 < *(int8_t *)v21) {
                v26 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v21;
                *(uint128_u *)v21 = v26;
            }
        }
        v27 = -v10 << 4;
        v28 = (void *)(v1 + v27);
        v29 = *(uint8_t *)v28;
        v30 = (void *)(v1 - v12);
        if (v29 >= *(int8_t *)v30) {
            v31 = v29;
        } else {
            v32 = *(uint128_u *)v28;
            *(uint128_u *)v28 = *(uint128_u *)v30;
            *(uint128_u *)v30 = v32;
            v31 = *(uint8_t *)v28;
        }
        if (*(int8_t *)v1 < v31) {
            v33 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v28;
            *(uint128_u *)v28 = v33;
            v34 = *(uint8_t *)v28;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v34;
            if (v34 < *(int8_t *)v30) {
                v35 = *(uint128_u *)v28;
                *(uint128_u *)v28 = *(uint128_u *)v30;
                *(uint128_u *)v30 = v35;
            }
        }
        v36 = *(uint8_t *)v3;
        if (v36 >= *(int8_t *)v13) {
            v37 = v36;
        } else {
            v38 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v13;
            *(uint128_u *)v13 = v38;
            v37 = *(uint8_t *)v3;
        }
        if (*(int8_t *)v28 >= v37) {
            v7 = v3;
        } else {
            v39 = *(uint128_u *)v28;
            *(uint128_u *)v28 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v39;
            if (*(int8_t *)v3 >= *(int8_t *)v13) {
                v7 = v3;
            } else {
                v40 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v13;
                *(uint128_u *)v13 = v40;
                v7 = v3;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v41 = v7 - 16;
        if (*(uint8_t *)v7 != *(uint8_t *)v41) break;
        v7 = v41;
    }
    v42 = v3 + 16;
    while ((uint64_t)v42 < (uint64_t)a3) {
        if (*(uint8_t *)v7 != *(uint8_t *)v42) break;
        v42 = v42 + 16;
    }
    v43 = v42;
    v44 = v7;
    for (;;) {
        if ((uint64_t)v42 < (uint64_t)a3) {
            v45 = *(uint8_t *)v7;
            v46 = *(uint8_t *)v42;
            if (v45 >= v46) {
                if (v45 > v46) goto L_143d99368;
                if (v42 != v43) {
                    v47 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = v47;
                }
                v43 = v43 + 16;
            }
            v42 = v42 + 16;
            continue;
        }
    L_143d99368:
        if ((uint64_t)v44 > (uint64_t)a2) {
            for (;;) {
                v48 = *(uint8_t *)v7;
                v49 = v44 - 16;
                v50 = *(uint8_t *)v49;
                if (v50 >= v48) {
                    if (v50 > v48) break;
                    v51 = v7 - 16;
                    if (v44 == v7) {
                        v7 = v51;
                    } else {
                        v52 = *(uint128_u *)v51;
                        *(uint128_u *)v51 = *(uint128_u *)v49;
                        *(uint128_u *)v49 = v52;
                        v7 = v51;
                    }
                }
                if ((uint64_t)v49 <= (uint64_t)a2) goto L_b49;
                v44 = v49;
            }
        }
        v49 = v44;
    L_b49:
        if (v42 == a3 && v49 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v43;
            return;
        }
        if (v49 == a2) {
            if (v43 != v42) {
                v53 = *(uint128_u *)v7;
                *(uint128_u *)v7 = *(uint128_u *)v43;
                *(uint128_u *)v43 = v53;
            }
            v54 = *(uint128_u *)v7;
            *(uint128_u *)v7 = *(uint128_u *)v42;
            *(uint128_u *)v42 = v54;
            v42 = v42 + 16;
            v7 = v7 + 16;
            v43 = v43 + 16;
            v44 = a2;
        } else {
            v44 = v49 - 16;
            if (v42 == a3) {
                v55 = v7 - 16;
                if (v49 != v7) {
                    v56 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = *(uint128_u *)v55;
                    *(uint128_u *)v55 = v56;
                }
                v57 = *(uint128_u *)v55;
                v43 = v43 - 16;
                *(uint128_u *)v55 = *(uint128_u *)v43;
                *(uint128_u *)v43 = v57;
                v7 = v55;
            } else {
                v58 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_u *)v44;
                *(uint128_u *)v44 = v58;
                v42 = v42 + 16;
            }
        }
    }
}
