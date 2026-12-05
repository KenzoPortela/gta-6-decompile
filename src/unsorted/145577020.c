#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145577020.h"
#include "unsorted/1403e2320.h"
#include "unsorted/144d9a260.h"

int32_t sub_145577020(void *a1, void *a2)
{
    uint32_t v1, v12, v13, v17, v23, v29, v34, v40;
    void *v2, *v3, *v8, *v10, *v11, *v21, *v22, *v27, *v28, *v32, *v33, *v38, *v39;
    uint64_t v4, v5, v6, v7, v9, v14, v15, v18, v19, v20, v24, v25, v26, v30, v31, v35, v36, v37, v41,
        v42;
    bool v16;

    v1 = *(uint32_u *)&g_1484ce838;
    v2 = *(ptr_u *)&g_1484ce830;
    if (v1 == 0) {
        v3 = (void *)sub_144d9c140(8, 256);
        *(ptr_u *)&g_1484ce830 = v3;
        if (v3 != NULL) {
            *(v256_u *)(v3 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)&g_1484ce838 = 32;
        if (v2 == NULL) {
            v4 = 32;
            v2 = v3;
        } else {
            sub_144d9c130(v2);
            v4 = *(uint32_u *)&g_1484ce838;
            v2 = *(ptr_u *)&g_1484ce830;
        }
    } else {
        v4 = v1;
    }
    v5 = *(uint64_u *)a1;
    v6 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = v2 + ((uint64_t)((uint32_t)(v4 - 1) & ((uint32_t)(v7 >> 33) ^ (uint32_t)v7)) << 3);
    v9 = *(uint64_u *)v8;
    if (v9 == v5) {
        *(ptr_u *)a2 = v8;
        return v4;
    }
    do {
        v10 = v2 + ((uint64_t)(uint32_t)v4 << 3);
        for (;;) {
            if (v9 == 0) break;
            v11 = v8 + 8;
            v8 = v11 == v10 ? v2 : v11;
            v9 = *(uint64_u *)v8;
            if (v9 == v5) {
                *(ptr_u *)a2 = v8;
                return v4;
            }
        }
        v12 = *(uint32_u *)&g_1484ce83c;
        v13 = v12 + 1;
        if (v13 * 100 <= (uint32_t)v4 * 75) {
            *(uint32_u *)&g_1484ce83c = v13;
            *(uint64_u *)v8 = v5;
            *(ptr_u *)a2 = v8;
            return v4;
        }
        v14 = v4 << 1;
        v15 = (uint32_t)v14;
        v16 = (uint32_t)v4 == 0;
        if (v16 || (uint32_t)(v14 - 32) > 0xffffffe0) {
            if (v16) {
                v15 = 0;
                goto continue_b48;
            }
            v17 = (uint32_t)v14 - 1 < 31 ? 32 : (uint32_t)v14;
            if (v17 == 0) {
                v15 = v17;
                *(uint128_u *)&g_1484ce830 = 0;
                v18 = 0;
            } else {
                v19 = (uint64_t)v17 << 3;
                v18 = sub_144d9c140(8, v19);
                *(uint64_u *)&g_1484ce830 = v18;
                v20 = 0;
                do {
                    v21 = (void *)(v18 + v20);
                    if (v21 != NULL) {
                        *(uint64_u *)v21 = 0;
                    }
                    v20 = v20 + 8;
                } while (v19 != v20);
                *(uint32_u *)&g_1484ce83c = 0;
                *(uint32_u *)&g_1484ce838 = v17;
                if (v12 == 0) {
                    v15 = v17;
                } else {
                    v22 = v2;
                    v23 = 0;
                    do {
                        v24 = *(uint64_u *)v22;
                        if (v24 == 0) goto continue_b41;
                        v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                        v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                        v27 = (void *)(v18 + ((uint64_t)(((uint32_t)(v26 >> 33) ^ (uint32_t)v26) & (v17 - 1)) << 3));
                        if (*(uint64_u *)v27 != 0) {
                            for (;;) {
                                v28 = v27 + 8;
                                v27 = (void *)((uint64_t)v28 == v18 + v19 ? v18 : (uint64_t)v28);
                                if (*(uint64_u *)v27 == 0) break;
                            }
                        }
                        v29 = v23 + 1;
                        *(uint64_u *)v27 = v24;
                        *(uint32_u *)&g_1484ce83c = v29;
                        v23 = v29;
                    continue_b41:
                        v22 = v22 + 8;
                    } while (v22 != v10);
                    v15 = v17;
                }
            }
        } else if ((uint32_t)v14 == 0) {
            *(uint128_u *)&g_1484ce830 = 0;
            v18 = 0;
        } else {
            v30 = v15 << 3;
            v18 = sub_144d9c140(8, v30);
            *(uint64_u *)&g_1484ce830 = v18;
            v31 = 0;
            do {
                v32 = (void *)(v18 + v31);
                if (v32 != NULL) {
                    *(uint64_u *)v32 = 0;
                }
                v31 = v31 + 8;
            } while (v30 != v31);
            *(uint32_u *)&g_1484ce83c = 0;
            *(uint32_u *)&g_1484ce838 = v14;
            if (v12 != 0) {
                v33 = v2;
                v34 = 0;
                do {
                    v35 = *(uint64_u *)v33;
                    if (v35 == 0) goto continue_b22;
                    v36 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                    v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                    v38 = (void *)(v18 + ((uint64_t)(((uint32_t)(v37 >> 33) ^ (uint32_t)v37) & ((uint32_t)v14 - 1)) << 3));
                    if (*(uint64_u *)v38 != 0) {
                        for (;;) {
                            v39 = v38 + 8;
                            v38 = (void *)((uint64_t)v39 == v18 + v30 ? v18 : (uint64_t)v39);
                            if (*(uint64_u *)v38 == 0) break;
                        }
                    }
                    v40 = v34 + 1;
                    *(uint64_u *)v38 = v35;
                    *(uint32_u *)&g_1484ce83c = v40;
                    v34 = v40;
                continue_b22:
                    v33 = v33 + 8;
                } while (v33 != v10);
            }
        }
        if (v2 == NULL) {
            v2 = (void *)v18;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_1484ce830;
            v15 = *(uint32_u *)&g_1484ce838;
        }
    continue_b48:
        v5 = *(uint64_u *)a1;
        v41 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
        v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
        v8 = v2 + ((uint64_t)((uint32_t)(v15 - 1) & ((uint32_t)(v42 >> 33) ^ (uint32_t)v42)) << 3);
        v4 = (uint32_t)v15;
        v9 = *(uint64_u *)v8;
    } while (v9 != v5);
    *(ptr_u *)a2 = v8;
    return v4;
}
