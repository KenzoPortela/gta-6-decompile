#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e51360.h"
#include "unsorted/140164010.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140ac41e0.h"
#include "unsorted/144d9a260.h"

void sub_143e51360(uint64_t a1, struct s_143e51360_1 *a2)
{
    uint64_t v1, v4, v6, v7, v9, v10, v12, v13;
    uint16_t v2, v5, v8, v11;
    void *v3;

    if (a2->f0x9a_16 != 0) {
        v1 = a2->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x8a_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x80_64;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v3 + v4));
            v4 = v4 + 16;
        } while ((uint32_t)v2 << 4 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v5 = a2->f0x7a_16;
    if (v5 != 0) {
        v6 = a2->f0x70_64;
        v7 = 8;
        for (;;) {
            sub_1403c9020(v6 + v7);
            if ((uint64_t)v5 * 0xffffffffffffffe8 + v7 != -16) {
                v7 = v7 + 24;
            } else {
                break;
            }
        }
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v8 = a2->f0x6a_16;
    if (v8 != 0) {
        v9 = a2->f0x60_64;
        v10 = 0;
        do {
            sub_1403c9020(v9 + v10);
            v10 = v10 + 96;
        } while ((uint64_t)v8 * 96 != v10);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v11 = a2->f0x5a_16;
    if (v11 != 0) {
        v12 = a2->f0x50_64;
        v13 = 0;
        do {
            sub_1403c9020(v12 + v13);
            v13 = v13 + 16;
        } while ((uint32_t)v11 << 4 != v13);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_140ac41e0((void *)a2 + 32);
    sub_1403c9020((void *)a2 + 16);
    sub_1403c9020(a2); return;
}
