#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454770a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145104ea0.h"
#include "unsorted/145476a30.h"
#include "unsorted/145476f20.h"

void sub_1454770a0(struct s_1454770a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v15, v23, v26;
    struct s_1454770a0_32 *v2, *v4, *v5, *v6;
    uint32_t v3, v8, v9, v11, v12;
    void *v7, *v10, *v13, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v25;
    uint32_t local_74;

    v1 = a2;
    v2 = (struct s_1454770a0_32 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1454770a0_32 *)a1->f0x8_64;
        local_74 = a2;
        v5 = v2;
        v6 = v4;
        do {
            if (v5 == NULL) goto continue_b7;
            v7 = (void *)v5 + 16;
            v5->f0x8_64 = (uint64_t)v7;
            v5->f0x0_64 = 1;
            v8 = v6->f0x4_32;
            v9 = v6->f0x0_32;
            if (((v9 > 1) | (v8 == 0)) != 1) {
                if (v8 > 1) {
                    v10 = (void *)sub_144d9c140(4, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 4));
                    if (v10 == NULL) {
                        v10 = v7;
                    }
                    v5->f0x8_64 = (uint64_t)v10;
                    v5->f0x0_32 = v8;
                    v11 = v6->f0x4_32;
                    if (v11 == 0) {
                        v12 = 0;
                        goto L_b14;
                    }
                    v13 = (void *)v6->f0x8_64;
                    v14 = v13 + (uint64_t)v11 * 20;
                } else {
                    v13 = (void *)v6->f0x8_64;
                    v10 = v7;
                    v14 = v13 + 20;
                }
                v15 = 0;
                do {
                    v16 = v13 + v15;
                    v17 = v10 + v15;
                    v18 = v17 + 4;
                    *(uint32_u *)v17 = *(uint32_u *)v16;
                    sub_145105bb0(v18);
                    v19 = v17 + 8;
                    *(uint32_u *)v19 = (*(uint32_u *)v19 & 0xfffffff0) | (*(uint32_u *)(v16 + 8) & 0xf);
                    sub_145105bc0(v18, v16 + 4);
                    *(uint32_u *)(v17 + 16) = *(uint32_u *)(v16 + 16);
                    v15 = v15 + 20;
                } while ((uint64_t)v16 + 20 != (uint64_t)v14);
                v12 = v6->f0x4_32;
                v10 = (void *)v5->f0x8_64;
            L_b14:
                v5->f0x0_32 = v6->f0x0_32;
                v6->f0x0_32 = 0;
                v5->f0x4_32 = v12;
                v6->f0x4_32 = 0;
                if (v7 != v10 && v10 != NULL) {
                    sub_144d9c130(v10);
                }
            } else {
                v5->f0x0_32 = v9;
                v5->f0x4_32 = v8;
                v6->f0x4_32 = 0;
            }
            v5->f0x8_64 = (uint64_t)v7;
            v20 = (void *)v6 + 16;
            v21 = (void *)v6->f0x8_64;
            if (v20 != v21) {
                v5->f0x8_64 = (uint64_t)v21;
                v6->f0x8_64 = (uint64_t)v20;
            }
            v6->f0x0_32 = 1;
            v5->f0x28_64 = v6->f0x28_64;
        continue_b7:
            v6 = (void *)v6 + 48;
            v5 = (void *)v5 + 48;
        } while ((uint64_t)v6 != (uint64_t)v3 * 48 + (uint64_t)v4);
        v22 = (void *)v4 + 16;
        v23 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            v24 = v22 - 8;
            v25 = *(ptr_u *)v24;
            *(uint32_u *)(v22 - 12) = 0;
            if (((v25 == NULL) | (v22 == v25)) == 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v22 - 16) = 1;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 48;
            v23 = v23 - 48;
        } while (v23 != 0);
    }
    v26 = a1->f0x8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
