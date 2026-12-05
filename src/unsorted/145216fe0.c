#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145216fe0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/140cb2500.h"

void sub_145216fe0(struct s_145216fe0_0 *a1)
{
    struct s_145216fe0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t v7;
    void *v8, *v9;

    v1 = (struct s_145216fe0_32 *)VCALL(a1, 36)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = sub_145217070(v1, (uint32_t)v3);
        v6 = a1->f0x300_64 + (v4 << 3);
        *(uint8_t *)(v6 + 96) = v5;
        if (v3 >= v1->f0x1c_32) {
            v7 = 0;
        } else {
            v8 = (void *)v1->f0x10_64;
            v7 = ((*(uint8_t *)(v8 + v4 + 11) & 0x70) == 32) << 1;
        }
        v9 = (void *)(v6 + 97);
        *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfd) | v7;
        v4 = v4 + 16;
        v3 = v3 + 1;
    } while ((uint64_t)((int64_t)v2 << 4) != v4);
    return;
}

int8_t sub_145217070(struct s_145217070_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1->f0x1c_32 <= a2) {
        v1 = 5;
    } else {
        v2 = a1->f0x10_64 + ((uint64_t)a2 << 4);
        v3 = (*(uint8_t *)(v2 + 12) >> 3) & 7;
        if (v3 != 4) {
            return v3;
        }
        v1 = ((uint32_t)*(uint8_t *)(v2 + 11) >> 4) & 7;
    }
    return *(uint8_t *)(g_1465009f8 + v1);
}
