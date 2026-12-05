#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e76a20.h"
#include "unsorted/14150e0f0.h"
#include "unsorted/144360a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452713f0.h"

void sub_141e76a20(struct s_141e76a20_0 *a1, struct s_141e76a20_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v16, v17, v21;
    uint32_t v2, v8, v19, v26;
    void *v3, *v11, *v12, *v15, *v18, *v20, *v22, *v23, *v24;
    v256_t v13, v14;
    uint8_t v25;

    v1 = a2->f0xba8_16 / (uint64_t)a2->f0xaf4_32;
    v2 = v1 + 1;
    v3 = (void *)a2 + 2808;
    v4 = 0;
    do {
        v5 = v4 << 4;
        v6 = (uint64_t)a2 + 3000 + v5;
        if (*(uint32_u *)v6 <= (uint32_t)v1) {
            v7 = sub_144d9c140(16, v2 << 7);
            v8 = *(uint32_u *)(v6 + 4);
            if (v8 != 0) {
                v9 = *(uint64_u *)(v6 + 8) + 112;
                v10 = 0;
                do {
                    v11 = (void *)(v7 + v10);
                    if (v11 != NULL) {
                        v12 = (void *)(v9 + v10);
                        *(uint32_u *)v11 = *(uint32_u *)(v12 - 112);
                        v13 = *(v256_u *)(v12 - 96);
                        v14 = *(v256_u *)(v12 - 40);
                        *(v256_u *)(v11 + 48) = *(v256_u *)(v12 - 64);
                        *(v256_u *)(v11 + 16) = v13;
                        *(v256_u *)(v11 + 72) = v14;
                        *(uint32_u *)(v11 + 104) = *(uint32_u *)(v12 - 8);
                        *(uint64_u *)(v11 + 112) = *(uint64_u *)v12;
                    }
                    v10 = v10 + 128;
                } while ((uint64_t)v8 << 7 != v10);
            }
            v15 = (void *)(v6 + 8);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = v7;
            *(uint32_u *)v6 = v2;
        }
        v17 = (uint64_t)a2 + 3072 + v5;
        if (*(uint32_u *)v17 > (uint32_t)v1) goto continue_b16;
        v18 = (void *)sub_144d9c140(4, (v1 << 2) + 4);
        v19 = *(uint32_u *)(v17 + 4);
        if (v19 != 0) {
            memcpy(v18, *(uint64_u *)(v17 + 8), (uint64_t)v19 << 2);
        }
        v20 = (void *)(v17 + 8);
        v21 = *(uint64_u *)v20;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        *(ptr_u *)v20 = v18;
        *(uint32_u *)v17 = v2;
    continue_b16:
        v22 = v3 + v4 * 40;
        *(ptr_u *)v22 = (void *)sub_144362780;
        *(uint32_u *)(v22 + 8) = 0;
        v23 = v22 + 12;
        *(uint16_u *)v23 = 4096;
        *(ptr_u *)(v22 + 24) = a2;
        *(uint32_u *)(v22 + 32) = v4;
        v4 = v4 + 1;
        *(uint8_t *)v23 = a1->f0xc_8;
        v24 = v22 + 10;
        v25 = *(uint8_t *)v24 + 1;
        *(uint8_t *)v24 = v25;
        *(ptr_u *)(v22 + ((uint64_t)v25 << 3) + 8) = a1;
        a1->f0x8_16 = a1->f0x8_16 + 1;
        v26 = a2->f0xaf4_32;
    } while (v4 < v26);
    sub_1452718b0(v3, v26, 40); return;
}
