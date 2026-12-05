#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535f100.h"
#include "unsorted/14067b160.h"
#include "unsorted/14067b540.h"
#include "unsorted/143ed7b60.h"
#include "unsorted/143ed7bd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14535f4c0.h"

void sub_14535f100(void *a1, struct s_14535f100_1 *a2)
{
    struct s_14535f100_32 *v1;
    uint16_t v2;
    uint64_t v3, v8, v9, v10, v11, v12, v13, v19, v20, v21, v22, v24, v32, v37, v45;
    void *v4, *v5, *v6, *v18, *v25, *v26, *v27, *v28, *v30, *v31, *v33, *v34, *v35, *v38, *v39, *v42,
        *v46;
    uint32_t v7, v14, v15, v16, v17, v23, v29, v36, v40, v41, v43, v44;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[80];
    uint8_t local_78[17];
    uint8_t local_60[17];
    uint64_t local_48;

    sub_14067b540(a2, a1);
    local_d0 = (uint64_t)local_c8;
    *(uint64_u *)local_d8 = 8;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[64] = 0;
    *(ptr_u *)&local_c8[72] = local_78;
    *(uint32_u *)&local_c8[64] = 2;
    *(uint8_t *)&local_78[16] = 0;
    local_48 = (uint64_t)a2;
    a2->f0x38_16 = a2->f0x38_16 + 1;
    sub_14535f4c0(a1 + 88, local_60, &local_48);
    v1 = (struct s_14535f100_32 *)local_48;
    if (v1 != NULL) {
        v2 = v1->f0x38_16;
        v1->f0x38_16 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    if (*(uint8_t *)&local_60[16] == 1) {
        v3 = *(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 7);
        v4 = (void *)(v3 + 8);
        v5 = (void *)(v3 + 24);
        v6 = (void *)(v3 + 16);
        *(ptr_u *)v6 = v5;
        *(uint64_u *)v4 = 8;
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        *(v256_u *)(v3 + 56) = v256(0, 0, 0, 0);
        v7 = *(uint32_u *)&local_d8[4];
        if (v7 != 0) {
            v8 = mulhi_u64((uint64_t)v7 * 100 + 74, 0x369d0369d0369d1) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v14 = ((uint32_t)(v13 >> 32) | (uint32_t)v13) + 1;
            if (v14 < 9) {
                v15 = v7;
            } else {
                sub_143ed7bd0(v4, v14 > 32 ? v14 : 32, __noarg, __noarg);
                v16 = *(uint32_u *)&local_d8[4];
                if (v16 == 0) {
                    v17 = 0;
                    goto L_b3;
                }
                v15 = v16;
            }
            v18 = (void *)local_d0;
            do {
                v19 = *(uint64_u *)v18;
                if (v19 == 0) goto continue_b41;
                v20 = *(uint64_u *)v6;
                v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
                v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                v23 = *(uint32_u *)v4 - 1;
                v24 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v23;
                while (*(uint64_u *)(v20 + (v24 << 3)) != 0) {
                    v24 = (uint32_t)((v20 + 8 + (v24 << 3) - v20) >> 3) & v23;
                }
                v25 = (void *)(v20 + (v24 << 3));
                VCALL(v19, 1)(v19, v23);
                v26 = *(ptr_u *)v25;
                if (v26 != NULL) {
                    VCALL(v26, 2)(v26);
                }
                *(uint64_u *)v25 = v19;
                v15 = v15 - 1;
            continue_b41:
                v18 = v18 + 8;
            } while (v15 != 0);
            v17 = *(uint32_u *)&local_d8[4];
        } else {
            v17 = 0;
        }
    L_b3:
        *(uint32_u *)(v3 + 12) = v17;
        v27 = (void *)(v3 + 96);
        *(uint64_u *)v27 = v3 + 104;
        v28 = (void *)(v3 + 88);
        *(uint64_u *)v28 = 2;
        v29 = *(uint32_u *)&local_c8[68];
        if (v29 != 0) {
            v30 = *(ptr_u *)&local_c8[72];
            sub_143ed7b60(v28, v29);
            v31 = *(ptr_u *)v27;
            v32 = 0;
            do {
                v33 = v31 + v32;
                if (v33 == NULL) goto continue_b47;
                v34 = *(ptr_u *)(v30 + v32);
                *(ptr_u *)v33 = v34;
                if (v34 != NULL) {
                    VCALL(v34, 1)(v34);
                }
            continue_b47:
                v32 = v32 + 8;
            } while ((uint64_t)v29 << 3 != v32);
            *(uint32_u *)(v3 + 92) = v29;
        }
        *(uint8_t *)(v3 + 120) = *(uint8_t *)&local_78[16];
    }
    v35 = *(ptr_u *)&local_c8[72];
    v36 = *(uint32_u *)&local_c8[68];
    if (v36 != 0) {
        v37 = 0;
        do {
            v38 = *(ptr_u *)(v35 + v37);
            if (v38 != NULL) {
                VCALL(v38, 2)(v38);
            }
            v37 = v37 + 8;
        } while ((uint64_t)v36 << 3 != v37);
        v35 = *(ptr_u *)&local_c8[72];
    }
    *(uint32_u *)&local_c8[68] = 0;
    if ((void *)local_78 != v35 && v35 != NULL) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_c8[64] = 2;
    *(uint64_u *)&local_c8[72] = 0;
    v39 = (void *)local_d0;
    v40 = *(uint32_u *)&local_d8[4];
    if (v40 != 0) {
        v41 = v40;
        do {
            v42 = *(ptr_u *)v39;
            if (v42 != NULL) {
                VCALL(v42, 2)(v42);
                *(uint64_u *)v39 = 0;
                v43 = *(uint32_u *)&local_d8[4] - 1;
                *(uint32_u *)&local_d8[4] = v43;
                v41 = v43;
            }
            v39 = v39 + 8;
        } while (v41 != 0);
        v39 = (void *)local_d0;
    }
    v44 = *(uint32_u *)local_d8;
    if (v44 != 0) {
        v45 = 0;
        do {
            v46 = *(ptr_u *)(v39 + v45);
            if (v46 != NULL) {
                VCALL(v46, 2)(v46);
            }
            v45 = v45 + 8;
        } while ((uint64_t)v44 << 3 != v45);
        v39 = (void *)local_d0;
    }
    if ((void *)local_c8 != v39 && v39 != NULL) {
        sub_144d9c130(v39);
    }
    return;
}
