#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b99580.h"
#include "unsorted/140095400.h"

void sub_143b99580(struct s_143b99580_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v13, *v20, *v21, *v27, *v29, *v39, *v40, *v41, *v42, *v47, *v49, *v53;
    int64_t v2;
    int32_t v4, v5, v14, v16, v22, v23, v28, v30, v34, v35, v43, v44, v46, v48;
    uint128_t v6, v8, v9, v17, v18, v19, v24, v25, v26, v31, v32, v33, v36, v37, v38, v45, v50, v51, v52,
        v54, v55, v56;
    uint64_t v10, v11, v12, v15;

    v1 = a3 - 16;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 4;
    v3 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    if (v2 < 41) {
        v4 = *(uint32_u *)v3;
        if (v4 >= *(int32_u *)a2) {
            v5 = v4;
        } else {
            v6 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v6;
            v5 = *(uint32_u *)v3;
        }
        if (*(int32_u *)v1 >= v5) {
            v7 = v3;
        } else {
            v8 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v8;
            if (*(int32_u *)v3 >= *(int32_u *)a2) {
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
        v14 = *(uint32_u *)v13;
        v15 = v12 + (uint64_t)a2;
        if (v14 >= *(int32_u *)a2) {
            v16 = v14;
        } else {
            v17 = *(uint128_u *)v13;
            *(uint128_u *)v13 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v17;
            v16 = *(uint32_u *)v13;
        }
        if (*(int32_u *)v15 < v16) {
            v18 = *(uint128_u *)v15;
            *(uint128_u *)v15 = *(uint128_u *)v13;
            *(uint128_u *)v13 = v18;
            if (*(int32_u *)v13 < *(int32_u *)a2) {
                v19 = *(uint128_u *)v13;
                *(uint128_u *)v13 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v19;
            }
        }
        v20 = v3 + v11;
        v21 = v3 - v11;
        v22 = *(uint32_u *)v3;
        if (v22 >= *(int32_u *)v21) {
            v23 = v22;
        } else {
            v24 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v21;
            *(uint128_u *)v21 = v24;
            v23 = *(uint32_u *)v3;
        }
        if (*(int32_u *)v20 < v23) {
            v25 = *(uint128_u *)v20;
            *(uint128_u *)v20 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v25;
            if (*(int32_u *)v3 < *(int32_u *)v21) {
                v26 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v21;
                *(uint128_u *)v21 = v26;
            }
        }
        v27 = v1 + (-v10 << 4);
        v28 = *(uint32_u *)v27;
        v29 = v1 - v12;
        if (v28 >= *(int32_u *)v29) {
            v30 = v28;
        } else {
            v31 = *(uint128_u *)v27;
            *(uint128_u *)v27 = *(uint128_u *)v29;
            *(uint128_u *)v29 = v31;
            v30 = *(uint32_u *)v27;
        }
        if (*(int32_u *)v1 < v30) {
            v32 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v27;
            *(uint128_u *)v27 = v32;
            if (*(int32_u *)v27 < *(int32_u *)v29) {
                v33 = *(uint128_u *)v27;
                *(uint128_u *)v27 = *(uint128_u *)v29;
                *(uint128_u *)v29 = v33;
            }
        }
        v34 = *(uint32_u *)v3;
        if (v34 >= *(int32_u *)v13) {
            v35 = v34;
        } else {
            v36 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v13;
            *(uint128_u *)v13 = v36;
            v35 = *(uint32_u *)v3;
        }
        if (*(int32_u *)v27 >= v35) {
            v7 = v3;
        } else {
            v37 = *(uint128_u *)v27;
            *(uint128_u *)v27 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v37;
            if (*(int32_u *)v3 >= *(int32_u *)v13) {
                v7 = v3;
            } else {
                v38 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v13;
                *(uint128_u *)v13 = v38;
                v7 = v3;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v39 = v7 - 16;
        if (*(uint32_u *)v7 != *(uint32_u *)v39) break;
        v7 = v39;
    }
    v40 = v3 + 16;
    while ((uint64_t)v40 < (uint64_t)a3) {
        if (*(uint32_u *)v7 != *(uint32_u *)v40) break;
        v40 = v40 + 16;
    }
    v41 = v40;
    v42 = v7;
    for (;;) {
        if ((uint64_t)v40 < (uint64_t)a3) {
            v43 = *(uint32_u *)v7;
            v44 = *(uint32_u *)v40;
            if (v43 >= v44) {
                if (v43 > v44) goto L_143b99891;
                if (v40 != v41) {
                    v45 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_u *)v40;
                    *(uint128_u *)v40 = v45;
                }
                v41 = v41 + 16;
            }
            v40 = v40 + 16;
            continue;
        }
    L_143b99891:
        if ((uint64_t)v42 > (uint64_t)a2) {
            for (;;) {
                v46 = *(uint32_u *)v7;
                v47 = v42 - 16;
                v48 = *(uint32_u *)v47;
                if (v48 >= v46) {
                    if (v48 > v46) break;
                    v49 = v7 - 16;
                    if (v42 == v7) {
                        v7 = v49;
                    } else {
                        v50 = *(uint128_u *)v49;
                        *(uint128_u *)v49 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = v50;
                        v7 = v49;
                    }
                }
                if ((uint64_t)v47 <= (uint64_t)a2) goto L_b49;
                v42 = v47;
            }
        }
        v47 = v42;
    L_b49:
        if (v40 == a3 && v47 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v41;
            return;
        }
        if (v47 == a2) {
            if (v41 != v40) {
                v51 = *(uint128_u *)v7;
                *(uint128_u *)v7 = *(uint128_u *)v41;
                *(uint128_u *)v41 = v51;
            }
            v52 = *(uint128_u *)v7;
            *(uint128_u *)v7 = *(uint128_u *)v40;
            *(uint128_u *)v40 = v52;
            v40 = v40 + 16;
            v7 = v7 + 16;
            v41 = v41 + 16;
            v42 = a2;
        } else {
            v42 = v47 - 16;
            if (v40 == a3) {
                v53 = v7 - 16;
                if (v47 != v7) {
                    v54 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = v54;
                }
                v55 = *(uint128_u *)v53;
                v41 = v41 - 16;
                *(uint128_u *)v53 = *(uint128_u *)v41;
                *(uint128_u *)v41 = v55;
                v7 = v53;
            } else {
                v56 = *(uint128_u *)v40;
                *(uint128_u *)v40 = *(uint128_u *)v42;
                *(uint128_u *)v42 = v56;
                v40 = v40 + 16;
            }
        }
    }
}
