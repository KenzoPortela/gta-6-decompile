#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144549870.h"
#include "unsorted/1417b2710.h"
#include "unsorted/144e659e0.h"

int32_t sub_144549870(struct class_14662c020 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v6, *v7;
    uint64_t v5;
    uint8_t v8;

    v1 = a1->f0x6c_32;
    if (v1 == a1->f0x68_32) {
        v2 = v1;
    } else {
        v3 = (void *)a1 + (uint64_t)v1 * 40;
        a1->f0x6c_32 = v1 + 1;
        v4 = v3 + 112;
        *(uint128_u *)v4 = 0;
        v5 = sub_144e65ca0(v3 + 128, 0xffffffff);
        *(uint32_u *)(v3 + 132) = 0;
        v6 = v3 + 136;
        *(uint16_u *)v6 = *(uint16_u *)v6 | 0x7ff;
        v7 = v3 + 138;
        v8 = (*(uint8_t *)v7 & 0xe0) | 0xf;
        *(uint8_t *)v7 = v8;
        *(uint64_u *)(v3 + 140) = 0xffffffff00000000;
        *(uint16_u *)(v3 + 148) = 0;
        *(ptr_u *)v4 = a2;
        v2 = (v5 & 0xffffffffffffff00) | v8;
    }
    return v2;
}
