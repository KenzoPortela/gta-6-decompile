#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540abb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1408ac4e0.h"
#include "unsorted/144d9dab0.h"

void sub_14540abb0(struct s_14540abb0_0 *a1, void *a2)
{
    struct s_14540abb0_32 *v1, *v7, *v8, *v9;
    uint64_t v2, v10, v12;
    uint32_t v3, v5;
    uint16_t v4;
    void *v6;
    bool v11;

    v1 = (struct s_14540abb0_32 *)((uint64_t)a2 & 0xffffffffffffc000);
    v2 = v1->f0x0_64;
    for (;;) {
        *(uint32_u *)a2 = v2;
        v3 = (uint32_t)(v2 >> 32) + 1;
        if ((uint16_t)v3 >= a1->f0xb0_16) {
            v4 = 0;
            v5 = 0;
        } else {
            v5 = (uint32_t)(uint64_t)a2 & 0x3fff;
            if ((uint16_t)v3 != 16) {
                v4 = v3;
                goto continue_b3;
            }
            v4 = 16;
            if (v1->f0x22_8 != 0) {
                v6 = (void *)a1 + 80;
                sub_140004b40(v6);
                if (v1->f0x22_8 == 1) {
                    v7 = (struct s_14540abb0_32 *)v1->f0x8_64;
                    v8 = (struct s_14540abb0_32 *)v1->f0x10_64;
                    v8->f0x8_64 = (uint64_t)v7;
                    v7->f0x10_64 = (uint64_t)v8;
                    v9 = (struct s_14540abb0_32 *)a1->f0x70_64;
                    a1->f0x70_64 = (uint64_t)v1;
                    v9->f0x10_64 = (uint64_t)v1;
                    v1->f0x10_64 = (uint64_t)a1 + 104;
                    v1->f0x8_64 = (uint64_t)v9;
                    v1->f0x22_8 = 0;
                }
                sub_144d9dab0(v6);
            }
        }
    continue_b3:
        v10 = v1->f0x0_64;
        v11 = v2 == v10;
        v1->f0x0_64 = v11 ? ((v2 & 0xffff000000000000) | (((uint64_t)v4 << 32) | v5)) + 0x1000000000000 : v10;
        v12 = v11 ? v2 : v10;
        if (v2 != v12) {
            v2 = v12;
        } else {
            break;
        }
    }
    if (v4 == 0) {
        sub_1408ac4e0(a1, v1); return;
    }
    return;
}
