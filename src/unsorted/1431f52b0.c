#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f52b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1431f52b0(struct s_1431f52b0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v12;
    uint32_t v2;
    uint64_t v4, v6, v9, v10, v11;
    uint32_t local_44;

    if (a2 < 5) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 * 104);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 104;
        local_44 = a2;
        v5 = v3 + 15;
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 == NULL) goto continue_b9;
            v8 = v3 + v6;
            v9 = *(uint64_u *)(v8 + 88);
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v1 + 15 + v6) & 0xfffffffffffffff0, ((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v7 + 80) = *(uint64_u *)(v8 + 80);
            *(uint64_u *)(v7 + 88) = v9;
            *(uint64_u *)(v7 + 96) = *(uint64_u *)(v8 + 96);
        continue_b9:
            v6 = v6 + 104;
        } while (v4 != v6);
        v10 = 0;
        do {
            v11 = *(uint64_u *)(v3 + v10 + 96);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v5 + v10) & 0xfffffffffffffff0);
            }
            v10 = v10 + 104;
        } while (v4 != v10);
    }
    v12 = (void *)a1->f0x8_64;
    if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
