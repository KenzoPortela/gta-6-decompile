#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be5890.h"
#include "unsorted/14006fe50.h"

uint64_t sub_143be5890(struct s_143be5890_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v9;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 24;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + v3 - 4) == a2) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return v1;
        }
        v3 = v3 + 24;
    }
    if ((uint64_t)v2 + (uint64_t)(uint32_t)v4 * 24 + 24 == (uint64_t)v2 + (uint64_t)v1 * 24) {
        v5 = v1;
    } else {
        do {
            v6 = v2 + v3;
            *(uint32_u *)(v6 - 20) = 0;
            v7 = *(uint64_u *)v6;
            if ((((uint32_t)v7 > 3) | ((uint32_t)(v7 >> 32) == 0)) != 0) {
                v8 = v7;
            } else {
                memcpy(v6 - 16, v6 + 8, (uint64_t)(uint32_t)(v7 >> 32) << 2);
                v8 = *(uint64_u *)v6;
            }
            *(uint64_u *)(v6 - 24) = v8;
            *(uint64_u *)v6 = 3;
            *(uint32_u *)(v6 - 4) = *(uint32_u *)(v6 + 20);
            v3 = v3 + 24;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
        v5 = a1->f0x1c_32;
        v2 = (void *)a1->f0x20_64;
    }
    v9 = v5 - 1;
    a1->f0x1c_32 = v9;
    *(uint64_u *)(v2 + (uint64_t)v9 * 24) = 3;
    return (uint64_t)v9 * 3;
}
