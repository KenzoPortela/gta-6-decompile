#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c8a90.h"
#include "unsorted/143f2ea50.h"

uint64_t sub_1455c8a90(struct s_1455c8a90_0 *a1, uint16_t a2, void *a3, int32_t a4)
{
    uint64_t v1, v2, v4, v6, v7, v8, v11, v12, v14, v15, v16, v17;
    uint32_t v3, v5, v9;
    bool v10;
    void *v13;

    v1 = (uint32_t)a4;
    v2 = ((uint32_t)((uint64_t)a2 * 5) << 2) + a1->f0x3828_64;
    v3 = a1->f0x3850_32;
    v4 = a1->f0x3854_32;
    for (;;) {
        v5 = v4 + v1;
        if (v5 > v3) {
            v6 = a1->f0x3858_64;
            v7 = v3;
            v8 = v6 + ((uint64_t)v3 << 1);
            break;
        }
        v9 = a1->f0x3854_32;
        v10 = (uint32_t)v4 == v9;
        a1->f0x3854_32 = v10 ? v5 : v9;
        v11 = v10 ? v4 : (uint64_t)v9;
        if ((uint32_t)v4 == v9) {
            v12 = (uint64_t)(uint32_t)v11 << 1;
            v13 = (void *)(v12 + a1->f0x3858_64);
            if (a4 != 1) {
                if (a4 != 2) {
                    if (a4 != 4) {
                        memcpy(v13, a3, (int64_t)a4 << 1);
                    } else {
                        *(uint64_u *)v13 = *(uint64_u *)a3;
                    }
                } else {
                    *(uint32_u *)v13 = *(uint32_u *)a3;
                }
            } else {
                *(uint16_u *)v13 = *(uint16_u *)a3;
            }
            v6 = a1->f0x3858_64;
            v7 = a1->f0x3850_32;
            v8 = v6 + v12;
            break;
        }
        v4 = v11;
    }
    if (v8 == v6 + (v7 << 1)) {
        *(uint32_u *)(v2 + 4) = 0;
        *(uint16_u *)(v2 + 8) = 0;
        __trap("bp");
    }
    v14 = v8 - v6;
    if (a4 >= 1) {
        v15 = 0;
        do {
            v16 = v15 + 1;
            v17 = a1->f0x3828_64 + (uint64_t)*(uint16_u *)(a3 + (v15 << 1)) * 20 + 10;
            *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
            v15 = v16;
        } while (v1 != v15);
    }
    *(uint32_u *)(v2 + 4) = (uint32_t)(v14 >> 1);
    *(uint16_u *)(v2 + 8) = a4;
    return v14 >> 1;
}
