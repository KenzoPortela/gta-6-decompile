#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141712b70.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141712b70(struct s_141712b70_0 *a1, void *a2, void *a3)
{
    int8_t v1, v19, v28, v31, v34, v43;
    uint16_t v2;
    uint32_t v3, v9, v10, v13, v14, v16, v20, v21, v22, v24, v32, v33, v36, v37, v40, v41, v42;
    uint8_t v4;
    struct s_141712b70_0 *v5, *v26, *v27;
    bool v6, v23;
    void *v7, *v15, *v44;
    uint64_t v8, v11, v12, v17, v18, v29, v30, v35, v38, v39;
    int32_t v25;
    uint8_t local_e9;
    uint8_t local_e8[104];
    uint8_t local_80[64];

    v1 = a1->f0xf_8;
    v2 = a1->f0x8_16;
    v3 = v1 > -1 ? (uint32_t)v2 : (uint32_t)(uint8_t)v1 & 0x7f;
    if (v3 == 0) {
        return v3;
    }
    v4 = *(uint8_t *)a3 | *(uint8_t *)a2;
    if (v4 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    v5 = (struct s_141712b70_0 *)a1->f0x0_64;
    v6 = v1 < 0;
    v7 = (void *)strstr(v6 ? (uint64_t)a1 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb), a2);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    *(ptr_u *)&local_e8[24] = a3;
    if (v6) {
        *(uint128_t *)local_e8 = *(uint128_u *)a1;
    } else {
        sub_1401bd1f0(local_e8, v5, v2);
    }
    v8 = strlen(a2);
    *(uint64_u *)&local_e8[40] = v8;
    *(ptr_u *)&local_e8[96] = local_80;
    *(uint64_u *)&local_e8[88] = 16;
    do {
        if ((int8_t)a1->f0xf_8 < 0) {
            v9 = (uint32_t)(uint64_t)a1;
        } else {
            v9 = a1->f0x0_32;
        }
        v10 = *(uint32_u *)&local_e8[92];
        if (v10 != *(uint32_u *)&local_e8[88]) {
            v11 = v10;
            v12 = *(uint64_u *)&local_e8[96];
        } else {
            v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            if (v13 < 17) {
                v14 = v10;
                v12 = (uint64_t)local_80;
            } else {
                v12 = sub_144d9c140(4, (uint64_t)v13 << 2);
                v14 = *(uint32_u *)&local_e8[92];
            }
            v15 = *(ptr_u *)&local_e8[96];
            if (v14 != 0) {
                memcpy(v12, v15, (uint64_t)v14 << 2);
                v15 = *(ptr_u *)&local_e8[96];
            }
            if (((v15 == NULL) | ((void *)local_80 == v15)) == 0) {
                sub_144d9c130(v15);
            }
            *(uint64_u *)&local_e8[96] = v12;
            *(uint32_u *)&local_e8[88] = v13;
            v11 = *(uint32_u *)&local_e8[92];
        }
        *(uint32_u *)&local_e8[92] = v11 + 1;
        *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = (uint32_t)(uint64_t)v7 - v9;
        v7 = (void *)strstr(v7 + (int32_t)v8, a2);
    } while (v7 != NULL);
    v16 = *(uint32_u *)&local_e8[92];
    v17 = strlen(*(uint64_u *)&local_e8[24]);
    v18 = *(uint64_u *)&local_e8[40];
    v19 = a1->f0xf_8;
    v20 = (uint32_t)v17 - (uint32_t)v18;
    v21 = (uint32_t)(uint8_t)v19 & 0x7f;
    v22 = v20 * v16;
    v23 = v19 < 0;
    v24 = v23 ? v21 : (uint32_t)a1->f0x8_16;
    v25 = v24 + v22;
    if ((v19 > -1 ? (uint32_t)a1->f0xa_16 : 15) >= (uint32_t)(v24 + (uint64_t)v22 + 1)) {
        if (v23) {
            a1->f0xf_8 = (uint8_t)v25 | 0x80;
            *(uint8_t *)((void *)a1 + v25) = 0;
        } else {
            a1->f0x8_16 = v25;
            a1->f0xf_8 = v21;
            v26 = (struct s_141712b70_0 *)a1->f0x0_64;
            if (v26 == NULL) {
            } else {
                *(uint8_t *)((void *)v26 + v25) = 0;
            }
        }
    } else {
        sub_1428d5910(a1, (uint32_t)v25);
    }
    if ((int8_t)a1->f0xf_8 < 0) {
        v27 = a1;
    } else {
        v27 = (struct s_141712b70_0 *)a1->f0x0_64;
    }
    if (v16 < 2) {
        v28 = *(uint8_t *)&local_e8[15];
        v29 = *(uint64_u *)local_e8;
        v30 = *(uint32_u *)*(uint64_u *)&local_e8[96];
        memcpy(v27, v28 > -1 ? v29 : (uint64_t)local_e8, v30);
        memcpy((void *)v27 + v30, *(uint64_u *)&local_e8[24], (uint32_t)v17);
        v31 = v28;
        v32 = v17 + v30;
        v33 = v30 + v18;
    } else if ((int32_t)v16 < 1) {
        v31 = *(uint8_t *)&local_e8[15];
        v32 = 0;
        v29 = *(uint64_u *)local_e8;
        v33 = 0;
    } else {
        *(uint32_u *)&local_e8[36] = v20;
        *(uint64_u *)&local_e8[64] = v16;
        *(uint64_u *)&local_e8[56] = v17;
        v34 = *(uint8_t *)&local_e8[15];
        v35 = *(uint64_u *)local_e8;
        *(uint64_u *)&local_e8[80] = (uint32_t)v17;
        local_e9 = v34;
        *(uint64_u *)&local_e8[48] = v35;
        *(uint64_u *)&local_e8[72] = v34 > -1 ? v35 : (uint64_t)local_e8;
        *(uint32_u *)&local_e8[32] = (uint32_t)v18 - (uint32_t)v17;
        v33 = 0;
        v36 = -(uint32_t)v18;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        do {
            v40 = v36 + *(uint32_u *)&local_e8[32];
            v41 = *(uint32_u *)(*(uint64_u *)&local_e8[96] + (v38 << 2));
            memcpy((void *)v27 + v37, v33 + *(uint64_u *)&local_e8[72], v41 - v33);
            v42 = v39 + v41;
            v33 = v41 + *(uint64_u *)&local_e8[40];
            memcpy((void *)v27 + v42, *(uint64_u *)&local_e8[24], *(uint64_u *)&local_e8[80]);
            v38 = v38 + 1;
            v36 = v40;
            v37 = v42 + *(uint32_u *)&local_e8[56];
            v39 = (uint32_t)v39 + *(uint32_u *)&local_e8[36];
        } while (*(uint64_u *)&local_e8[64] != v38);
        v31 = local_e9;
        v32 = v41 - v40;
        v29 = *(uint64_u *)&local_e8[48];
    }
    memcpy((void *)v27 + v32, v33 + (v31 < 0 ? (uint64_t)local_e8 : v29), (uint16_t)((v31 > -1 ? *(uint32_u *)&local_e8[8] : (uint32_t)(v31 & 0x7f)) - v33));
    v43 = a1->f0xf_8;
    *(uint8_t *)((void *)v27 + (v43 < 0 ? (uint64_t)((uint32_t)(uint8_t)v43 & 0x7f) : (uint64_t)a1->f0x8_16)) = 0;
    *(uint32_u *)&local_e8[92] = 0;
    v44 = *(ptr_u *)&local_e8[96];
    if ((void *)local_80 != v44 && v44 != NULL) {
        sub_144d9c130(v44);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_e8,   &v7);
    return (uint64_t)v7;
}
