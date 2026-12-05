#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457aba0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14225be70.h"
#include "unsorted/14457aa30.h"

void class_1466333e0::vf7(void *a2, uint64_t a3)
{
    struct s_14457aba0_32 *v1;
    uint64_t v2, v17, v18, v19, v21, v31, v32, v33, v34, v35, v36, v37, v38;
    int32_t v3, v4, v20, v22, v23, v25, v26;
    uint32_t v5, v8;
    void *v6, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v27, *v28, *v29, *v30, *v39;
    uint128_t v24;
    uint8_t local_f8[32];
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[48];
    uint8_t local_98[48];

    v1 = (struct s_14457aba0_32 *)this->f0x8_64;
    VCALL(v1, 5)(v1, &local_d0);
    v2 = local_d0;
    v3 = this->f0x10_32;
    if (((v3 < 0) | (v3 > (int32_t)v2)) != 0) {
        return;
    }
    v4 = this->f0x14_32;
    if (((v4 < 0) | (v4 > (int32_t)(uint32_t)(v2 >> 32))) != 0) {
        return;
    }
    v5 = this->f0x18_32;
    v6 = *(ptr_u *)a2;
    v7 = *(ptr_u *)v6;
    v8 = *(uint8_t *)(this->f0x8_64 + 80) != 0 ? v5 : v5 | 0xff000000;
    *(uint32_u *)&local_f8[28] = v8;
    v9 = (void *)VTCALL(v7, 37)(v6, v8);
    v10 = (void *)VCALL(v9, 18)(v9);
    *(ptr_u *)local_c8 = v10;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = a3;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint128_u *)&local_c8[32] = 0;
    VCALL(v10, 1)(v10, local_c8);
    v11 = *(ptr_u *)a2;
    v12 = (void *)VCALL(v11, 37)(v11);
    v13 = (void *)VCALL(v12, 18)(v12);
    *(ptr_u *)local_98 = v13;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = a3;
    *(uint32_u *)&local_98[24] = 0;
    *(uint128_u *)&local_98[32] = 0;
    VCALL(v13, 1)(v13, local_98);
    v14 = *(ptr_u *)local_98;
    VCALL(v14, 2)(v14, local_98, this->f0x14_32);
    v15 = *(ptr_u *)local_98;
    VCALL(v15, 5)(v15, &local_d4, local_98, this->f0x10_32);
    v16 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)local_f8 = 2;
    v17 = this->f0x10_64;
    v18 = VCALL(v16, 10)(v16, 32, local_f8);
    *(uint64_u *)local_f8 = v18;
    *(uint64_u *)&local_f8[16] = 4;
    *(uint64_u *)&local_f8[8] = 1;
    *(uint64_u *)v18 = v17;
    *(uint32_u *)&local_f8[24] = (uint32_t)(v2 >> 32);
    v19 = 1;
    v20 = (uint32_t)(v2 >> 32);
    do {
        v21 = *(uint64_u *)local_f8 + (v19 << 3);
        v22 = *(uint32_u *)(v21 - 8);
        v23 = *(uint32_u *)(v21 - 4);
        sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), v19 - 1);
        v24 = insert128(insert128((uint128_t)v2, (uint32_t)v22, 64, 32), (uint32_t)v23, 96, 32);
        if ((v_sgt32x4(v_shuffle64x2(v24, u128(0xffffffffffffffff, 0xffffffffffffffff), 1, 3), v24) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
        v25 = v22 + 1;
        v26 = v23 + 1;
        if ((int32_t)(((v20 < v26 ? v20 : v26) - (~(v23 >> 31) & v23)) * (((int32_t)v2 < v25 ? (uint32_t)v2 : (uint32_t)v25) - (~(v22 >> 31) & v22))) < 1) goto continue_b4;
        v27 = *(ptr_u *)local_98;
        VCALL(v27, 2)(v27, local_98, (uint32_t)v23);
        v28 = *(ptr_u *)local_98;
        VCALL(v28, 5)(v28, &local_d8, local_98, (uint32_t)v22);
        if (local_d8 == local_d4) {
            v29 = *(ptr_u *)local_c8;
            VCALL(v29, 2)(v29, local_c8, (uint32_t)v23);
            v30 = *(ptr_u *)local_c8;
            VCALL(v30, 3)(v30, local_c8, (uint32_t)v22, *(uint32_u *)&local_f8[28]);
            sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), *(uint64_u *)&local_f8[8] + 1);
            v31 = *(uint64_u *)&local_f8[8];
            v32 = *(uint64_u *)local_f8 + (v31 << 3);
            *(uint32_u *)(v32 - 8) = v22 - 1;
            *(uint32_u *)(v32 - 4) = v23;
            sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), v31 + 1);
            v33 = *(uint64_u *)&local_f8[8];
            v34 = *(uint64_u *)local_f8 + (v33 << 3);
            *(uint32_u *)(v34 - 8) = v22;
            *(uint32_u *)(v34 - 4) = v23 - 1;
            v20 = *(uint32_u *)&local_f8[24];
            sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), v33 + 1);
            v35 = *(uint64_u *)&local_f8[8];
            v36 = *(uint64_u *)local_f8 + (v35 << 3);
            *(uint32_u *)(v36 - 8) = v22;
            *(uint32_u *)(v36 - 4) = v26;
            sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), v35 + 1);
            v37 = *(uint64_u *)local_f8 + (*(uint64_u *)&local_f8[8] << 3);
            *(uint32_u *)(v37 - 8) = v25;
            *(uint32_u *)(v37 - 4) = v23;
        }
    continue_b4:
        v19 = *(uint64_u *)&local_f8[8];
    } while (v19 != 0);
    v38 = *(uint64_u *)local_f8;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_14abcc310;
        VCALL(v39, 12)(v39, v38);
    }
    return;
}

uint64_t sub_14457aef0(struct s_14457aef0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11;
    void *v7, *v8, *v10;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a2) {
        if (v1 >= a2) {
            a1->f0x8_64 = a2;
            return v1;
        }
        v2 = (a2 >> 2) + a2;
        if (v1 == v2) {
            a1->f0x8_64 = a2;
            return v1;
        }
        if (v2 == 0) goto L_14457af85;
        v3 = a1->f0x0_64;
        v4 = (v2 + 3) & 0xfffffffffffffffc;
        v5 = v4 << 3;
        if (v3 == 0) {
            v6 = (uint64_t)local_1c;
            goto L_b14;
        }
    } else {
        v1 = v1 >> 1;
        if (v1 <= a2) {
            a1->f0x8_64 = a2;
            return v1;
        }
        if (a2 == 0) goto L_14457af85;
        v3 = a1->f0x0_64;
        v4 = (a2 + 3) & 0xfffffffffffffffc;
        v5 = v4 << 3;
        if (v3 == 0) {
            v6 = (uint64_t)local_20;
            goto L_b14;
        }
    }
    v7 = *(ptr_u *)&g_14abcc310;
    v1 = VCALL(v7, 11)(v7, v3, v5);
    a1->f0x0_64 = v1;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a2;
    return v1;
L_b14:
    v8 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v6 = 2;
    v1 = VCALL(v8, 10)(v8, v5, v6);
    a1->f0x0_64 = v1;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a2;
    return v1;
L_14457af85:
    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v9 = 0;
        a1->f0x10_64 = v9;
        a1->f0x8_64 = a2;
        return v1;
    }
    v10 = *(ptr_u *)&g_14abcc310;
    VCALL(v10, 12)(v10, v1);
    v1 = 0;
    v11 = 0;
    a1->f0x0_64 = v1;
    a1->f0x10_64 = v11;
    a1->f0x8_64 = a2;
    return v1;
}
