#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a26690.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403416f0.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/141a267b0.h"
#include "unsorted/1450bb4a0.h"

void sub_141a26690(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint8_t v6;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1492dfa54;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1492dfa58 + 17;
        v3 = 0;
        do {
            v4 = (void *)(v2 + v3);
            v5 = (a3 & 0xffffffffffffff00) | *(uint8_t *)v4;
            v6 = *(uint8_t *)(((char *)(v4)) - 1);
            local_38 = *(uint128_u *)(((char *)(v4)) - 17);
            sub_141a26700(((struct s_140007b80_0 *)(&local_38)), v6, v5);
            v3 = v3 + 20;
            a3 = __clobbered_r8;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) != v3);
    }
    *(uint32_u *)&g_1492dfa54 = 0;
    return;
}

int32_t sub_141a26700(struct s_141a26700_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141a26700_32 *v3;
    void *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141a26700_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL) {
            if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf124_off1(10.0f, 1, 0.0, 0, 0, 0, 0, a2, (uint8_t)a3) != 0) {
                return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            }
            v4 = (void *)sub_1450bb780(v3->f0x9c_32);
            VCALL(v4, 59)(v4, 1, 2, 0);
            return 0;
        }
    }
    return 0;
}
