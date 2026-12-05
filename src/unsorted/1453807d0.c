#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453807d0.h"
#include "unsorted/14082c530.h"

void sub_1453807d0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t rbx;
    int32_t v1;
    uint32_t v2, v5, v8, v10;
    void *v3, *v7, *v9;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_148982224;
    if (v1 < 1) {
        return;
    }
    v2 = a1 & 0x3fffff;
    v3 = *(ptr_u *)&g_148982228;
    v4 = (int64_t)v1 * 80 - 16;
    v5 = v1;
    v6 = v1;
    for (;;) {
        v7 = v3 + v4;
        v8 = *(uint32_u *)v7 & 0x3fffff;
        if (v8 == 0x3fffff) {
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
        } else {
            rbx = (uint32_t)((rsi & 0xffffffffffffff00) | ((v2 == v8) & (v2 != 0x3fffff)));
        }
        if ((uint8_t)rbx == 0) goto continue_b5;
        if (v6 != v5) {
            v9 = v3 + (uint64_t)(v5 - 1) * 80;
            *(uint128_t *)(v7 - 64) = *(uint128_t *)v9;
            *(uint128_t *)(v7 - 48) = *(uint128_t *)(v9 + 16);
            *(uint64_u *)(v7 - 3) = *(uint64_u *)(v9 + 61);
            *(v256_u *)(v7 - 32) = *(v256_u *)(v9 + 32);
            v5 = *(uint32_u *)&g_148982224;
            v3 = *(ptr_u *)&g_148982228;
        }
        v10 = v5 - 1;
        *(uint32_u *)&g_148982224 = v10;
        v5 = v10;
    continue_b5:
        if (v6 > 1) {
            v4 = v4 - 80;
            rsi = v6;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}
