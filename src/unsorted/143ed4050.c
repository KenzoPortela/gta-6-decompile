#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed4050.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_143ed4050(uint64_t a1, struct s_143ed4050_1 *a2)
{
    uint16_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v8, v9;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = a2->f0x30_64;
        v3 = 0;
        do {
            sub_1403c9020(v2 + v3);
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = a2->f0x2a_16;
    if (v4 != 0) {
        v5 = a2->f0x20_64;
        v6 = 0;
        do {
            sub_1403c9020(v5 + v6);
            v6 = v6 + 16;
        } while ((uint32_t)v4 << 4 != v6);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v7 = a2->f0x1a_16;
    if (v7 == 0) {
        sub_1403c9020(a2); return;
    }
    v8 = a2->f0x10_64;
    v9 = 0;
    do {
        sub_1403c9020(v8 + v9);
        v9 = v9 + 16;
    } while ((uint32_t)v7 << 4 != v9);
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    sub_1403c9020(a2); return;
}
