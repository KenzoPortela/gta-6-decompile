#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c95c60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140a21470.h"
#include "unsorted/141aa9060.h"
#include "unsorted/141d8e300.h"
#include "unsorted/144888190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145baa760.h"
#include "unsorted/145f2c560.h"

int32_t sub_144c95c60(struct class_1466fe7f0 *a1, struct s_141d8e3b0_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v4, v5, v9, v12, v13, v16, v17, v26, v28, v32;
    void *v2, *v7, *v8, *v10, *v18, *v21, *v33;
    uint64_t v3, v6, v11, v14, v15, v19, v22, v25, v27, v31, v34;
    struct class_1466fe7f0 *v20;
    struct s_1450fe0a0_0 *v23;
    struct s_14065de60_0 *v24;
    double v29;
    uint128_t v30;
    uint64_t local_ce0;
    uint64_t local_cd8;
    uint8_t local_cd0[64];
    uint64_t local_c90;
    uint8_t local_c88[12];
    uint8_t local_c78[16];
    uint8_t local_c68[1024];
    uint8_t local_868[16];
    uint8_t local_858[2048];

    if (a3 != 0) {
        local_ce0 = (uint64_t)a4;
        local_cd8 = (uint64_t)a1;
        *(ptr_u *)&local_868[8] = local_858;
        *(uint64_u *)local_868 = 64;
        sub_141d8e300(local_c78);
        v1 = *(uint32_u *)&local_c78[8];
        if (v1 != 0) {
            v2 = *(ptr_u *)local_c78;
            v3 = 0;
            do {
                v4 = *(uint32_u *)(v2 + v3);
                v5 = *(uint32_u *)&local_868[4];
                if (v5 != *(uint32_u *)local_868) {
                    v6 = v5;
                } else {
                    sub_144888190(local_868, (v5 < 2 ? 1 : v5 >> 1) + v5);
                    v6 = *(uint32_u *)&local_868[4];
                }
                v7 = *(ptr_u *)&local_868[8];
                *(uint32_u *)&local_868[4] = v6 + 1;
                if (v7 != NULL) {
                    v8 = v7 + ((uint64_t)(uint32_t)v6 << 5);
                    *(uint32_u *)v8 = v4;
                    *(uint128_u *)(v8 + 8) = 0;
                    *(uint64_u *)(v8 + 24) = 0;
                }
                v3 = v3 + 4;
            } while ((uint64_t)v1 << 2 != v3);
        }
        *(ptr_u *)&local_c78[8] = local_c68;
        *(uint64_u *)local_c78 = 64;
        sub_141d8e3b0(local_cd0, a2);
        v9 = *(uint32_u *)&local_cd0[8];
        if (v9 != 0) {
            v10 = *(ptr_u *)local_cd0;
            v11 = 0;
            do {
                v12 = *(uint32_u *)(v10 + v11);
                v13 = *(uint32_u *)&local_c78[4];
                if (v13 != *(uint32_u *)local_c78) {
                    v14 = v13;
                    v15 = *(uint64_u *)&local_c78[8];
                } else {
                    v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                    if (v16 < 65) {
                        v17 = v13;
                        v15 = (uint64_t)local_c68;
                    } else {
                        v15 = sub_144d9c140(8, (uint64_t)v16 << 4);
                        v17 = *(uint32_u *)&local_c78[4];
                    }
                    v18 = *(ptr_u *)&local_c78[8];
                    if (v17 != 0) {
                        memcpy(v15, v18, (uint64_t)v17 << 4);
                        v18 = *(ptr_u *)&local_c78[8];
                    }
                    if (((v18 == NULL) | ((void *)local_c68 == v18)) == 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint64_u *)&local_c78[8] = v15;
                    *(uint32_u *)local_c78 = v16;
                    v14 = *(uint32_u *)&local_c78[4];
                }
                *(uint32_u *)&local_c78[4] = v14 + 1;
                if (v15 != 0) {
                    v19 = v15 + ((uint64_t)(uint32_t)v14 << 4);
                    *(uint32_u *)v19 = v12;
                    *(uint32_u *)(v19 + 4) = 0x44e21c90;
                    *(uint64_u *)(v19 + 8) = 0;
                }
                v11 = v11 + 4;
            } while ((uint64_t)v9 << 2 != v11);
        }
        v20 = (struct class_1466fe7f0 *)local_cd8;
        v21 = (void *)v20 + 80;
        v22 = sub_14503fa60(v21, 2);
        v23 = (struct s_1450fe0a0_0 *)local_ce0;
        if ((uint8_t)v22 == 0) {
            v24 = NULL;
        } else {
            sub_145100600(v21, local_cd0);
            v24 = *(ptr_u *)local_cd0;
        }
        v25 = *(uint64_u *)&local_c78[8];
        v26 = *(uint32_u *)&local_c78[4];
        *(uint64_u *)&local_cd0[32] = 0;
        *(uint32_u *)&local_cd0[40] = 0;
        *(uint32_u *)&local_cd0[48] = 0;
        *(uint64_u *)&local_cd0[56] = 0;
        v27 = *(uint64_u *)&local_868[8];
        *(uint64_u *)local_cd0 = v25;
        *(uint32_u *)&local_cd0[8] = v26;
        v28 = *(uint32_u *)&local_868[4];
        *(uint64_u *)&local_cd0[16] = v27;
        *(uint32_u *)&local_cd0[24] = v28;
        v29 = (double)as_f32((uint32_t)sub_1450fe0a0(v23));
        v30 = sub_140a22eb0(v20);
        v31 = sub_1450fe2d0(insert128(v30, as_u64((double)as_f32((uint32_t)v30)), 0, 64), v29);
        sub_145227d40(v20->f0x48_64, &local_c90);
        if ((uint8_t)sub_145baa760(local_c90 + 768, (uint32_t)v31, v24, v20, local_cd0) == 0) {
            v32 = 5;
        } else {
            v20->f0xa5_8 = 1;
            if (v20->f0xa4_8 != 0) {
                v32 = 0;
            } else {
                sub_14065de60(v24, v20);
                v20->f0xa4_8 = 1;
                v32 = 0;
            }
        }
        *(uint32_u *)&local_c78[4] = 0;
        v33 = *(ptr_u *)&local_c78[8];
        if (((v33 == NULL) | ((void *)local_c68 == v33)) == 0) {
            sub_144d9c130(v33);
        }
        sub_145f2c560(local_868);
        v34 = v32;
    } else {
        sub_141d8e300(local_c88);
        v34 = sub_141aa9060(a1, 0, *(uint64_u *)local_c88, *(uint32_u *)&local_c88[8], 0, a4);
    }
    return v34;
}
