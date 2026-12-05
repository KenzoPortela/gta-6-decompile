#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455614a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/144d9a260.h"

void sub_1455614a0(struct s_1455614a0_0 *a1, struct s_1455614a0_1 *a2, struct s_1455614a0_2 *a3)
{
    uint16_t v1, v4, v5, v13;
    uint64_t v2, v7, v8, v15, v18, v19;
    struct s_1455614a0_32 *v3, *v6, *v12;
    void *v9, *v10, *v11, *v14, *v16, *v17, *v20;

    v1 = a1->f0x62_16;
    if (v1 != a1->f0x60_16) {
        v2 = v1;
        v3 = (struct s_1455614a0_32 *)a1->f0x68_64;
    } else {
        v4 = (v1 > 1 ? (uint32_t)v1 >> 1 : 1) + v1;
        v3 = (struct s_1455614a0_32 *)sub_144d9c140(8, (uint32_t)v4 << 4);
        v5 = a1->f0x62_16;
        if (v5 != 0) {
            v6 = (struct s_1455614a0_32 *)a1->f0x68_64;
            v7 = (uint32_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                if (v9 != NULL) {
                    v10 = (void *)v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    v11 = v10 + 8;
                    *(uint32_u *)(v9 + 8) = *(uint32_u *)v11;
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)v11 = 0;
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            v12 = v6;
            do {
                v13 = v12->f0xa_16;
                if (v13 == 0) goto continue_b13;
                v14 = (void *)v12->f0x0_64;
                v15 = 0;
                do {
                    v16 = v14 + v15;
                    *(uint32_u *)(v16 + 12) = 0;
                    v17 = v16 + 16;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)(v16 + 8) = 0;
                    *(uint64_u *)v17 = 0;
                    v15 = v15 + 24;
                } while ((uint64_t)((uint32_t)v13 << 3) * 3 != v15);
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
            continue_b13:
                v12 = (void *)v12 + 16;
            } while ((uint64_t)v12 != (uint64_t)v6 + v7);
        }
        v19 = a1->f0x68_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x68_64 = (uint64_t)v3;
        a1->f0x60_16 = v4;
        v2 = a1->f0x62_16;
    }
    a1->f0x62_16 = v2 + 1;
    if (v3 != NULL) {
        v20 = (void *)v3 + ((uint32_t)(uint16_t)v2 << 4);
        *(uint64_u *)v20 = a3->f0x28_64;
        *(uint32_u *)(v20 + 8) = a3->f0x30_32;
        a3->f0x28_64 = 0;
        a3->f0x30_32 = 0;
    }
    a2->f0x26_16 = v1;
    return;
}
