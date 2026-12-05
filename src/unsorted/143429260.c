#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143429260.h"
#include "unsorted/142584190.h"

uint64_t sub_143429260(void *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1, v5, v6, v8, v9, v11, v16, v17, v34, v39, v47, v57;
    void *v2, *v3, *v4, *v12, *v18, *v20, *v23, *v25, *v26, *v27, *v29, *v30, *v41, *v43, *v44, *v46,
        *v49, *v51, *v52, *v54, *v56, *v59;
    int64_t v7, v10, v14, v15, v22, v33, v35, v36, v37, v38, v40, v48;
    uint32_t v13, v31, v58;
    v256_t v19, v21, v24, v28, v32, v42, v45, v50, v53, v60, v61;
    uint8_t v55;
    uint8_t local_78[44];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1583) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1425893a0(local_78, a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    rax = sub_143429260(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    rax = sub_143429260(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = a1 + v11 * 48;
            v13 = *(uint32_u *)v12;
            *(v256_u *)&local_78[12] = *(v256_u *)(v12 + 16);
            *(v256_u *)local_78 = *(v256_u *)(v12 + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(a1 + v17 * 48) >= *(uint32_u *)(a1 + v14 * 48)) {
                        v14 = v17;
                    }
                    v18 = a1 + v14 * 48;
                    v19 = *(v256_u *)v18;
                    v20 = a1 + v15 * 48;
                    *(v256_u *)(v20 + 16) = *(v256_u *)(v18 + 16);
                    *(v256_u *)v20 = v19;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v21 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v21;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v22 = (v14 - 1) >> 1;
                    v23 = a1 + v22 * 48;
                    if (*(uint32_u *)v23 >= v13) break;
                    v24 = *(v256_u *)v23;
                    v25 = a1 + v14 * 48;
                    *(v256_u *)(v25 + 16) = *(v256_u *)(v23 + 16);
                    *(v256_u *)v25 = v24;
                    if (v22 < v10) {
                        v14 = v22;
                        break;
                    }
                    v14 = v22;
                }
            }
            v26 = (void *)(uint64_t)(v14 * 48);
            v27 = a1 + (uint64_t)v26;
            *(uint32_u *)v27 = v13;
            v28 = *(v256_u *)&local_78[12];
            *(v256_u *)(v27 + 4) = *(v256_u *)local_78;
            *(v256_u *)(v27 + 16) = v28;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return (uint64_t)v26;
        }
        for (;;) {
            v29 = a2 - 32;
            v30 = a2 - 48;
            v31 = *(uint32_u *)v30;
            *(v256_u *)&local_78[12] = *(v256_u *)v29;
            *(v256_u *)local_78 = *(v256_u *)(a2 - 44);
            v32 = *(v256_u *)a1;
            *(v256_u *)v29 = *(v256_u *)(a1 + 16);
            *(v256_u *)v30 = v32;
            v33 = (uint64_t)v30 - (uint64_t)a1;
            v34 = (v33 >> 4) * -6148914691236517205;
            v35 = v34 - 1;
            v36 = v35 >> 1;
            if (v36 < 1) {
                v37 = 0;
            } else {
                v38 = 0;
                do {
                    v39 = v38 << 1;
                    v40 = v39 + 2;
                    v37 = v39 + 1;
                    if (*(uint32_u *)(a1 + v40 * 48) >= *(uint32_u *)(a1 + v37 * 48)) {
                        v37 = v40;
                    }
                    v41 = a1 + v37 * 48;
                    v42 = *(v256_u *)v41;
                    v43 = a1 + v38 * 48;
                    *(v256_u *)(v43 + 16) = *(v256_u *)(v41 + 16);
                    *(v256_u *)v43 = v42;
                    v38 = v37;
                } while (v38 < v36);
            }
            if (((uint8_t)v34 & 1) == 0 && v37 == v36) {
                v44 = a1 + v35 * 48;
                v45 = *(v256_u *)v44;
                v46 = a1 + v36 * 48;
                *(v256_u *)(v46 + 16) = *(v256_u *)(v44 + 16);
                *(v256_u *)v46 = v45;
                v37 = v35;
            }
            if (v37 < 1) goto continue_b45;
            for (;;) {
                v47 = v37 - 1;
                v48 = v47 >> 1;
                v49 = a1 + ((v48 + (v47 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v49 >= v31) break;
                v50 = *(v256_u *)v49;
                v51 = a1 + v37 * 48;
                *(v256_u *)(v51 + 16) = *(v256_u *)(v49 + 16);
                *(v256_u *)v51 = v50;
                if (v47 <= 1) {
                    v37 = 0;
                    break;
                }
                v37 = v48;
            }
        continue_b45:
            v26 = (void *)(uint64_t)(v37 * 48);
            v52 = a1 + (uint64_t)v26;
            *(uint32_u *)v52 = v31;
            v53 = *(v256_u *)&local_78[12];
            *(v256_u *)(v52 + 4) = *(v256_u *)local_78;
            *(v256_u *)(v52 + 16) = v53;
            if (v33 <= 48) {
                return (uint64_t)v26;
            }
            a2 = v30;
        }
    }
L_b1:
    v54 = a1 + 48;
    v55 = a1 == a2;
    if (((v54 == a2) | v55) != 0) {
        return (rax & 0xffffffffffffff00) | v55;
    }
    v56 = v54;
    v57 = 0;
    do {
        v58 = *(uint32_u *)v56;
        *(v256_u *)&local_78[12] = *(v256_u *)(v56 + 16);
        *(v256_u *)local_78 = *(v256_u *)(v56 + 4);
        if (v58 >= *(uint32_u *)a1) {
            if (v58 >= *(uint32_u *)(v56 - 48)) {
                v26 = v56;
            } else {
                v59 = v56;
                for (;;) {
                    v26 = v59 - 48;
                    v60 = *(v256_u *)v26;
                    *(v256_u *)(v59 + 16) = *(v256_u *)(v59 - 32);
                    *(v256_u *)v59 = v60;
                    if (v58 < *(uint32_u *)(v59 - 96)) {
                        v59 = v26;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v54, a1, v57 * 48 + 48);
            v26 = a1;
        }
        *(uint32_u *)v26 = v58;
        v56 = v56 + 48;
        v61 = *(v256_u *)&local_78[12];
        *(v256_u *)(v26 + 4) = *(v256_u *)local_78;
        *(v256_u *)(v26 + 16) = v61;
        v57 = v57 + 1;
    } while (v56 != a2);
    return (uint64_t)v26;
}
