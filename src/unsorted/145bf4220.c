#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf4220.h"
#include "unsorted/140030e90.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14039a280.h"
#include "unsorted/143ed4f80.h"
#include "unsorted/144088db0.h"
#include "unsorted/144d9a260.h"

void sub_145bf4220(void *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = *(uint16_u *)&g_1499a7a02;
    if (v1 != *(uint16_u *)&g_1499a7a00) {
        v2 = v1;
    } else {
        sub_145bf42a0((uint16_t)((v1 > 1 ? (uint32_t)v1 >> 1 : 1) + v1));
        v2 = *(uint16_u *)&g_1499a7a02;
    }
    v3 = *(ptr_u *)&g_1499a7a08;
    *(uint16_u *)&g_1499a7a02 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(uint64_u *)a1;
        v5 = v3 + ((uint32_t)(uint16_t)v2 << 5);
        *(uint64_u *)(v5 + 8) = 0;
        *(uint32_u *)v5 = 0;
        *(uint64_u *)(v5 + 16) = v4;
        *(uint8_t *)(v5 + 24) = 1;
    }
    return;
}

void sub_145bf42a0(uint16_t a1)
{
    struct s_145bf42a0_32 *v1, *v5;
    uint16_t v2;
    struct s_145bf42a0_33 *v3, *v6;
    uint64_t v4, v7, v8, v11;
    void *v9, *v10;

    v1 = (struct s_145bf42a0_32 *)sub_144d9c140(8, (uint32_t)a1 << 5);
    v2 = *(uint16_u *)&g_1499a7a02;
    v3 = *(ptr_u *)&g_1499a7a08;
    if (v2 != 0) {
        v4 = (uint32_t)v2 << 5;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x0_32 = 0;
                sub_143ed6010(v5, v6);
                v5->f0x18_8 = v6->f0x18_8;
                v5->f0x10_64 = v6->f0x10_64;
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint16_u *)(v9 + 2) = 0;
            v10 = v9 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint16_u *)v9 = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 32;
        } while (v4 != v8);
        v3 = *(ptr_u *)&g_1499a7a08;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1499a7a08 = v1;
    *(uint16_u *)&g_1499a7a00 = a1;
    return;
}
