#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e8a20.h"
#include "unsorted/140040120.h"
#include "unsorted/1416e8ba0.h"
#include "unsorted/144d9a260.h"

void sub_1416e8a20(struct s_1416e8a20_0 *a1)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6;
    void *v5, *v7, *v8;
    v256_t v9;

    v1 = *(uint16_u *)&g_14a9d76b0;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(uint64_u *)&g_14a9d76a8;
    } else {
        *(uint16_u *)&g_14a9d76b0 = v2;
        *(uint16_u *)&g_14a9d76b2 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d76a8 = 0;
            return;
        }
        v4 = sub_1416e8b50(v2);
        *(uint64_u *)&g_14a9d76a8 = v4;
        v3 = *(uint16_u *)&g_14a9d76b0;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = 0;
    for (;;) {
        v7 = v5 + v6;
        v8 = (void *)(v4 + v6);
        *(uint32_u *)v8 = *(uint32_u *)v7;
        *(uint64_u *)(v8 + 8) = *(uint64_u *)(v7 + 8);
        *(uint8_t *)(v8 + 16) = *(uint8_t *)(v7 + 16);
        *(uint8_t *)(v8 + 17) = *(uint8_t *)(v7 + 17);
        *(uint64_u *)(v8 + 24) = *(uint64_u *)(v7 + 24);
        *(uint8_t *)(v8 + 32) = *(uint8_t *)(v7 + 32);
        *(uint8_t *)(v8 + 33) = *(uint8_t *)(v7 + 33);
        *(uint64_u *)(v8 + 40) = *(uint64_u *)(v7 + 40);
        *(uint8_t *)(v8 + 48) = *(uint8_t *)(v7 + 48);
        *(uint8_t *)(v8 + 49) = *(uint8_t *)(v7 + 49);
        *(uint64_u *)(v8 + 56) = *(uint64_u *)(v7 + 56);
        *(uint8_t *)(v8 + 64) = *(uint8_t *)(v7 + 64);
        *(uint8_t *)(v8 + 65) = *(uint8_t *)(v7 + 65);
        v9 = *(v256_u *)(v7 + 81);
        *(v256_u *)(v8 + 72) = *(v256_u *)(v7 + 72);
        *(v256_u *)(v8 + 81) = v9;
        if ((uint64_t)v7 + 120 == (uint64_t)v3 * 120 + (uint64_t)v5) {
            return;
        }
        v6 = v6 + 120;
    }
}

void *sub_1416e8b50(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 120;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_1416e8ba0(v4);
            }
            v3 = v3 + 120;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
