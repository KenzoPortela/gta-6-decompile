#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413fe190.h"
#include "unsorted/144d9a260.h"

int8_t sub_1413fe190(struct s_1413fe190_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0xc8_64;
    v2 = a1->f0xc4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(v1 + v3) == (uint32_t)a2) {
                return 0;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
    }
    if (v2 != a1->f0xc0_32) {
        v4 = v2;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = a1->f0xc4_32;
        if (v6 != 0) {
            memcpy(v1, a1->f0xc8_64, (uint64_t)v6 << 2);
        }
        v7 = a1->f0xc8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0xc8_64 = (uint64_t)v1;
        a1->f0xc0_32 = v5;
        v4 = a1->f0xc4_32;
        a2 = (uint32_t)a2;
    }
    a1->f0xc4_32 = (uint32_t)v4 + 1;
    *(uint32_u *)(v1 + (v4 << 2)) = a2;
    a1->f0x104_8 = 1;
    return 1;
}
