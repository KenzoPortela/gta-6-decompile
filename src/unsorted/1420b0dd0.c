#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b0dd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1420b0dd0(struct s_1420b0dd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v9, v10, v11, v12, v13;
    uint32_t v3;
    void *v4, *v6, *v8;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 7) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        local_48 = (uint64_t)a1;
        local_4c = a2;
        v5 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 3);
        v6 = v4 + 15;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 == NULL) goto continue_b6;
            v9 = (uint64_t)v4 + 104 + v7;
            v10 = *(uint64_u *)(v9 - 16);
            if (v10 != 0) {
                ((fn_t)v10)((v2 + 15 + v7) & 0xfffffffffffffff0, ((uint64_t)v6 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 80) = *(uint64_u *)(v9 - 24);
            *(uint64_u *)(v8 + 88) = v10;
            *(uint64_u *)(v8 + 96) = *(uint64_u *)(v9 - 8);
            *(v256_u *)(v8 + 104) = *(v256_u *)v9;
        continue_b6:
            v7 = v7 + 136;
        } while (v5 != v7);
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v4 + v11 + 96);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v6 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 136;
        } while (v5 != v11);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
