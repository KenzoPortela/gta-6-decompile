#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f68e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140577ab0.h"
#include "unsorted/1416a9a10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1440f68e0(void *a1, struct s_1440f68e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5;
    uint8_t local_70[64];

    if (*(uint64_u *)a1 == 0) {
        return 0;
    }
    *(ptr_u *)local_70 = (void *)&g_1465a7d80;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)&local_70[48] = 0;
    *(uint32_u *)&local_70[40] = a2->f0x50_32;
    *(v256_u *)&local_70[8] = *(v256_u *)((void *)a2 + 48);
    v1 = a2->f0x5c_32;
    if (v1 == 0) {
        v2 = sub_140577ab0(local_70, *(uint64_u *)a1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    } else {
        v3 = (void *)a2->f0x60_64;
        v4 = (uint64_t)v1 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
        *(ptr_u *)&local_70[56] = v5;
        *(uint32_u *)&local_70[48] = v1;
        memcpy(v5, v3, v4);
        *(uint32_u *)&local_70[52] = v1;
        v6 = sub_140577ab0(local_70, *(uint64_u *)a1);
        if (v5 == NULL) {
        } else {
            sub_144d9c130(v5);
        }
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
