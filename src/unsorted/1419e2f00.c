#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e2f00.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1406817a0.h"
#include "unsorted/141810d40.h"

void sub_1419e2f00(struct s_1419e2f00_0 *a1, struct s_1419e2f00_1 *a2)
{
    int32_t v1, v5, v6;
    void *v2, *v9;
    uint64_t v3, v8, v10, v11;
    uint32_t v4, v7;
    bool v12;

    a1->f0x4d0_32 = 0;
    v1 = a2->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 1172;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a2 + v3);
        if (v4 != 0) {
            v5 = a1->f0x4d0_32;
            a1->f0x4d0_32 = v5 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v5 << 2) + 1172) = v4;
        }
        v3 = v3 + 4;
    } while ((uint64_t)((int64_t)v1 << 2) != v3);
    v6 = a1->f0x4d0_32;
    if (v6 < 1) {
        return;
    }
    v7 = *(uint32_u *)&g_148761134;
    v8 = (int64_t)v6 << 2;
    v9 = v2;
    v10 = v8;
    while (v7 == *(uint32_u *)v9) {
        if (v10 == 4) {
            v9 = (void *)a1 + v8 + 1172;
            break;
        }
        v9 = v9 + 4;
        v10 = v10 - 4;
    }
    v11 = a1->f0x5f0_64;
    v12 = (uint64_t)v9 == (uint64_t)v2 + v8;
    if ((uint8_t)v12 != (uint8_t)(((uint32_t)v11 >> 24) & 1)) {
        a1->f0x5f0_64 = ((uint32_t)v12 << 24) | (v11 & 0xfffffffffeffffff);
    }
    return;
}
