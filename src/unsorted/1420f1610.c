#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f1610.h"
#include "unsorted/14140b970.h"
#include "unsorted/14193c4b0.h"

int8_t sub_1420f1610(struct s_1420f1610_0 *a1, struct s_1420f1610_1 *a2)
{
    uint32_t v1;
    struct s_1420f1610_32 *v2, *v5;
    void *v3;
    uint64_t v4;
    uint8_t v6;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)a2->f0x8_64;
        v4 = 0;
        v5 = NULL;
        do {
            v2 = *(ptr_u *)(v3 + (v4 << 3));
            v4 = v4 + 1;
            v2->f0x20_64 = (uint64_t)v5;
            v5 = v2;
        } while (v1 != v4);
    }
    sub_14140b970(a1, a2);
    v6 = a2->f0x4_8;
    a1->f0x22_8 = v6;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_64 = (uint64_t)v2;
    return v6;
}
