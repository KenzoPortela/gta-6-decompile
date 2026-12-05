#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed3230.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_143ed3230(struct s_143ed3230_0 *a1)
{
    uint16_t v1, v4, v7, v10;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12;

    sub_1403c9020((void *)a1 + 424);
    sub_1403c9020((void *)a1 + 408);
    v1 = a1->f0x192_16;
    if (v1 != 0) {
        v2 = a1->f0x188_64;
        v3 = 0;
        do {
            sub_143ed3230(v2 + v3);
            v3 = v3 + 440;
        } while ((uint64_t)v1 * 440 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = a1->f0x182_16;
    if (v4 != 0) {
        v5 = a1->f0x178_64;
        v6 = 0;
        do {
            sub_143ed3230(v5 + v6);
            v6 = v6 + 440;
        } while ((uint64_t)v4 * 440 != v6);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v7 = a1->f0x172_16;
    if (v7 != 0) {
        v8 = a1->f0x168_64;
        v9 = 0;
        do {
            sub_143ed3230(v8 + v9);
            v9 = v9 + 440;
        } while ((uint64_t)v7 * 440 != v9);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v10 = a1->f0x162_16;
    if (v10 != 0) {
        v11 = a1->f0x158_64;
        v12 = 0;
        do {
            sub_1403c9020(v11 + v12);
            v12 = v12 + 16;
        } while ((uint32_t)v10 << 4 != v12);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    sub_1403c9020((void *)a1 + 328);
    sub_1403c9020((void *)a1 + 312);
    sub_1403c9020((void *)a1 + 296);
    sub_1403c9020((void *)a1 + 280);
    sub_1403c9020((void *)a1 + 256);
    sub_1403c9020((void *)a1 + 232);
    sub_1403c9020((void *)a1 + 200);
    sub_1403c9020((void *)a1 + 184);
    sub_1403c9020((void *)a1 + 128);
    sub_1403c9020((void *)a1 + 96);
    sub_1403c9020((void *)a1 + 80);
    sub_1403c9020((void *)a1 + 64);
    sub_1403c9020((void *)a1 + 32);
    sub_1403c9020((void *)a1 + 16);
    sub_1403c9020(a1); return;
}
