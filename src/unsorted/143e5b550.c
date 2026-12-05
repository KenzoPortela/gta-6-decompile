#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5b550.h"
#include "unsorted/140001000.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1415a8310.h"
#include "unsorted/1416dbb00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1454b5ec0.h"

int32_t sub_143e5b550(struct s_143e5b550_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v10, v13, v14, v21, v24;
    uint64_t v2, v5, v9, v11, v17, v23, v29, v30, v33;
    void *v4, *v6, *v8, *v15, *v16, *v18, *v19, *v20, *v22, *v25, *v26, *v27, *v28, *v31, *v32;
    struct s_143e5b550_32 *v12;

    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0xb8_64;
        v5 = v2 * 40;
        v6 = v4 + v5;
        if (*(uint32_u *)v6 != a2) goto continue_b33;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 != 0) {
            v8 = *(ptr_u *)(v6 + 16);
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v8 + v9);
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_b11;
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 == NULL) goto continue_b11;
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b11;
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) goto continue_b11;
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                    sub_140337310(v16, 0, 0, 0, 0, 0);
                    VCALL(a1, 17)(a1, v16);
                }
            continue_b11:
                v9 = v9 + 4;
            } while ((uint64_t)v7 << 2 != v9);
            v3 = a1->f0xb4_32;
            v4 = (void *)a1->f0xb8_64;
        }
        v17 = v3 - 1;
        if (v2 != v17) {
            v18 = v4 + v5;
            v19 = v4 + v17 * 40;
            *(uint8_t *)(v18 + 4) = *(uint8_t *)(v19 + 4);
            *(uint32_u *)v18 = *(uint32_u *)v19;
            sub_1415a8990(v18 + 8, v19 + 8);
            v20 = v18 + 28;
            v21 = *(uint32_u *)v20;
            if (v21 != 0) {
                v22 = *(ptr_u *)(v18 + 32);
                v23 = (uint64_t)v21 << 2;
                do {
                    sub_144fefc30(v22);
                    v22 = v22 + 4;
                    v23 = v23 - 4;
                } while (v23 != 0);
            }
            *(uint32_u *)v20 = 0;
            v24 = *(uint32_u *)(v19 + 28);
            if (v24 != 0) {
                v25 = *(ptr_u *)(v19 + 32);
                v26 = v18 + 32;
                v27 = *(ptr_u *)v26;
                v28 = v18 + 24;
                if (*(uint32_u *)v28 < v24) {
                    if (v27 != NULL) {
                        sub_144d9c130(v27);
                    }
                    *(uint64_u *)v26 = 0;
                    *(uint32_u *)v28 = 0;
                    v27 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
                    *(ptr_u *)v26 = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v28 = v24;
                }
                v29 = (uint64_t)v24 << 2;
                do {
                    if (v27 != NULL) {
                        sub_1454b5ec0(v27, v25);
                    }
                    v27 = v27 + 4;
                    v25 = v25 + 4;
                    v29 = v29 - 4;
                } while (v29 != 0);
                *(uint32_u *)v20 = v24;
            }
            v30 = a1->f0xb4_32 - 1;
            v17 = v30;
            v4 = (void *)a1->f0xb8_64;
        } else {
            v30 = v2;
        }
        a1->f0xb4_32 = v17;
        v31 = v4 + v30 * 40;
        sub_1416dc0a0(v31 + 24);
        *(uint32_u *)(v31 + 12) = 0;
        v32 = v31 + 16;
        v33 = *(uint64_u *)v32;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)(v31 + 8) = 0;
        *(uint64_u *)v32 = 0;
        v3 = a1->f0xb4_32;
    continue_b33:
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}
