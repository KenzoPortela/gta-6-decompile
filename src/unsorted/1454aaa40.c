#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454aaa40.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140623dc0.h"
#include "unsorted/140c66920.h"
#include "unsorted/140c89d20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1457f6af0.h"

int32_t sub_1454aaa40(struct s_1454aaa40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v13, *v16, *v18, *v20, *v22, *v23, *v24, *v30, *v33, *v34, *v36,
        *v37, *v39;
    uint64_t v2, v7, v12, v15, v21, v27, v29, v31, v32, v38, v40;
    uint16_t v3, v10, v28, v35;
    bool v4;
    uint32_t v14, v19, v41;
    struct s_1454aaa40_32 *v17;
    v256_t v25;
    struct s_1454aaa40_33 *v26;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (void *)a1 + 24;
    v2 = a4;
    sub_140004b40(v1);
    v3 = a1->f0x10_16;
    v4 = v3 == 0;
    if (!v4) {
        v5 = (void *)a1->f0x8_64;
        v6 = v5 + 24;
        v7 = 0;
        do {
            if (*(uint32_u *)v6 != a2) goto continue_1454aaa89;
            v8 = v5 + (v7 << 6);
            v9 = v8 + 8;
            v10 = *(uint16_u *)v9;
            if (v10 != 0) {
                v11 = *(ptr_u *)v8;
                v12 = 0;
                do {
                    v13 = v11 + (v12 << 3);
                    if (*(uint32_u *)v13 == a3) {
                        *(uint32_u *)(v13 + 4) = a4;
                        v14 = (v2 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(v1);
                        return v14;
                    }
                    v12 = v12 + 1;
                } while (v10 != v12);
            }
            if (v10 == *(uint16_u *)(v8 + 10)) {
                sub_1457f6af0(v8, (uint64_t)v10 + 16, v10);
                v15 = *(uint16_u *)v9;
            } else {
                v15 = v10;
            }
            v16 = *(ptr_u *)v8;
            *(uint16_u *)v9 = v15 + 1;
            *(uint32_u *)(v16 + ((uint64_t)(uint16_t)v15 << 3)) = a3;
            *(uint32_u *)(v16 + ((uint64_t)(uint16_t)v15 << 3) + 4) = a4;
            v14 = ((v2 << 32) & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v14;
        continue_1454aaa89:
            v7 = v7 + 1;
            v6 = v6 + 64;
        } while (v3 != v7);
    }
    v17 = (struct s_1454aaa40_32 *)sub_140c8a070(a2);
    if (v17 == NULL) {
        v14 = 0;
        sub_144d9dab0(v1);
        return v14;
    }
    v18 = (void *)a1->f0x8_64;
    local_60 = (uint64_t)v17;
    if (v3 == a1->f0x12_16) {
        v19 = (uint64_t)v3 + 16;
        local_64 = v19;
        v20 = (void *)sub_144d9c140(8, v19 << 6);
        if (!v4) {
            v21 = 0;
            do {
                v22 = v20 + v21;
                if (v22 != NULL) {
                    v23 = v18 + v21;
                    *(uint64_u *)v22 = *(uint64_u *)v23;
                    v24 = v23 + 8;
                    *(uint32_u *)(v22 + 8) = *(uint32_u *)v24;
                    *(uint64_u *)v23 = 0;
                    *(uint32_u *)v24 = 0;
                    v25 = *(v256_u *)(v23 + 16);
                    *(v256_u *)(v22 + 28) = *(v256_u *)(v23 + 28);
                    *(v256_u *)(v22 + 16) = v25;
                }
                v21 = v21 + 64;
            } while ((uint32_t)v3 << 6 != v21);
        }
        local_70 = (uint64_t)v18;
        v26 = v20 + ((uint32_t)v3 << 6);
        v27 = 1024;
        do {
            if (v26 != NULL) {
                v26->f0x0_64 = 0;
                v26->f0x8_32 = 0;
                v26->f0x10_64 = 0;
                v26->f0x18_32 = 0;
                sub_144e65ca0((void *)v26 + 28, 0xffffffff);
                *(uint128_u *)((void *)v26 + 44) = 0;
                *(uint128_u *)((void *)v26 + 32) = 0;
            }
            v26 = (void *)v26 + 64;
            v27 = v27 - 64;
        } while (v27 != 0);
        v28 = a1->f0x12_16;
        if (v28 != 0) {
            v29 = 0;
            do {
                v30 = v18 + v29;
                if (*(uint16_u *)(v30 + 10) == 0) goto continue_b32;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            continue_b32:
                v29 = v29 + 64;
            } while ((uint32_t)v28 << 6 != v29);
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        a1->f0x12_16 = v19;
        a1->f0x8_64 = (uint64_t)v20;
        v32 = a1->f0x10_16;
        v18 = v20;
    } else {
        v32 = v3;
    }
    a1->f0x10_16 = v32 + 1;
    v33 = v18 + ((uint32_t)(uint16_t)v32 << 6);
    *(uint32_u *)(v33 + 24) = a2;
    v34 = v33 + 8;
    v35 = *(uint16_u *)v34;
    v36 = *(ptr_u *)v33;
    v37 = v33 + 10;
    if (v35 != *(uint16_u *)v37) {
        v38 = v35;
        v39 = v36;
    } else {
        v40 = (uint64_t)v35 << 3;
        v39 = (void *)sub_144d9c140(4, v40 + 128);
        memcpy(v39, v36, v40);
        if (v36 != NULL) {
            sub_144d9c130(v36);
        }
        *(uint16_u *)v37 = v35 + 16;
        *(ptr_u *)v33 = v39;
        v38 = *(uint16_u *)v34;
    }
    *(uint16_u *)v34 = v38 + 1;
    v14 = ((v2 << 32) & 0xffffffffffffff00) | 1;
    *(uint32_u *)(v39 + ((uint64_t)(uint16_t)v38 << 3)) = a3;
    *(uint32_u *)(v39 + ((uint64_t)(uint16_t)v38 << 3) + 4) = a4;
    *(ptr_u *)(v33 + 16) = v17;
    *(uint32_u *)(v33 + 52) = 0;
    v41 = v17->f0xa8_32;
    if (v41 > 0xfffffffd) {
        sub_144d9dab0(v1);
        return v14;
    }
    *(uint32_u *)(v33 + 28) = v41;
    *(uint32_u *)(v33 + 32) = a3;
    sub_144d9dab0(v1);
    return v14;
}
