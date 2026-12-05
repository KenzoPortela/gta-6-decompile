#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145077190.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1401b3540.h"
#include "unsorted/14445ca30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3b430.h"
#include "unsorted/1450787d0.h"

uint128_t sub_145077190(struct s_145077190_0 *a1, void *a2, struct s_145077190_2 *a3, uint32_t a4)
{
    uint128_t v1, v13;
    uint32_t v2, v4, v6, v7, v12, v17, v18;
    struct s_145077190_32 *v3;
    uint64_t v5, v10, v11, v14, v15;
    void *v8, *v9, *v16, *v19;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_60;

    local_80 = 0;
    if (a3->f0x10_32 == 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1450773c0)(a3->f0x0_32, a2);
    }
    local_60 = 0;
    sub_144e3ba40(a3->f0x0_64, &local_60);
    v1 = a1->f0x2c_32;
    v2 = a1->f0x240_32;
    v3 = (struct s_145077190_32 *)local_60;
    if (v2 != 0) {
        if (v2 != 1) goto L_145077359;
        v4 = (uint8_t)(v3->f0x4_8 - 23) < 18 ? a4 : 0xffffffff;
        v5 = a4;
    } else {
        if (v3->f0x4_8 != 11) goto L_145077359;
        v4 = 0xffffffff;
        v5 = a4;
    }
    local_78 = v4;
    v6 = v3->f0x0_32;
    v7 = a1->f0x20c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x210_64;
        v9 = v8;
        v10 = (uint64_t)v7 << 2;
        do {
            if (*(uint32_u *)v9 != v6) goto continue_14507739a;
            v11 = (uint64_t)v9 - (uint64_t)v8;
            if ((uint32_t)(v11 >> 2) == -1) break;
            v12 = v11 >> 2;
            ((void (*)(FD_ANYARGS))sub_1401b6060)((uint64_t)v12 * 80 + a1->f0x70_64, a2,   &v13);
            return v13;
        continue_14507739a:
            v9 = v9 + 4;
            v10 = v10 - 4;
        } while (v10 != 0);
    }
    v12 = a1->f0x6c_32;
    v14 = sub_1450797d0(v6, v5);
    if (v7 != a1->f0x208_32) {
        v15 = v7;
        v16 = (void *)a1->f0x210_64;
    } else {
        v17 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (v17 < 6) {
            v18 = v7;
            v16 = (void *)a1 + 536;
        } else {
            v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
            v18 = a1->f0x20c_32;
        }
        if (v18 != 0) {
            memcpy(v16, a1->f0x210_64, (uint64_t)v18 << 2);
        }
        v19 = (void *)a1->f0x210_64;
        if (((v19 == NULL) | ((uint64_t)a1 + 536 == (uint64_t)v19)) == 0) {
            sub_144d9c130(v19);
        }
        a1->f0x210_64 = (uint64_t)v16;
        a1->f0x208_32 = v17;
        v15 = a1->f0x20c_32;
    }
    a1->f0x20c_32 = v15 + 1;
    if (v16 != NULL) {
        *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = v14;
    }
    sub_1450787d0((void *)a1 + 104, v3, &local_80, &local_78);
    ((void (*)(FD_ANYARGS))sub_1401b6060)((uint64_t)v12 * 80 + a1->f0x70_64, a2,   &v13);
    return v13;
L_145077359:
    sub_145078970(&local_78, v3, 0, 0xffffffff);
    ((void (*)(FD_ANYARGS))sub_1401b8af0)(&local_78, a2, v1,   &v13);
    return v13;
}

void sub_1450773c0(float a1, void *a2)
{
    *(float_u *)a2 = a1;
    return;
}
