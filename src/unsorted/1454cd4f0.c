#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cd4f0.h"
#include "unsorted/1404e1940.h"
#include "unsorted/1404e19d0.h"
#include "unsorted/140ed3140.h"
#include "unsorted/14129ffd0.h"
#include "unsorted/1421264b0.h"

void sub_1454cd4f0(struct s_1454cd4f0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2, v9, v10;
    struct s_1454cd4f0_32 *v3, *v6, *v11;
    struct s_1404e1970_0 *v4;
    uint32_t v5;
    bool v7;
    uint64_t v8;

    v1 = a1->f0x54_8;
    if (((~v1 | (uint8_t)a2) & 1) == 0) {
        if ((v1 & 2) != 0) {
            sub_14129ffd0(a1->f0x40_64);
            v2 = a1->f0x54_8;
            a2 = (uint32_t)a2;
        } else {
            v2 = v1;
        }
        if ((v2 & 0xc) != 4) {
            a1->f0x54_8 = (a1->f0x54_8 & 0xfe) | (uint8_t)a2;
            return;
        }
        v3 = (struct s_1454cd4f0_32 *)a1->f0x40_64;
        v4 = (struct s_1404e1970_0 *)v3->f0xd0_64;
        sub_1404e1940(v3->f0xcc_32, v4);
        v5 = a2;
    } else {
        if (((~(uint8_t)a2 | v1) & 1) != 0) {
            a1->f0x54_8 = (a1->f0x54_8 & 0xfe) | (uint8_t)a2;
            return;
        }
        v6 = (struct s_1454cd4f0_32 *)a1->f0x40_64;
        v7 = (v6->f0x204_8 & 0x18) == 0;
        v8 = (uint64_t)v6 + ((uint64_t)v7 << 1) + 517;
        *(uint8_t *)v8 = *(uint8_t *)v8 | (uint8_t)(v7 ? (uint32_t)16 : 2);
        v9 = a1->f0x54_8;
        if ((v9 & 2) == 0) {
            v10 = v9;
        } else {
            v11 = (struct s_1454cd4f0_32 *)a1->f0x40_64;
            sub_140ed3140(v11->f0x8c_32, v11->f0x90_64, a1->f0x38_64);
            v10 = a1->f0x54_8;
            a2 = (uint32_t)a2;
        }
        if ((v10 & 0xc) != 4) {
            a1->f0x54_8 = (a1->f0x54_8 & 0xfe) | (uint8_t)a2;
            return;
        }
        sub_1404e19d0(a1->f0x40_64, a1->f0x38_64);
        v5 = a2;
    }
    a2 = v5;
    a1->f0x54_8 = (a1->f0x54_8 & 0xfe) | (uint8_t)a2;
    return;
}
