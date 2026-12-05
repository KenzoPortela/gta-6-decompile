#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f8840.h"
#include "unsorted/1414994d0.h"
#include "unsorted/1419bf8a0.h"
#include "unsorted/1419bf920.h"

int8_t sub_1457f8840(struct s_1457f8840_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4;

    for (;;) {
        sub_1419bf8a0(a1);
        *(uint8_t *)a2 = a1->f0x3_8;
        *(uint8_t *)(a2 + 1) = a1->f0x2_8;
        *(uint8_t *)(a2 + 2) = a1->f0x1_8;
        *(uint8_t *)(a2 + 3) = a1->f0x0_8;
        *(uint8_t *)(a2 + 4) = a1->f0x7_8;
        *(uint8_t *)(a2 + 5) = a1->f0x6_8;
        *(uint8_t *)(a2 + 6) = a1->f0x5_8;
        *(uint8_t *)(a2 + 7) = a1->f0x4_8;
        *(uint8_t *)(a2 + 8) = a1->f0xb_8;
        *(uint8_t *)(a2 + 9) = a1->f0xa_8;
        *(uint8_t *)(a2 + 10) = a1->f0x9_8;
        *(uint8_t *)(a2 + 11) = a1->f0x8_8;
        *(uint8_t *)(a2 + 12) = a1->f0xf_8;
        *(uint8_t *)(a2 + 13) = a1->f0xe_8;
        *(uint8_t *)(a2 + 14) = a1->f0xd_8;
        *(uint8_t *)(a2 + 15) = a1->f0xc_8;
        *(uint8_t *)(a2 + 16) = a1->f0x13_8;
        *(uint8_t *)(a2 + 17) = a1->f0x12_8;
        *(uint8_t *)(a2 + 18) = a1->f0x11_8;
        v1 = a1->f0x10_8;
        *(uint8_t *)(a2 + 19) = v1;
        *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        v2 = a1->f0xe0_32;
        if (v2 == 0) break;
        v3 = (void *)a1 + 96;
        v4 = (void *)a1 + 128;
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        memcpy(v3, (void *)a1 + 160, v2);
        *(v256_u *)v3 = xor256(*(v256_u *)v3, v256(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c));
        *(v256_u *)v4 = xor256(*(v256_u *)v4, v256(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c));
        sub_1414995b0(a1);
        sub_1419bf920(a1, v3, 64);
        sub_1419bf920(a1, a2, 20);
        a1->f0xe0_32 = 0;
    }
    return v1;
}
