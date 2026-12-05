#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143453f60.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1406817a0.h"
#include "unsorted/1417b94b0.h"
#include "unsorted/142f482d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"

void sub_143453f60(struct class_146404350 *a1)
{
    uint64_t v1, v11, v12, v13, v14, v16, v21, v23, v24, v29, v35, v36, v37, v40, v41, v42;
    uint32_t v2, v3, v31;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_143453f60_32 *v10, *v17, *v18, *v39;
    uint16_t v15, v22;
    void *v19, *v25, *v27, *v28, *v32, *v33, *v38;
    uint128_t v20;
    struct class_1466228f0 *v26;
    uint8_t v30;
    struct s_143453f60_33 *v34;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    v1 = sub_1417b9c00(a1->f0x418_32, a1->f0x608_64);
    v2 = a1->f0x260_32;
    if (v2 - 3 > 1) {
        if ((uint32_t)sub_144dc06c0(a1->f0x518_32) < 251) {
            return;
        }
        *(uint32_u *)&local_408[368] = 0;
        *(uint128_u *)&local_408[376] = 0;
        *(ptr_u *)&local_408[392] = local_278;
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_278[568] = 0;
        sub_1451ae520(local_d98);
        if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
            memcpy(local_8a8, local_d98, 1264);
        } else {
            v3 = *(uint32_u *)&local_d98[36];
            *(v256_u *)local_8a8 = *(v256_u *)local_d98;
            *(uint64_u *)&local_8a8[32] = 256;
            if (v3 != 0) {
                if (v3 >= 257) {
                    *(uint32_u *)&local_8a8[32] = v3;
                }
                memcpy(local_880, local_d70, (uint64_t)v3 << 2);
                *(uint32_u *)&local_8a8[36] = v3;
            }
            v4 = *(v256_u *)&local_d70[1024];
            v5 = *(v256_u *)&local_d70[1101];
            v6 = *(v256_u *)&local_d70[1088];
            *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
            v7 = *(v256_u *)&local_d70[1144];
            *(v256_u *)&local_880[1101] = v5;
            *(v256_u *)&local_880[1088] = v6;
            *(v256_u *)&local_880[1024] = v4;
            v8 = *(v256_u *)&local_d70[1176];
            *(v256_u *)local_408 = v7;
            v9 = *(v256_u *)&local_d70[1192];
            *(v256_u *)&local_408[32] = v8;
            *(v256_u *)&local_408[48] = v9;
        }
        *(ptr_u *)local_8a8 = local_408;
        *(ptr_u *)&local_408[376] = (void *)a1 + 576;
        if (a1->f0x260_32 == 3) {
            sub_144e71130(a1->f0x258_32);
            a1->f0x25e_16 = 0;
            a1->f0x260_32 = 0;
            v10 = (struct s_143453f60_32 *)a1->f0x240_64;
            if (v10 == NULL) goto L_b41;
            memset(v10, 0, (uint32_t)a1->f0x25c_16 << 6);
            if (a1->f0x25c_16 != 0) {
                v11 = 0;
                v12 = 42;
                do {
                    v11 = v11 + 1;
                    v13 = a1->f0x240_64 + v12;
                    *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v13 = 0;
                    *(uint16_u *)(v13 - 2) = 0xffff;
                    v12 = v12 + 64;
                } while (v11 < a1->f0x25c_16);
            }
        }
        v14 = a1->f0x240_64;
        if (v14 == 0) {
        L_b41:
            sub_144ec6720();
            v15 = a1->f0x25c_16;
            v16 = (uint32_t)v15 << 6;
            v17 = (struct s_143453f60_32 *)sub_144f97130(v16);
            if (v15 != 0 && v17 != NULL) {
                v18 = v17;
                do {
                    *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v18 = v256(0, 0, 0, 0);
                    v18->f0x20_64 = 0xffffffff00000000;
                    v18->f0x28_16 = 0xffff;
                    v18 = (void *)v18 + 64;
                } while ((uint64_t)v18 != (uint64_t)v17 + v16);
            }
            a1->f0x240_64 = (uint64_t)v17;
            sub_144ec6670();
            a1->f0x264_8 = 1;
            v14 = a1->f0x240_64;
        }
        sub_144f65500(*(uint64_u *)local_8a8, v14, a1->f0x25c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = (void *)a1 + 576;
        local_dc8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_dc8, &local_da8);
        local_dd8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_dd8, &local_db8);
        v19 = (void *)sub_144febb80(local_8a8);
        v20 = local_db8;
        local_df8 = local_da8;
        local_de8 = v20;
        sub_1451ae4b0(v19, &local_de8, &local_df8);
        *(uint64_u *)&local_880[1104] = 0x800000;
        *(uint64_u *)&local_880[1096] = 0x4103a84;
        *(uint64_u *)&local_880[1112] = 0x80050000;
        sub_1400d0610(local_8a8, 1);
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_408[388] = 0;
        v21 = *(uint64_u *)&local_408[392];
        if ((uint64_t)local_278 != v21 && v21 != 0) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_408[392] = 0;
        sub_144f67c80(local_8a8);
    } else {
        if (v2 == 3) {
            return;
        }
        v22 = a1->f0x25e_16;
        if (v22 == 0) {
            v23 = a1->f0x5f0_64;
            if (((uint8_t)v23 & 8) == 0) {
                v24 = 8;
                v25 = (void *)a1 + 1520;
                *(uint64_u *)v25 = v23 | v24;
            }
        } else {
            v26 = *(ptr_u *)&g_14abbf348;
            v27 = (void *)v26->f0x28_64;
            v28 = (void *)(a1->f0x240_64 + 32);
            v29 = 1;
            v30 = 1;
            for (;;) {
                v31 = *(uint32_u *)v28;
                v32 = v27 + ((uint32_t)(uint16_t)v31 << 4);
                if (*(uint16_u *)(v32 + 8) != (uint16_t)(v31 >> 16)) {
                    v33 = NULL;
                } else {
                    v34 = *(ptr_u *)v32;
                    if (v34 == NULL) {
                        v33 = NULL;
                    } else if ((v34->f0x154_8 & 1) == 0) {
                        v33 = NULL;
                    } else {
                        v33 = (void *)v34->f0x48_64;
                    }
                }
                if ((uint64_t)v33 != v1) break;
                v30 = v29 < v22;
                if (v29 != v22) {
                    v28 = v28 + 64;
                    v29 = v29 + 1;
                } else {
                    break;
                }
            }
            v35 = a1->f0x5f0_64;
            if ((v30 & 1) != (uint8_t)(((uint8_t)v35 & 8) == 0)) {
                v36 = v35 & 0xfffffffffffffff7;
                v37 = ((uint32_t)(uint8_t)~v30 & 1) << 3;
                v38 = (void *)a1 + 1520;
                *(uint64_u *)v38 = v36 | v37;
            }
        }
        sub_144e71130(a1->f0x258_32);
        a1->f0x25e_16 = 0;
        a1->f0x260_32 = 0;
        v39 = (struct s_143453f60_32 *)a1->f0x240_64;
        if (v39 != NULL) {
            memset(v39, 0, (uint32_t)a1->f0x25c_16 << 6);
            if (a1->f0x25c_16 != 0) {
                v40 = 0;
                v41 = 42;
                do {
                    v40 = v40 + 1;
                    v42 = a1->f0x240_64 + v41;
                    *(uint64_u *)(v42 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v42 = 0;
                    *(uint16_u *)(v42 - 2) = 0xffff;
                    v41 = v41 + 64;
                } while (v40 < a1->f0x25c_16);
            }
        }
        a1->f0x518_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
