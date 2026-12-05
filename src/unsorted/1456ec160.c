#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ec160.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1405426d0.h"
#include "unsorted/140abd050.h"
#include "unsorted/144d9a260.h"

void sub_1456ec160(struct s_1456ec160_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_144d9c140(16, (uint64_t)a2 << 6);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 6;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_1465c1168;
                v7 = (uint64_t)v3 + 48 + v5;
                *(uint128_t *)(v6 + 16) = *(uint128_t *)(v7 - 32);
                *(uint8_t *)(v6 + 32) = *(uint8_t *)(v7 - 16);
                *(ptr_u *)v6 = (void *)&g_1465c1160;
                *(uint32_u *)(v6 + 48) = *(uint32_u *)v7;
            }
            v5 = v5 + 64;
        } while (v4 != v5);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
