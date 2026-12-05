#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454dee80.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/143e324f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454cdce0.h"

void class_1465594c0::vf3()
{
    struct class_1465594c0 *v1;
    uint32_t v2, v3, v4, v14, v16, v20, v21, v25, v28;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v19, v22, v26, v30, v33, v34, v35, v38;
    void *v15, *v18, *v23, *v27, *v29, *v31, *v36, *v37, *v39, *v40;
    uint128_t v24;
    uint16_t v32;
    v256_t v41;

    v1 = (struct class_1465594c0 *)sub_144f97130(528);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_1465594c0_vtbl *)((void *)&g_1465594c0));
    memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 432);
    *(uint128_u *)&v1->f0x1b8_32 = 0;
    v2 = this->f0x1bc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = (uint64_t)v4 * 592;
        v12 = sub_144d9c140(16, v11);
        v1->f0x1c0_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        v1->f0x1b8_32 = v4;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 592;
        } while (v11 != v13);
        v14 = this->f0x1bc_32;
        if (v14 == 0) {
            v3 = 0;
        } else {
            v15 = (void *)this->f0x1c0_64;
            v16 = v14;
            do {
                v17 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + v17))) goto continue_b11;
                    v18 = (void *)v1->f0x1c0_64;
                    v19 = (uint64_t)v15 + 16 + v17 * 36;
                    v20 = *(uint32_u *)v19;
                    v21 = v1->f0x1b8_32 - 1;
                    v22 = (v20 >> 7) & v21;
                    for (;;) {
                        v23 = ((char *)(v18)) + v22 * 592;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                        if (v25 != 0) break;
                        v22 = ((uint32_t)v22 + 1) & v21;
                    }
                    v26 = ctz32(v25);
                    *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
                    v27 = ((char *)(v23)) + v26 * 36;
                    *(uint32_u *)(((char *)(v27)) + 48) = *(uint32_u *)(v19 + 32);
                    *(v256_u *)(((char *)(v27)) + 16) = *(v256_u *)v19;
                    v16 = v16 - 1;
                continue_b11:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v15 = ((char *)(v15)) + 592;
            } while (v16 != 0);
            v3 = this->f0x1bc_32;
        }
    }
    v1->f0x1bc_32 = v3;
    *(uint128_u *)&v1->f0x1c8_32 = 0;
    v28 = this->f0x1cc_32;
    if (v28 != 0) {
        v29 = (void *)this->f0x1d0_64;
        v30 = (uint64_t)v28 << 2;
        v31 = (void *)sub_144d9c140(4, v30);
        v1->f0x1d0_64 = (uint64_t)v31;
        if (v31 == NULL) {
            __trap("bp");
        }
        v1->f0x1c8_32 = v28;
        memcpy(v31, v29, v30);
        v1->f0x1cc_32 = v28;
    }
    *(v256_u *)(((char *)((void *)v1)) + 472) = *(v256_u *)(((char *)((void *)this)) + 472);
    v1->f0x1f8_64 = 0;
    v1->f0x200_32 = 0;
    v32 = this->f0x200_16;
    if (v32 == 0) {
        v1->f0x208_32 = this->f0x208_32;
        return;
    }
    v33 = (uint64_t)v32 * 52;
    v1->f0x200_16 = v32;
    v1->f0x202_16 = v32;
    v34 = sub_144d9c140(4, v33);
    v35 = 0;
    do {
        v36 = (void *)(v34 + v35);
        if (v36 != NULL) {
            sub_140faf130(((struct s_140faf130_0 *)(v36)));
        }
        v35 = v35 + 52;
    } while (v33 != v35);
    v1->f0x1f8_64 = v34;
    v37 = (void *)this->f0x1f8_64;
    v38 = 0;
    do {
        v39 = ((char *)(v37)) + v38;
        v40 = (void *)(v34 + v38);
        *(uint32_u *)v40 = *(uint32_u *)v39;
        *(uint32_u *)(((char *)(v40)) + 4) = *(uint32_u *)(((char *)(v39)) + 4);
        v41 = *(v256_u *)(((char *)(v39)) + 20);
        *(v256_u *)(((char *)(v40)) + 8) = *(v256_u *)(((char *)(v39)) + 8);
        *(v256_u *)(((char *)(v40)) + 20) = v41;
        v38 = v38 + 52;
    } while ((uint64_t)v39 + 52 != v33 + (uint64_t)v37);
    v1->f0x208_32 = this->f0x208_32;
    return;
}
