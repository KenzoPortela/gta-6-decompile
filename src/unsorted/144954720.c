#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144954720.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14012c1f0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144e3b430.h"

uint64_t sub_144954720(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144954720_34 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_144954720_33 *v5;
    struct s_144954720_35 *v6;
    uint16_t v7;
    uint8_t local_18[6];

    v1 = a1 == 0;
    if ((((uint32_t)(a1 >> 32) == 0x7fffffff) | v1) != 0) {
        v2 = (struct s_144954720_34 *)((rax & 0xffffffffffffff00) | v1);
        *(uint32_u *)a2 = a1;
        return (uint64_t)v2;
    }
    sub_144e3ba40(a1, local_18);
    v3 = *(uint32_u *)local_18;
    v2 = (struct s_144954720_34 *)(uint64_t)((uint32_t)(uint16_t)v3 << 4);
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        a1 = 0;
    } else {
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) {
            a1 = 0;
        } else {
            v2 = (struct s_144954720_34 *)v5->f0x8_64;
            v6 = (struct s_144954720_35 *)v2->f0x20_64;
            if (v6 == NULL) {
                a1 = 0;
            } else {
                if (v6->f0x10_8 != 6) {
                    a1 = v6->f0x18_32;
                    *(uint32_u *)a2 = a1;
                    return (uint64_t)v2;
                }
                v7 = *(uint16_u *)&local_18[4];
                if (v7 == 0xfffe) {
                    a1 = v6->f0x18_32;
                    *(uint32_u *)a2 = a1;
                    return (uint64_t)v2;
                }
                v2 = (struct s_144954720_34 *)sub_1403dc2f0(v5, v7);
                if ((uint16_t)(uint64_t)v2 == 0xffff) {
                    a1 = 0;
                    *(uint32_u *)a2 = a1;
                    return (uint64_t)v2;
                }
                if ((uint16_t)(uint64_t)v2 >= v6->f0x9a_16) {
                    a1 = 0;
                    *(uint32_u *)a2 = a1;
                    return (uint64_t)v2;
                }
                v2 = (struct s_144954720_34 *)(uint64_t)(uint16_t)(uint64_t)v2;
                v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v2 << 3));
                if (v6 == NULL) {
                    a1 = 0;
                    *(uint32_u *)a2 = a1;
                    return (uint64_t)v2;
                }
                a1 = v6->f0x18_32;
            }
        }
    }
    *(uint32_u *)a2 = a1;
    return (uint64_t)v2;
}
