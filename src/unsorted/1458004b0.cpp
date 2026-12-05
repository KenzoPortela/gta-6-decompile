#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458004b0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/142e80b30.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"

void class_146393930::vf1(struct s_140007b80_0 *a2, struct s_140007b80_0 *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    struct class_146600350 *v4;
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(a3->f0x0_64)));
    sub_144ed0120(local_128, 1, ((void *)(a3->f0x8_64)));
    v1 = this->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        v4 = ((struct class_146600350 *)(*(ptr_u *)v2));
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_128))) != 0) break;
        if (v3 == 24) {
            return;
        }
        v2 = ((char *)(v2)) + 24;
        v3 = v3 - 24;
    }
    v5 = ((char *)(v2)) + 8;
    if (v5 != a2) {
        a2->f0x0_64 = *(uint64_u *)v5;
        a2->f0x8_64 = *(uint64_u *)(((char *)(v2)) + 16);
    }
    return;
}
