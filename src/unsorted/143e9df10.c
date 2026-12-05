#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9df10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141d1d9f0.h"
#include "unsorted/141d1e760.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

uint64_t sub_143e9df10(struct s_143e9df10_0 *a1)
{
    struct s_143e9df10_32 *v1;
    uint32_t v2, v3, v8, v16, v17, v22, v30, v31, v36;
    uint64_t v4, v5, v7, v11, v12, v13, v14, v18, v19, v21, v25, v26, v27, v28, v32, v33, v35, v39, v40,
        v42, v43;
    void *v6, *v9, *v20, *v23, *v34, *v37;
    struct s_1451a42f0_0 *v10;
    struct s_143e9df10_33 *v15;
    struct s_1451a42f0_0 *v24;
    struct s_143e9df10_34 *v29;
    struct s_1451a42f0_0 *v38;
    uint8_t v41, v44;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    sub_141d1e760((void *)a1 + 64);
    sub_144f61f00(&local_3c);
    v1 = (struct s_143e9df10_32 *)sub_144f61f30(local_3c);
    local_48 = 0x36b577e67ea3233a;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x7ea3233a;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x36b577e67ea3233a) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x36b577e67ea3233a && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_143e9dfe9;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                goto L_b19;
            continue_143e9dfe9:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x36b577e67ea3233a);
    if (v10 != NULL) {
        sub_140c27880((void *)v1 + 584, local_38, &local_48);
        if (*(uint8_t *)&local_38[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v10;
        }
    L_b16:
        v11 = sub_140aeb590(0, 0, v10);
        a1->f0x28_64 = v11;
        v12 = *(uint64_u *)&g_14abce178;
        if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1) {
            v13 = *(uint64_u *)&g_14abce1e8;
            v14 = (uint64_t)&a1->f0x28_64 - v13;
            if (((v14 > 0xffffff) | ((uint64_t)&a1->f0x28_64 < v13)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            }
        }
    }
L_b19:
    sub_144f61f00(&local_3c);
    v15 = (struct s_143e9df10_33 *)sub_144f61f30(local_3c);
    local_48 = 0xef046636a254aee4;
    v16 = v15->f0x248_32;
    if (v16 != 0) {
        v17 = v16 - 1;
        v18 = v15->f0x250_64;
        v19 = v17 & 0xa254aee4;
        v20 = (void *)(v18 + (v19 << 4));
        v21 = *(uint64_u *)v20;
        if (v21 != 0xef046636a254aee4) {
            if (v21 != 0) {
                do {
                    v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                    v20 = (void *)(v18 + (v19 << 4));
                    v21 = *(uint64_u *)v20;
                } while (v21 != 0 && v21 != 0xef046636a254aee4);
            }
        }
        if (v21 != 0) {
            v22 = ((uint64_t)v20 - v18) >> 4;
            for (;;) {
                if (v16 == v22) break;
                v23 = (void *)(v18 + ((uint64_t)v22 << 4));
                if (*(uint64_u *)v23 == 0) goto continue_143e9e151;
                if (v22 == v16) break;
                v24 = *(ptr_u *)(v23 + 8);
                if (v24 != NULL) goto L_b35;
                goto L_b38;
            continue_143e9e151:
                v22 = v22 + 1;
            }
        }
    }
    v24 = (struct s_1451a42f0_0 *)sub_140c275f0(v15->f0x270_64, 0xef046636a254aee4);
    if (v24 != NULL) {
        sub_140c27880((void *)v15 + 584, local_38, &local_48);
        if (*(uint8_t *)&local_38[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v24;
        }
    L_b35:
        v25 = sub_140aeb590(0, 0, v24);
        a1->f0x30_64 = v25;
        v26 = *(uint64_u *)&g_14abce178;
        if (((v26 + 0x1fffff >= v25) & (v26 <= v25)) == 1) {
            v27 = *(uint64_u *)&g_14abce1e8;
            v28 = (uint64_t)&a1->f0x30_64 - v27;
            if (((v28 > 0xffffff) | ((uint64_t)&a1->f0x30_64 < v27)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
            }
        }
    }
L_b38:
    sub_144f61f00(&local_3c);
    v29 = (struct s_143e9df10_34 *)sub_144f61f30(local_3c);
    local_48 = 0xc43f17fb5c3b2c98;
    v30 = v29->f0x248_32;
    if (v30 != 0) {
        v31 = v30 - 1;
        v32 = v29->f0x250_64;
        v33 = v31 & 0x5c3b2c98;
        v34 = (void *)(v32 + (v33 << 4));
        v35 = *(uint64_u *)v34;
        if (v35 != 0xc43f17fb5c3b2c98) {
            if (v35 != 0) {
                do {
                    v33 = (uint32_t)(((v33 << 4) + (v32 + 16) - v32) >> 4) & v31;
                    v34 = (void *)(v32 + (v33 << 4));
                    v35 = *(uint64_u *)v34;
                } while (v35 != 0 && v35 != 0xc43f17fb5c3b2c98);
            }
        }
        if (v35 != 0) {
            v36 = ((uint64_t)v34 - v32) >> 4;
            for (;;) {
                if (v30 == v36) break;
                v37 = (void *)(v32 + ((uint64_t)v36 << 4));
                if (*(uint64_u *)v37 == 0) goto continue_143e9e2b9;
                if (v36 == v30) break;
                v38 = *(ptr_u *)(v37 + 8);
                if (v38 != NULL) goto L_b54;
                return v30;
            continue_143e9e2b9:
                v36 = v36 + 1;
            }
        }
    }
    v38 = (struct s_1451a42f0_0 *)sub_140c275f0(v29->f0x270_64, 0xc43f17fb5c3b2c98);
    if (v38 == NULL) {
        return (uint64_t)v38;
    }
    sub_140c27880((void *)v29 + 584, local_38, &local_48);
    if (*(uint8_t *)&local_38[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v38;
    }
L_b54:
    v39 = sub_140aeb590(0, 0, v38);
    a1->f0x30_64 = v39;
    v40 = *(uint64_u *)&g_14abce178;
    v41 = (v40 + 0x1fffff >= v39) & (v40 <= v39);
    if (v41 != 1) {
        return (v39 & 0xffffffffffffff00) | v41;
    }
    v42 = *(uint64_u *)&g_14abce1e8;
    v43 = (uint64_t)&a1->f0x30_64 - v42;
    v44 = (uint64_t)&a1->f0x30_64 < v42;
    if (((v43 > 0xffffff) | v44) != 0) {
        return (v39 & 0xffffffffffffff00) | v44;
    }
    v38 = *(ptr_u *)&g_14abce1f8;
    *(uint8_t *)((void *)v38 + (v43 >> 9)) = 1;
    return (uint64_t)v38;
}
