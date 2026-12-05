#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ec210.h"
#include "unsorted/140073030.h"
#include "unsorted/140095a70.h"
#include "unsorted/140523030.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"

uint64_t sub_1452ec210(struct class_146501de0 *a1)
{
    uint64_t v1, v5;
    uint8_t v2;
    struct s_1452ec210_32 *v3;
    struct s_1452ec210_33 *v4;

    v1 = sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v1 != 0) {
        a1->f0x9b_8 = a1->f0x9b_8 & 0xf7;
        return v1;
    }
    v2 = a1->f0x9a_8 & 0x7f;
    if (v2 == 4) {
        v1 = (v1 & 0xffffffffffffff00) | v2;
        a1->f0x9b_8 = a1->f0x9b_8 & 0xf7;
        return v1;
    }
    v3 = (struct s_1452ec210_32 *)sub_144e91330(a1);
    if (v3 == NULL) {
        v1 = 0;
    } else {
        v4 = (struct s_1452ec210_33 *)v3->f0x10_64;
        v5 = sub_1405234a0(v4->f0x10_64, v4->f0x18_16);
        v1 = (v5 & 0xffffffffffffff00) | (uint8_t)((v5 != 0) << 3);
    }
    a1->f0x9b_8 = (a1->f0x9b_8 & 0xf7) | (uint8_t)v1;
    return v1;
}
