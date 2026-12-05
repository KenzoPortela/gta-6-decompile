#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212ab90.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401ef610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3b430.h"

uint64_t sub_14212ab90(struct s_14212ab90_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5;
    uint32_t v3, v4, v6;
    uint64_t v7;
    struct s_144e3b980_0 *v8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x4_32;
    if (v3 == a1->f0x0_32) {
        v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5));
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, a1->f0x8_64, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5));
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v4;
        v8 = (struct s_144e3b980_0 *)(uint64_t)a1->f0x4_32;
    } else {
        v8 = (struct s_144e3b980_0 *)(uint64_t)v3;
        v5 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = (uint64_t)v8 + 1;
    if (v5 != NULL) {
        v8 = (struct s_144e3b980_0 *)sub_144e3b980(v5 + (uint64_t)(uint32_t)(uint64_t)v8 * 40, a2, *(uint32_u *)a3, *(uint32_u *)a4, *(uint32_u *)v1, *(uint64_u *)v2);
    }
    return (uint64_t)v8;
}
