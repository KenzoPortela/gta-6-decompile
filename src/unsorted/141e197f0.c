#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e197f0.h"
#include "unsorted/143b54100.h"
#include "unsorted/144d9a260.h"

struct s_141e197f0_0 *sub_141e197f0(struct s_141e197f0_0 *a1)
{
    uint32_t v1, v13, v23;
    void *v2, *v3, *v5, *v7, *v8, *v10, *v11, *v12, *v15, *v16, *v18, *v20, *v21, *v22, *v25, *v26, *v28;
    uint64_t v4, v6, v9, v14, v17, v19, v24, v27, v29;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b27;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + (v4 << 6);
            v7 = (void *)(v6 + 40);
            sub_143b54360(v7);
            v8 = (void *)(v6 + 48);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v8 = 0;
            v10 = (void *)(v6 + 32);
            v11 = *(ptr_u *)v10;
            v12 = (void *)(v6 + 28);
            v13 = *(uint32_u *)v12;
            if (v13 != 0) {
                v14 = 0;
                do {
                    v15 = v11 + v14;
                    *(uint32_u *)(v15 + 20) = 0;
                    v16 = v15 + 24;
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)(v15 + 16) = 0;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(v15 + 4) = 0;
                    v18 = v15 + 8;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)v15 = 0;
                    *(uint64_u *)v18 = 0;
                    v14 = v14 + 32;
                } while ((uint64_t)v13 << 5 != v14);
                v11 = *(ptr_u *)v10;
            }
            *(uint32_u *)v12 = 0;
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)v10 = 0;
            v20 = (void *)(v6 + 16);
            v21 = *(ptr_u *)v20;
            v22 = (void *)(v6 + 12);
            v23 = *(uint32_u *)v22;
            if (v23 != 0) {
                v24 = 0;
                do {
                    v25 = v21 + v24;
                    *(uint32_u *)(v25 + 20) = 0;
                    v26 = v25 + 24;
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(uint32_u *)(v25 + 16) = 0;
                    *(uint64_u *)v26 = 0;
                    *(uint32_u *)(v25 + 4) = 0;
                    v28 = v25 + 8;
                    v29 = *(uint64_u *)v28;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                    *(uint32_u *)v25 = 0;
                    *(uint64_u *)v28 = 0;
                    v24 = v24 + 40;
                } while (((uint64_t)v23 << 3) + ((uint64_t)v23 << 5) != v24);
                v21 = *(ptr_u *)v20;
            }
            *(uint32_u *)v22 = 0;
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v20 = 0;
        continue_b27:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 1040;
    } while ((uint64_t)v3 != (uint64_t)v1 * 1040 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}
