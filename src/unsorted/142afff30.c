#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142afff30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140ba7f60.h"
#include "unsorted/144d9a260.h"

void *sub_142afff30(struct s_142afff30_0 *a1)
{
    uint32_t v1, v4, v5, v13, v15, v23, v25, v33, v35;
    uint64_t v2, v3, v7, v8, v10, v18, v28, v38, v40, v43, v45, v47, v48;
    void *v6, *v9, *v11, *v12, *v14, *v16, *v17, *v19, *v20, *v21, *v22, *v24, *v26, *v27, *v29, *v30,
        *v31, *v32, *v34, *v36, *v37, *v39, *v41, *v42, *v44, *v46, *v49;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            local_60 = v4;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 == NULL) goto continue_b14;
                v10 = (uint64_t)v6 + 72 + v8;
                *(v256_u *)v9 = *(v256_u *)(v10 - 72);
                v11 = v9 + 32;
                *(uint128_u *)v11 = 0;
                v12 = (void *)(v10 - 40);
                v13 = *(uint32_u *)v12;
                v14 = (void *)(v10 - 36);
                v15 = *(uint32_u *)v14;
                if (v15 == 0 || v13 != 0) {
                    *(uint32_u *)v11 = v13;
                    *(uint32_u *)(v9 + 36) = v15;
                    *(uint32_u *)v14 = 0;
                } else {
                    v16 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                    v17 = v9 + 40;
                    *(ptr_u *)v17 = v16;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v11 = v15;
                    memcpy(v16, *(uint64_u *)(v10 - 32), (uint64_t)*(uint32_u *)v14 << 2);
                    v18 = *(uint64_u *)v17;
                    *(uint64_u *)v11 = *(uint64_u *)v12;
                    *(uint64_u *)v12 = 0;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                }
                v19 = v9 + 40;
                *(uint64_u *)v19 = 0;
                v20 = (void *)(v10 - 32);
                *(uint64_u *)v19 = *(uint64_u *)v20;
                *(uint64_u *)v20 = 0;
                *(uint32_u *)v12 = 0;
                v21 = v9 + 48;
                *(uint128_u *)v21 = 0;
                v22 = (void *)(v10 - 24);
                v23 = *(uint32_u *)v22;
                v24 = (void *)(v10 - 20);
                v25 = *(uint32_u *)v24;
                if (v25 == 0 || v23 != 0) {
                    *(uint32_u *)v21 = v23;
                    *(uint32_u *)(v9 + 52) = v25;
                    *(uint32_u *)v24 = 0;
                } else {
                    v26 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                    v27 = v9 + 56;
                    *(ptr_u *)v27 = v26;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v21 = v25;
                    memcpy(v26, *(uint64_u *)(v10 - 16), (uint64_t)*(uint32_u *)v24 << 2);
                    v28 = *(uint64_u *)v27;
                    *(uint64_u *)v21 = *(uint64_u *)v22;
                    *(uint64_u *)v22 = 0;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                }
                v29 = v9 + 56;
                *(uint64_u *)v29 = 0;
                v30 = (void *)(v10 - 16);
                *(uint64_u *)v29 = *(uint64_u *)v30;
                *(uint64_u *)v30 = 0;
                *(uint32_u *)v22 = 0;
                v31 = v9 + 64;
                *(uint128_u *)v31 = 0;
                v32 = (void *)(v10 - 8);
                v33 = *(uint32_u *)v32;
                v34 = (void *)(v10 - 4);
                v35 = *(uint32_u *)v34;
                if (v35 == 0 || v33 != 0) {
                    *(uint32_u *)v31 = v33;
                    *(uint32_u *)(v9 + 68) = v35;
                    *(uint32_u *)v34 = 0;
                } else {
                    v36 = (void *)sub_144d9c140(4, (uint64_t)v35 << 2);
                    v37 = v9 + 72;
                    *(ptr_u *)v37 = v36;
                    if (v36 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v31 = v35;
                    memcpy(v36, *(uint64_u *)v10, (uint64_t)*(uint32_u *)v34 << 2);
                    v38 = *(uint64_u *)v37;
                    *(uint64_u *)v31 = *(uint64_u *)v32;
                    *(uint64_u *)v32 = 0;
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                }
                v39 = v9 + 72;
                *(uint64_u *)v39 = 0;
                *(uint64_u *)v39 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v32 = 0;
            continue_b14:
                v8 = v8 + 80;
            } while (v7 != v8);
            v40 = 0;
            do {
                v41 = v6 + v40;
                *(uint32_u *)(v41 + 68) = 0;
                v42 = v41 + 72;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v41 + 64) = 0;
                *(uint64_u *)v42 = 0;
                *(uint32_u *)(v41 + 52) = 0;
                v44 = v41 + 56;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v41 + 48) = 0;
                *(uint64_u *)v44 = 0;
                *(uint32_u *)(v41 + 36) = 0;
                v46 = v41 + 40;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(v41 + 32) = 0;
                *(uint64_u *)v46 = 0;
                v40 = v40 + 80;
            } while (v7 != v40);
        }
        v48 = a1->f0x8_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v49 = (void *)((uint64_t)(uint32_t)v2 * 80 + v3);
    if (v3 != 0) {
        sub_140ba7f60(v49);
    }
    return v49;
}
