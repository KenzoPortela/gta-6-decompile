#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7d5f0.h"
#include "unsorted/1448aa100.h"

void *sub_144e7d5f0(struct s_144e7d5f0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    void *v6;

    v1 = (uint32_t)(a2 + a1->f0x20_32 + 15) >> (a1->f0x1c_8 & 0x1f);
    v2 = 0;
    for (;;) {
        v3 = a1->f0x8_64 + (v2 << 3);
        v4 = *(uint64_u *)v3;
        v5 = sub_144e7d6a0(v4, v1);
        if (v5 == 64) {
            v2 = v2 + 1;
            if (v2 >= a1->f0x18_32) {
                v6 = NULL;
                break;
            }
        } else {
            v7 = (uint64_t)((int64_t)(INT64_MIN) >> ((uint8_t)(v1 - 1) & 0x3f)) >> ((uint8_t)v5 & 0x3f);
            v8 = *(uint64_u *)v3;
            *(uint64_u *)v3 = v4 == v8 ? ~v7 & v4 : v8;
            if (v4 == v8) {
                v9 = a1->f0x0_64 + ((v5 | (v2 << 6)) << (a1->f0x1c_8 & 0x3f));
                *(uint64_u *)v9 = v2;
                *(uint64_u *)(v9 + 8) = v7;
                v6 = (void *)(v9 + 16);
                break;
            }
        }
    }
    return v6;
}

uint64_t sub_144e7d6a0(uint64_t a1, uint64_t a2)
{
    uint32_t v1;

    do {
        v1 = (uint32_t)a2 - ((uint32_t)a2 >> 1);
        a1 = (a1 << ((uint8_t)(a2 >> 1) & 0x3f)) & a1;
        a2 = v1;
    } while (v1 > 1);
    return clz64(a1);
}
