#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14439da70.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1408b82f0.h"
#include "unsorted/140ee75a0.h"
#include "unsorted/14111ba00.h"
#include "unsorted/14133d110.h"
#include "unsorted/144f83050.h"

uint64_t sub_14439da70(struct s_14439da70_0 *a1)
{
    struct s_14439da70_32 *v1;
    uint32_t v2, v5, v8;
    void *v3, *v9, *v11;
    uint64_t v4, v10, v12;
    struct s_14439da70_33 *v6;
    struct s_14439da70_34 *v7;

    v1 = *(ptr_u *)&g_149ab13a0;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 53;
    }
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = 0;
        do {
            v5 = (*(uint32_u *)(v3 + v4 + 16) >> 24) & 1;
            if ((uint8_t)sub_144f830d0((uint8_t)v5) == 0) {
                return v5 | 0x30;
            }
            v4 = v4 + 80;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v4);
    }
    v6 = *(ptr_u *)&g_149ab1460;
    if (v6->f0xc_32 - v6->f0x10_32 < a1->f0x3c_32) {
        return 54;
    }
    v7 = *(ptr_u *)&g_149ab1468;
    if (v7->f0xc_32 - v7->f0x10_32 < a1->f0x4c_32) {
        return 55;
    }
    v8 = a1->f0x5c_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)a1->f0x60_64;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v9 + v10);
        if (v11 != NULL) {
            v12 = VCALL(v11, 7)(v11);
            if ((uint32_t)v12 != 0) {
                return v12;
            }
        }
        v10 = v10 + 8;
    } while ((uint64_t)v8 << 3 != v10);
    return 0;
}
