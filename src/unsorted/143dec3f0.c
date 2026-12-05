#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dec3f0.h"
#include "unsorted/140095400.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1410ff8c0.h"

void *sub_143dec3f0(struct s_143dec3f0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v10, *v17, *v23, *v25, *v29, *v32, *v36, *v39, *v42, *v43, *v48, *v50, *v53;
    int64_t v3;
    struct s_1410ffbd0_0 *v4, *v5, *v6, *v8, *v12, *v14, *v18, *v19, *v30, *v31, *v38, *v40, *v45, *v47;
    uint64_t v9, v11, v13, v15, v16, v21, v27, v46, v51, v52, v54, v55, v56;
    struct s_1410ffbd0_0 *v20;
    struct s_1410ffbd0_1 *v22;
    struct s_1410ffbd0_0 *v24;
    struct s_1410ffbd0_1 *v26;
    struct s_1410ffbd0_1 *v28;
    struct s_1410ffbd0_1 *v33;
    struct s_1410ffbd0_0 *v34;
    struct s_1410ffbd0_1 *v35;
    struct s_1410ffbd0_0 *v37, *v49;
    struct s_1410ffbd0_0 *v41, *v44;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(ptr_u *)a2;
        v5 = *(ptr_u *)v2;
        if ((uint8_t)sub_1410ffbd0(v5, v4) != 0) {
            *(ptr_u *)v2 = v4;
            *(ptr_u *)a2 = v5;
            v5 = *(ptr_u *)v2;
        }
        v6 = *(ptr_u *)v1;
        if ((uint8_t)sub_1410ffbd0(v6, v5) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v1 = v5;
        *(ptr_u *)v2 = v6;
        v8 = *(ptr_u *)a2;
        v9 = sub_1410ffbd0(v6, v8);
        v10 = a2;
    } else {
        v11 = v3 + 1;
        v12 = *(ptr_u *)a2;
        v13 = v11 & 0xfffffffffffffff8;
        v10 = a2 + v13;
        v14 = *(ptr_u *)v10;
        v15 = v11 >> 3;
        if ((uint8_t)sub_1410ffbd0(v14, v12) != 0) {
            *(ptr_u *)v10 = v12;
            *(ptr_u *)a2 = v14;
            v14 = *(ptr_u *)v10;
        }
        v16 = v15 << 4;
        v17 = a2 + v16;
        v18 = *(ptr_u *)v17;
        if ((uint8_t)sub_1410ffbd0(v18, v14) != 0) {
            *(ptr_u *)v17 = v14;
            *(ptr_u *)v10 = v18;
            v19 = *(ptr_u *)a2;
            if ((uint8_t)sub_1410ffbd0(v18, v19) != 0) {
                *(ptr_u *)v10 = v19;
                *(ptr_u *)a2 = v18;
            }
        }
        v20 = *(ptr_u *)v2;
        v21 = -v15;
        v22 = *(ptr_u *)(v2 - v13);
        if ((uint8_t)sub_1410ffbd0(v20, v22) != 0) {
            *(ptr_u *)v2 = v22;
            *(ptr_u *)(v2 + (v21 << 3)) = v20;
            v20 = *(ptr_u *)v2;
        }
        v23 = v2 + v13;
        v24 = *(ptr_u *)v23;
        if ((uint8_t)sub_1410ffbd0(v24, v20) != 0) {
            *(ptr_u *)v23 = v20;
            *(ptr_u *)v2 = v24;
            v25 = v2 + (v21 << 3);
            v26 = *(ptr_u *)v25;
            if ((uint8_t)sub_1410ffbd0(v24, v26) != 0) {
                *(ptr_u *)v2 = v26;
                *(ptr_u *)v25 = v24;
            }
        }
        v27 = -(v15 << 1);
        v28 = *(ptr_u *)(v1 - v16);
        v29 = v1 + (v21 << 3);
        v30 = *(ptr_u *)v29;
        if ((uint8_t)sub_1410ffbd0(v30, v28) != 0) {
            *(ptr_u *)v29 = v28;
            *(ptr_u *)(v1 + (v27 << 3)) = v30;
            v30 = *(ptr_u *)v29;
        }
        v31 = *(ptr_u *)v1;
        if ((uint8_t)sub_1410ffbd0(v31, v30) != 0) {
            *(ptr_u *)v1 = v30;
            *(ptr_u *)v29 = v31;
            v32 = v1 + (v27 << 3);
            v33 = *(ptr_u *)v32;
            if ((uint8_t)sub_1410ffbd0(v31, v33) != 0) {
                *(ptr_u *)v29 = v33;
                *(ptr_u *)v32 = v31;
            }
        }
        v34 = *(ptr_u *)v2;
        v35 = *(ptr_u *)v10;
        if ((uint8_t)sub_1410ffbd0(v34, v35) != 0) {
            *(ptr_u *)v2 = v35;
            *(ptr_u *)v10 = v34;
            v34 = *(ptr_u *)v2;
        }
        v6 = *(ptr_u *)v29;
        if ((uint8_t)sub_1410ffbd0(v6, v34) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v29 = v34;
        *(ptr_u *)v2 = v6;
        v8 = *(ptr_u *)v10;
        v9 = sub_1410ffbd0(v6, v8);
    }
    if ((uint8_t)v9 == 0) {
        v7 = v2;
    } else {
        *(ptr_u *)v2 = v8;
        *(ptr_u *)v10 = v6;
        v7 = v2;
    }
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v36 = v7 - 8;
        v37 = *(ptr_u *)v36;
        v38 = *(ptr_u *)v7;
        if ((uint8_t)sub_1410ffbd0(v37, v38) != 0) break;
        if ((uint8_t)sub_1410ffbd0(v38, v37) != 0) break;
        v7 = v36;
    }
    v39 = v2 + 8;
    while ((uint64_t)v39 < (uint64_t)a3) {
        v40 = *(ptr_u *)v7;
        v41 = *(ptr_u *)v39;
        if ((uint8_t)sub_1410ffbd0(v41, v40) != 0) break;
        if ((uint8_t)sub_1410ffbd0(v40, v41) != 0) break;
        v39 = v39 + 8;
    }
    v42 = v39;
    v43 = v7;
    for (;;) {
        if ((uint64_t)v39 < (uint64_t)a3) {
            v44 = *(ptr_u *)v39;
            v45 = *(ptr_u *)v7;
            if ((uint8_t)sub_1410ffbd0(v45, v44) == 0) {
                if ((uint8_t)sub_1410ffbd0(v44, v45) != 0) goto L_b41;
                if (v39 != v42) {
                    v46 = *(uint64_u *)v42;
                    *(ptr_u *)v42 = v44;
                    *(uint64_u *)v39 = v46;
                }
                v42 = v42 + 8;
            }
            v39 = v39 + 8;
            continue;
        }
    L_b41:
        if ((uint64_t)v43 > (uint64_t)a2) {
            for (;;) {
                v47 = *(ptr_u *)v7;
                v48 = v43 - 8;
                v49 = *(ptr_u *)v48;
                if ((uint8_t)sub_1410ffbd0(v49, v47) == 0) {
                    if ((uint8_t)sub_1410ffbd0(v47, v49) != 0) break;
                    v50 = v7 - 8;
                    if (v43 == v7) {
                        v7 = v50;
                    } else {
                        v51 = *(uint64_u *)v50;
                        *(ptr_u *)v50 = v49;
                        *(uint64_u *)v48 = v51;
                        v7 = v50;
                    }
                }
                if ((uint64_t)v48 <= (uint64_t)a2) goto L_b51;
                v43 = v48;
            }
        }
        v48 = v43;
    L_b51:
        if (v39 == a3 && v48 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v42;
            return v7;
        }
        if (v48 == a2) {
            v52 = *(uint64_u *)v7;
            if (v42 != v39) {
                *(uint64_u *)v7 = *(uint64_u *)v42;
                *(uint64_u *)v42 = v52;
                v52 = *(uint64_u *)v7;
            }
            *(uint64_u *)v7 = *(uint64_u *)v39;
            *(uint64_u *)v39 = v52;
            v39 = v39 + 8;
            v7 = v7 + 8;
            v42 = v42 + 8;
            v43 = a2;
        } else {
            v43 = v48 - 8;
            if (v39 == a3) {
                v53 = v7 - 8;
                v54 = *(uint64_u *)v53;
                if (v48 != v7) {
                    v55 = *(uint64_u *)v43;
                    *(uint64_u *)v43 = v54;
                    *(uint64_u *)v53 = v55;
                    v54 = v55;
                }
                v42 = v42 - 8;
                *(uint64_u *)v53 = *(uint64_u *)v42;
                *(uint64_u *)v42 = v54;
                v7 = v53;
            } else {
                v56 = *(uint64_u *)v39;
                *(uint64_u *)v39 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v56;
                v39 = v39 + 8;
            }
        }
    }
}
