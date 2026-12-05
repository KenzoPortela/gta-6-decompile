#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f0b660.h"
#include "unsorted/140070090.h"
#include "unsorted/140637c00.h"
#include "unsorted/144eceda0.h"
#include "unsorted/1451c8cc0.h"
#include "unsorted/1452e3020.h"
#include "unsorted/145506dd0.h"

void sub_143f0b660(struct s_143f0b660_0 *a1, uint16_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v9, v10, v17;
    uint16_t v7, v8, v14, v16, v18;
    uint32_t v11, v12, v15, v19;
    uint8_t v13;
    uint16_t local_42;

    v1 = (void *)a1->f0x3828_64;
    v2 = a2;
    local_42 = a2;
    v3 = v1 + v2 * 20;
    sub_144ecf3a0(a1, a2);
    v4 = a1->f0x428_64 + (uint64_t)*(uint16_u *)v3 * 2000;
    v5 = *(uint64_u *)(v4 + 1976);
    if (v5 != 0) {
        v6 = a1->f0x3868_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v3 + 2) * 3) << 4);
        v7 = *(uint16_u *)(v6 + 4);
        v8 = *(uint16_u *)(v6 + 6);
        if (v7 < v8) {
            v9 = v2 - v7;
            v10 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 4);
            v11 = v7;
            do {
                if (v9 != 0 && (*(uint64_u *)(a1->f0x428_64 + (uint64_t)*(uint16_u *)(a1->f0x3828_64 + v10) * 2000 + 1968) & v5) != 0) {
                    sub_144eceda0(a1, (uint16_t)v11);
                }
                v12 = v11 + 1;
                v9 = v9 - 1;
                v10 = v10 + 20;
                v11 = v12;
            } while (v8 != (uint16_t)v11);
        }
    }
    v13 = *(uint8_t *)(v4 + 25);
    if (v13 != 1) {
        sub_140637c00(a1, v13);
    }
    sub_1451c8cc0(a1, *(uint16_u *)(v3 + 2), *(uint8_t *)(v4 + 27));
    v14 = *(uint16_u *)(v3 + 8);
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = *(uint16_u *)(a1->f0x3858_64 + ((uint64_t)(*(uint32_u *)(v3 + 4) + v15) << 1));
            v17 = a1->f0x3828_64 + (uint64_t)v16 * 20 + 10;
            v18 = *(uint16_u *)v17;
            *(uint16_u *)v17 = v18 - 1;
            if (v18 == 1) {
                sub_144eceda0(a1, v16);
            }
            v19 = v15 + 1;
            v15 = v19;
        } while (v14 != v15);
    }
    if (*(int16_u *)(v4 + 1986) >= 0 && *(uint8_t *)(v3 + 16) == 0) {
        sub_145506dd0(a1, a2);
    }
    a1->f0x3948_32 = a1->f0x3948_32 - 1;
    if (*(uint8_t *)(v4 + 1992) != 1) {
        return;
    }
    sub_1452e3020(a1); return;
}
