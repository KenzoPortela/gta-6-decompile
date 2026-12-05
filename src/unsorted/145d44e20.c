#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d44e20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140118560.h"
#include "unsorted/1415f0d80.h"

uint64_t sub_145d44e20(struct s_145d44e20_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v5, *v6;
    struct s_145d44e20_32 *v4;
    uint8_t v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1415f2380(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(ptr_u *)a2;
        v5 = v3 + (uint64_t)(uint32_t)v2 * 10;
        *(uint64_u *)v5 = 0;
        v6 = v5 + 8;
        *(uint16_u *)v6 = 0;
        if (v4 == NULL) {
            v2 = (uint64_t)v4;
        } else {
            v7 = v4->f0x13_8;
            *(uint8_t *)v6 = v7;
            v2 = ((uint64_t)v4 & 0xffffffffffffff00) | v7;
        }
    }
    return v2;
}
