#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450785a0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1401b3540.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/1450787d0.h"

uint128_t sub_1450785a0(struct s_1450785a0_0 *a1, void *a2, struct s_1450785a0_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v6, v7, v12, v16, v17;
    struct s_1450785a0_32 *v2;
    uint128_t v3, v5;
    void *v8, *v9, *v15, *v18;
    uint64_t v10, v11, v13, v14;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_60;

    local_80 = 0;
    if (a3->f0x10_32 == 1) {
        return sub_144e46d90(a3, a2);
    }
    local_60 = 0;
    sub_144e3ba40(a3->f0x0_64, &local_60);
    v1 = a1->f0x240_32;
    v2 = (struct s_1450785a0_32 *)local_60;
    if (v1 != 1) {
        v3 = a1->f0x2c_32;
        if (v1 == 0) {
            if (v2->f0x4_8 == 11) {
                v4 = 0xffffffff;
                goto L_b4;
            }
        }
        sub_145078970(&local_78, v2, 0, 0xffffffff);
        ((void (*)(FD_ANYARGS))sub_1401b8af0)(&local_78, a2, v3,   &v5);
        return v5;
    }
    v4 = (uint8_t)(v2->f0x4_8 - 23) < 18 ? a4 : 0xffffffff;
L_b4:
    local_78 = v4;
    v6 = v2->f0x0_32;
    v7 = a1->f0x20c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x210_64;
        v9 = v8;
        v10 = (uint64_t)v7 << 2;
        do {
            if (*(uint32_u *)v9 != v6) goto continue_145078655;
            v11 = (uint64_t)v9 - (uint64_t)v8;
            if ((uint32_t)(v11 >> 2) == -1) break;
            v12 = v11 >> 2;
            ((void (*)(FD_ANYARGS))sub_1401b6060)((uint64_t)v12 * 80 + a1->f0x70_64, a2,   &v5);
            return v5;
        continue_145078655:
            v9 = v9 + 4;
            v10 = v10 - 4;
        } while (v10 != 0);
    }
    v12 = a1->f0x6c_32;
    v13 = sub_1450797d0(v6, a4);
    if (v7 != a1->f0x208_32) {
        v14 = v7;
        v15 = (void *)a1->f0x210_64;
    } else {
        v16 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (v16 < 6) {
            v17 = v7;
            v15 = (void *)a1 + 536;
        } else {
            v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
            v17 = a1->f0x20c_32;
        }
        if (v17 != 0) {
            memcpy(v15, a1->f0x210_64, (uint64_t)v17 << 2);
        }
        v18 = (void *)a1->f0x210_64;
        if (((v18 == NULL) | ((uint64_t)a1 + 536 == (uint64_t)v18)) == 0) {
            sub_144d9c130(v18);
        }
        a1->f0x210_64 = (uint64_t)v15;
        a1->f0x208_32 = v16;
        v14 = a1->f0x20c_32;
    }
    a1->f0x20c_32 = v14 + 1;
    if (v15 != NULL) {
        *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = v13;
    }
    sub_1450787d0((void *)a1 + 104, v2, &local_80, &local_78);
    ((void (*)(FD_ANYARGS))sub_1401b6060)((uint64_t)v12 * 80 + a1->f0x70_64, a2,   &v5);
    return v5;
}
