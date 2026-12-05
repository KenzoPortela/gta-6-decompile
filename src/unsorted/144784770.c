#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144784770.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1453b1e80.h"

int8_t sub_144784770(struct class_1466784a0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_18[8];

    sub_1453b1e80(a1->f0xd4_32, a1->f0xd8_64, local_18, a2);
    if (*(uint8_t *)local_18 == 1) {
        v1 = *(uint32_u *)&local_18[4];
        if (v1 <= a1->f0xd4_32 - 1) {
            return *(uint64_u *)(a1->f0xd8_64 + (uint64_t)v1 * 72 + 24) == 0;
        }
    }
    return 0;
}
