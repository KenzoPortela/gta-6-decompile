#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f70700.h"
#include "unsorted/140014c20.h"
#include "unsorted/14036c0a0.h"
#include "unsorted/140787e30.h"
#include "unsorted/1409df920.h"
#include "unsorted/142ef1510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145d22c70.h"

void sub_142f70700(void *a1, void *a2, struct s_142f70700_2 *a3)
{
    struct s_142f70700_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (v1->f0x89_8 != 0) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = (uint32_t)VCALL(a2, 93)(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145d22c70(local_150);
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    v1->f0x8_64 = v1->f0x0_64 + 144;
    v1->f0x10_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_142f70980(v1->f0x0_64); return;
}

void sub_142f70870(void *a1)
{
    struct s_142f70870_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142f708a0(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142f708a0(struct s_142f708a0_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v9;
    struct s_142ef2ff0_0 *v8;

    v1 = a1->f0xba_16;
    v2 = (void *)a1->f0xb0_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 26) == 0) goto continue_b5;
            v5 = *(uint64_u *)(v4 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 40;
        } while ((uint64_t)((uint32_t)v1 << 3) * 5 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    v6 = a1->f0xa2_16;
    v7 = (void *)a1->f0x98_64;
    if (v6 != 0) {
        v8 = v7 + 8;
        v9 = (uint64_t)v6 * 88;
        do {
            sub_142ef2ff0(v8);
            v8 = (void *)v8 + 88;
            v9 = v9 - 88;
        } while (v9 != 0);
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xc0_8 = 0;
    return;
}

void sub_142f70980(struct s_142f70980_0 *a1)
{
    a1->f0xc0_8 = 1;
    return;
}
