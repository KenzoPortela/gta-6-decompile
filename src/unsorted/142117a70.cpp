#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142117a70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/14189c650.h"

void class_14667baa0::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v19, v24, v31, v34, v37, v40;
    void *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v21, *v25, *v26, *v32, *v33, *v35, *v36,
        *v38, *v39, *v41, *v42;
    uint16_t v22, v23, v27, v28, v29, v30;
    uint8_t local_d8[128];
    uint128_t local_58;
    uint8_t local_40[12];

    *(ptr_u *)local_40 = local_d8;
    *(uint32_u *)&local_40[8] = 8;
    v1 = this->f0x2c_32;
    local_58 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)sub_14189cb20(((struct class_14667af70 *)(this)), &local_58, local_40) != 0) {
        v2 = a2->f0x4_32;
        if (a2->f0x0_32 - v2 >= 8) {
            if (a3->f0x0_32 - a3->f0x4_32 >= 6) {
                v3 = v2 + 1;
                v4 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v3;
                *(uint128_t *)(((char *)(v4)) + ((uint64_t)v2 << 4)) = *(uint128_t *)local_d8;
                v5 = a2->f0x4_32;
                v6 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v5 + 1;
                *(uint128_t *)(((char *)(v6)) + ((uint64_t)v5 << 4)) = *(uint128_t *)&local_d8[16];
                v7 = a2->f0x4_32;
                v8 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v7 + 1;
                *(uint128_t *)(((char *)(v8)) + ((uint64_t)v7 << 4)) = *(uint128_t *)&local_d8[32];
                v9 = a2->f0x4_32;
                v10 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v9 + 1;
                *(uint128_t *)(((char *)(v10)) + ((uint64_t)v9 << 4)) = *(uint128_t *)&local_d8[48];
                v11 = a2->f0x4_32;
                v12 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v11 + 1;
                *(uint128_t *)(((char *)(v12)) + ((uint64_t)v11 << 4)) = *(uint128_t *)&local_d8[64];
                v13 = a2->f0x4_32;
                v14 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v13 + 1;
                *(uint128_t *)(((char *)(v14)) + ((uint64_t)v13 << 4)) = *(uint128_t *)&local_d8[80];
                v15 = a2->f0x4_32;
                v16 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v15 + 1;
                *(uint128_t *)(((char *)(v16)) + ((uint64_t)v15 << 4)) = *(uint128_t *)&local_d8[96];
                v17 = a2->f0x4_32;
                v18 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v17 + 1;
                *(uint128_t *)(((char *)(v18)) + ((uint64_t)v17 << 4)) = *(uint128_t *)&local_d8[112];
                v19 = a3->f0x4_32;
                v20 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v19 + 1;
                v21 = ((char *)(v20)) + ((uint64_t)v19 << 4);
                *(uint8_t *)(((char *)(v21)) + 3) = 5;
                *(uint16_u *)(((char *)(v21)) + 4) = v2;
                *(uint16_u *)(((char *)(v21)) + 6) = v3;
                v22 = v2 + 2;
                *(uint16_u *)(((char *)(v21)) + 8) = v22;
                v23 = v2 + 3;
                *(uint16_u *)(((char *)(v21)) + 10) = v23;
                v24 = a3->f0x4_32;
                v25 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v24 + 1;
                v26 = ((char *)(v25)) + ((uint64_t)v24 << 4);
                *(uint8_t *)(((char *)(v26)) + 3) = 5;
                v27 = v2 + 7;
                *(uint16_u *)(((char *)(v26)) + 4) = v27;
                v28 = v2 + 6;
                *(uint16_u *)(((char *)(v26)) + 6) = v28;
                v29 = v2 + 5;
                *(uint16_u *)(((char *)(v26)) + 8) = v29;
                v30 = v2 + 4;
                *(uint16_u *)(((char *)(v26)) + 10) = v30;
                v31 = a3->f0x4_32;
                v32 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v31 + 1;
                v33 = ((char *)(v32)) + ((uint64_t)v31 << 4);
                *(uint8_t *)(((char *)(v33)) + 3) = 5;
                *(uint16_u *)(((char *)(v33)) + 4) = v23;
                *(uint16_u *)(((char *)(v33)) + 6) = v22;
                *(uint16_u *)(((char *)(v33)) + 8) = v28;
                *(uint16_u *)(((char *)(v33)) + 10) = v27;
                v34 = a3->f0x4_32;
                v35 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v34 + 1;
                v36 = ((char *)(v35)) + ((uint64_t)v34 << 4);
                *(uint8_t *)(((char *)(v36)) + 3) = 5;
                *(uint16_u *)(((char *)(v36)) + 4) = v3;
                *(uint16_u *)(((char *)(v36)) + 6) = v2;
                *(uint16_u *)(((char *)(v36)) + 8) = v30;
                *(uint16_u *)(((char *)(v36)) + 10) = v29;
                v37 = a3->f0x4_32;
                v38 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v37 + 1;
                v39 = ((char *)(v38)) + ((uint64_t)v37 << 4);
                *(uint8_t *)(((char *)(v39)) + 3) = 5;
                *(uint16_u *)(((char *)(v39)) + 4) = v22;
                *(uint16_u *)(((char *)(v39)) + 6) = v3;
                *(uint16_u *)(((char *)(v39)) + 8) = v29;
                *(uint16_u *)(((char *)(v39)) + 10) = v28;
                v40 = a3->f0x4_32;
                v41 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v40 + 1;
                v42 = ((char *)(v41)) + ((uint64_t)v40 << 4);
                *(uint8_t *)(((char *)(v42)) + 3) = 5;
                *(uint16_u *)(((char *)(v42)) + 4) = v2;
                *(uint16_u *)(((char *)(v42)) + 6) = v23;
                *(uint16_u *)(((char *)(v42)) + 8) = v27;
                *(uint16_u *)(((char *)(v42)) + 10) = v30;
            }
        }
    }
    return;
}
