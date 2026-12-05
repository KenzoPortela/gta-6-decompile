#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427cb920.h"
#include "unsorted/141143180.h"
#include "unsorted/141faa7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"
#include "unsorted/145449de0.h"
#include "unsorted/1455682b0.h"

int32_t sub_1427cb920(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v11, v17, v23, v29, v35, v41, v47;
    void *v2, *v4, *v7, *v8, *v10, *v12, *v14, *v15, *v18, *v20, *v21, *v24, *v26, *v27, *v30, *v32, *v33,
        *v36, *v38, *v39, *v42, *v44, *v45, *v48, *v50, *v51;
    uint64_t v3, v6, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;
    int64_t v5;
    uint32_t v9;
    uint8_t local_148[84];
    uint32_t local_e8;
    uint8_t local_e0[76];
    uint32_t local_90;
    uint8_t local_88[76];

    if (a3 == a2) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    if (a2 > 22 || a3 > 22) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || *(uint32_u *)v4 != a1) {
        return 0;
    }
    v7 = v4 + (uint64_t)a2 * 88;
    v8 = v7 + 104;
    sub_145449de0(&local_90, v8);
    v9 = local_90;
    if (v9 != 0) {
        v10 = v4 + 104 + (uint64_t)a3 * 88;
        sub_145449de0(&local_e8, v10);
        if (local_e8 == 0) {
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_148[32] = 0xfffffff;
            *(uint64_u *)&local_148[48] = 0;
            *(uint32_u *)&local_148[56] = 0;
            *(uint8_t *)&local_148[40] = 1;
            *(uint64_u *)&local_148[72] = 0;
            *(uint32_u *)&local_148[80] = 0;
            *(uint8_t *)&local_148[64] = 1;
            *(uint64_u *)v8 = 0;
            sub_1455682b0(v7 + 112, &local_148[8]);
            *(uint128_u *)(v7 + 128) = *(uint128_u *)&local_148[24];
            *(uint8_t *)(v7 + 144) = *(uint8_t *)&local_148[40];
            v11 = *(uint16_u *)(v7 + 162);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v7 + 152);
                v13 = 0;
                do {
                    v14 = v12 + v13;
                    *(uint32_u *)(v14 + 12) = 0;
                    v15 = v14 + 16;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)(v14 + 8) = 0;
                    *(uint64_u *)v15 = 0;
                    v13 = v13 + 24;
                } while ((uint64_t)((uint32_t)v11 << 3) * 3 != v13);
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
            }
            *(uint64_u *)(v7 + 152) = *(uint64_u *)&local_148[48];
            *(uint32_u *)(v7 + 160) = *(uint32_u *)&local_148[56];
            *(uint64_u *)&local_148[48] = 0;
            *(uint32_u *)&local_148[56] = 0;
            *(uint8_t *)&local_148[40] = 1;
            *(uint8_t *)(v7 + 168) = *(uint8_t *)&local_148[64];
            v17 = *(uint16_u *)(v7 + 186);
            if (v17 != 0) {
                v18 = *(ptr_u *)(v7 + 176);
                v19 = 0;
                do {
                    v20 = v18 + v19;
                    *(uint32_u *)(v20 + 12) = 0;
                    v21 = v20 + 16;
                    v22 = *(uint64_u *)v21;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    *(uint32_u *)(v20 + 8) = 0;
                    *(uint64_u *)v21 = 0;
                    v19 = v19 + 24;
                } while ((uint64_t)((uint32_t)v17 << 3) * 3 != v19);
                if (v18 != NULL) {
                    sub_144d9c130(v18);
                }
            }
            *(uint64_u *)(v7 + 176) = *(uint64_u *)&local_148[72];
            *(uint32_u *)(v7 + 184) = *(uint32_u *)&local_148[80];
            *(uint64_u *)&local_148[72] = 0;
            *(uint32_u *)&local_148[80] = 0;
            *(uint8_t *)&local_148[64] = 1;
            v23 = *(uint16_u *)&local_148[58];
            if (v23 != 0) {
                v24 = *(ptr_u *)&local_148[48];
                v25 = 0;
                do {
                    v26 = v24 + v25;
                    *(uint32_u *)(v26 + 12) = 0;
                    v27 = v26 + 16;
                    v28 = *(uint64_u *)v27;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    *(uint32_u *)(v26 + 8) = 0;
                    *(uint64_u *)v27 = 0;
                    v25 = v25 + 24;
                } while ((uint64_t)((uint32_t)v23 << 3) * 3 != v25);
                if (v24 != NULL) {
                    sub_144d9c130(v24);
                }
            }
            sub_14512ab80(&local_148[8]);
        } else {
            sub_141faa7e0(v8, &local_e8);
        }
        sub_141faa7e0(v10, &local_90);
        v29 = *(uint16_u *)&local_e0[74];
        if (v29 != 0) {
            v30 = *(ptr_u *)&local_e0[64];
            v31 = 0;
            do {
                v32 = v30 + v31;
                *(uint32_u *)(v32 + 12) = 0;
                v33 = v32 + 16;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v32 + 8) = 0;
                *(uint64_u *)v33 = 0;
                v31 = v31 + 24;
            } while ((uint64_t)((uint32_t)v29 << 3) * 3 != v31);
            if (v30 != NULL) {
                sub_144d9c130(v30);
            }
        }
        v35 = *(uint16_u *)&local_e0[50];
        if (v35 != 0) {
            v36 = *(ptr_u *)&local_e0[40];
            v37 = 0;
            do {
                v38 = v36 + v37;
                *(uint32_u *)(v38 + 12) = 0;
                v39 = v38 + 16;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v38 + 8) = 0;
                *(uint64_u *)v39 = 0;
                v37 = v37 + 24;
            } while ((uint64_t)((uint32_t)v35 << 3) * 3 != v37);
            if (v36 != NULL) {
                sub_144d9c130(v36);
            }
        }
        sub_14512ab80(local_e0);
    }
    v41 = *(uint16_u *)&local_88[74];
    if (v41 != 0) {
        v42 = *(ptr_u *)&local_88[64];
        v43 = 0;
        do {
            v44 = v42 + v43;
            *(uint32_u *)(v44 + 12) = 0;
            v45 = v44 + 16;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)(v44 + 8) = 0;
            *(uint64_u *)v45 = 0;
            v43 = v43 + 24;
        } while ((uint64_t)((uint32_t)v41 << 3) * 3 != v43);
        if (v42 != NULL) {
            sub_144d9c130(v42);
        }
    }
    v47 = *(uint16_u *)&local_88[50];
    if (v47 == 0) {
        sub_14512ab80(local_88);
        return ((uint64_t)&local_90 & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
    }
    v48 = *(ptr_u *)&local_88[40];
    v49 = 0;
    do {
        v50 = v48 + v49;
        *(uint32_u *)(v50 + 12) = 0;
        v51 = v50 + 16;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint32_u *)(v50 + 8) = 0;
        *(uint64_u *)v51 = 0;
        v49 = v49 + 24;
    } while ((uint64_t)((uint32_t)v47 << 3) * 3 != v49);
    if (v48 != NULL) {
        sub_144d9c130(v48);
    }
    sub_14512ab80(local_88);
    return ((uint64_t)&local_90 & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
}
