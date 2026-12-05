#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141431550.h"
#include "unsorted/140001000.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/140c33a60.h"
#include "unsorted/145518aa0.h"

void sub_141431550(struct s_141431550_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint16_t v3;
    uint16_t local_2a;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint16_u *)((void *)a1 + v2 + 20);
        local_2a = v3;
        if (v3 <= 2047) {
            sub_1414315c0(*(uint64_u *)&g_14924f9a0, &local_2a, a2, a1->f0x8_64 & 0xfffffffffffffff0);
        }
        v2 = v2 + 2;
    } while ((uint64_t)((int64_t)v1 << 1) != v2);
    return;
}

void sub_1414315c0(struct class_1465261c0 *a1, void *a2, uint8_t a3, struct s_145518aa0_0 *a4)
{
    uint64_t v1, v2, v3;

    *(uint8_t *)(a1->f0x20_64 + (uint64_t)*(uint16_u *)a2 * 1696 + 1684) = a3;
    v1 = a1->f0x20_64 + (uint64_t)*(uint16_u *)a2 * 1696 + 1664;
    v2 = *(uint64_u *)v1;
    if ((v2 >> 20) & 1 || a3 == 0) {
        v3 = 0;
    } else {
        v3 = (uint64_t)((uint8_t)sub_145518aa0(a4) ^ 1) << 32;
    }
    *(uint64_u *)v1 = (v2 & 0xfffffffeffffffff) | v3;
    return;
}
