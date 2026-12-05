#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457e540.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1413367a0.h"
#include "unsorted/14225be70.h"
#include "unsorted/144557d60.h"
#include "unsorted/14457e370.h"

void class_146633790::vf7(uint64_t a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_14457e540_32 *v1;
    struct s_14457e540_33 *v2;
    struct s_14457e540_34 *v3;
    int32_t v4, v5, v6, v7, v8, v9, v12, v13, v14, v16, v19, v20, v22, v31, v32, v33, v36, v44;
    uint32_t v10, v11, v15, v17, v18, v21;
    void *v23, *v24, *v25, *v27, *v28, *v29, *v35, *v37, *v39, *v40, *v42, *v43;
    uint64_t v26, v30, v34, v38, v41;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_11c[20];
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    *(uint64_u *)&local_11c[12] = a2;
    *(ptr_u *)&local_11c[4] = a4;
    *(ptr_u *)&local_108[8] = a3;
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_78)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_98)));
    v2 = (struct s_14457e540_33 *)this->f0x8_64;
    VCALL(v2, 5)(v2, local_108);
    v3 = (struct s_14457e540_34 *)v1->f0x10_64;
    v4 = this->f0x1c_32;
    v5 = this->f0x20_32;
    v6 = this->f0x18_32;
    v7 = v3->f0x4_32;
    v8 = v3->f0x0_32;
    v9 = this->f0x24_32;
    if (((v8 >= v6) & (v7 >= v4) & ((v9 | v5) > -1)) != 1) {
        return;
    }
    v10 = this->f0x2c_32;
    v11 = v10 - v4;
    local_120 = v11;
    v12 = (v7 < v9 ? v7 : v9) + v11;
    if (v12 < 0) {
        return;
    }
    v13 = *(uint32_u *)&local_108[4];
    v14 = (~(v4 >> 31) & v4) + local_120;
    if (v13 < v14) {
        return;
    }
    v15 = this->f0x28_32;
    v16 = *(uint32_u *)local_108;
    v17 = v6 >> 31;
    local_128 = v16;
    v18 = v15 - v6;
    v19 = (~v17 & v6) + v18;
    if (v16 < v19) {
        return;
    }
    v20 = (v8 < v5 ? v8 : v5) + v18;
    if (v20 < 0) {
        return;
    }
    v21 = v14 >> 31;
    local_124 = ~v21 & v14;
    v22 = v12 < v13 ? v12 : v13;
    v23 = *(ptr_u *)*(uint64_u *)&local_11c[12];
    v24 = (void *)VCALL(v23, 37)(v23, v21, v17, (uint32_t)v16);
    v25 = (void *)VCALL(v24, 18)(v24);
    v26 = *(uint64_u *)&local_108[8];
    *(ptr_u *)local_c8 = v25;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = v26;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint128_u *)&local_c8[32] = 0;
    VCALL(v25, 1)(v25, local_c8);
    v27 = *(ptr_u *)*(uint64_u *)&local_11c[12];
    *(uint64_u *)&local_11c[4] = *(uint64_u *)*(uint64_u *)&local_11c[4];
    v28 = (void *)VCALL(v27, 37)(v27);
    v29 = (void *)VCALL(v28, 18)(v28);
    v30 = *(uint64_u *)&local_11c[4];
    *(ptr_u *)local_f8 = v29;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = v30;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint128_u *)&local_f8[32] = 0;
    VCALL(v29, 1)(v29, local_f8);
    if (v22 <= (int32_t)local_124) {
        return;
    }
    v31 = local_128;
    v32 = ~(v19 >> 31) & v19;
    v33 = v20 < v31 ? v20 : v31;
    local_128 = v33;
    if (v33 <= v32) {
        v34 = (uint32_t)v22;
        for (;;) {
            v35 = *(ptr_u *)local_c8;
            v36 = v34 - 1;
            VCALL(v35, 2)(v35, local_c8, (uint32_t)v36);
            v37 = *(ptr_u *)local_f8;
            VCALL(v37, 2)(v37, local_f8, (uint32_t)v34 + (~v10 + v4));
            if (v36 <= (int32_t)local_124) {
                return;
            }
            v34 = (uint32_t)v36;
        }
    }
    v38 = (uint32_t)(v22 - 1);
    for (;;) {
        v39 = *(ptr_u *)local_c8;
        VCALL(v39, 2)(v39, local_c8, (uint32_t)v38);
        v40 = *(ptr_u *)local_f8;
        VCALL(v40, 2)(v40, local_f8, (uint32_t)v38 - local_120);
        v41 = local_128;
        do {
            v42 = *(ptr_u *)local_f8;
            VCALL(v42, 5)(v42, local_11c, local_f8, (uint32_t)(~v15 + v6 + v41));
            if (*(uint8_t *)(this->f0x10_64 + 80) != 1 || *(uint8_t *)(this->f0x8_64 + 80) == 0) {
                *(uint8_t *)&local_11c[3] = 255;
            }
            v43 = *(ptr_u *)local_c8;
            v44 = (uint32_t)v41 - 1;
            VCALL(v43, 3)(v43, local_c8, (uint32_t)v44, *(uint32_u *)local_11c);
            v41 = (uint32_t)v44;
        } while (v44 > v32);
        if ((int32_t)v38 > (int32_t)local_124) {
            v38 = (uint32_t)(v38 - 1);
        } else {
            break;
        }
    }
    return;
}
