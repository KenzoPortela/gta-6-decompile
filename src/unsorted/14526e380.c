#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14526e380.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/140437720.h"
#include "unsorted/140437790.h"
#include "unsorted/140437800.h"
#include "unsorted/144f982f0.h"
#include "unsorted/14526e410.h"
#include "unsorted/14526e4b0.h"

int8_t sub_14526e380(struct s_14526e380_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    void *v3;
    uint8_t v5, v7;
    uint128_t local_28;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = sub_144f982f0(v1);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    v3 = (void *)(sub_14526e4b0() + 16);
    local_28 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    a1->f0x14_32 = (uint32_t)sub_14526e410(&local_28, v3);
    sub_140437800(a1);
    a1->f0x19d4_8 = 0;
    v4 = sub_140437790(a1);
    v5 = (a1->f0x19d7_8 & 0xef) | ((uint8_t)v4 << 4);
    a1->f0x19d7_8 = v5;
    v6 = sub_140437720(a1);
    v7 = (uint8_t)v6 << 5;
    a1->f0x19d7_8 = (v5 & 0xdf) | v7;
    return (v6 & 0xffffffffffffff00) | v7;
}
