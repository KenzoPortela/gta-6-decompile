#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209e060.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

void sub_14209e060(struct s_14209e060_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v9, v10, v12, v13, v15, v16;
    uint32_t v2;
    void *v3, *v5, *v6, *v8, *v11, *v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 328);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 328;
        v5 = (void *)(v1 + 239);
        local_50 = (uint64_t)v5;
        v6 = v3 + 239;
        local_48 = (uint64_t)v6;
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b6;
            v9 = (uint64_t)v3 + 320 + v7;
            memcpy(v8, v9 - 320, 200);
            v10 = *(uint64_u *)(v9 - 120);
            *(uint64_u *)(v8 + 200) = v10;
            v11 = v8 + 208;
            *(uint32_u *)v11 = 0xffffffff;
            if (v10 != 0) {
                *(uint32_u *)v11 = (uint32_t)sub_145171ec0(v10);
            }
            *(uint64_u *)(v8 + 216) = *(uint64_u *)(v9 - 104);
            v12 = *(uint64_u *)(v9 - 8);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v5 + v7) & 0xfffffffffffffff0, ((uint64_t)v6 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 304) = *(uint64_u *)(v9 - 16);
            *(uint64_u *)(v8 + 312) = v12;
            *(uint64_u *)(v8 + 320) = *(uint64_u *)v9;
        continue_b6:
            v7 = v7 + 328;
        } while (v4 != v7);
        v13 = 0;
        do {
            v14 = v3 + v13;
            v15 = *(uint64_u *)(v14 + 320);
            if (v15 != 0) {
                ((fn_t)v15)(((uint64_t)v6 + v13) & 0xfffffffffffffff0);
            }
            if (*(uint64_u *)(v14 + 200) != 0) {
                sub_145171ef0(*(uint32_u *)(v14 + 208));
            }
            v13 = v13 + 328;
        } while (v4 != v13);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
