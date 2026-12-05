#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b75d0.h"
#include "unsorted/140300830.h"
#include "unsorted/1408e0b80.h"
#include "unsorted/140c5e440.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/1414853d0.h"
#include "unsorted/1414b4240.h"
#include "unsorted/142d09b70.h"
#include "unsorted/1451c4110.h"
#include "unsorted/145309ff0.h"

void sub_1416b75d0(struct s_1416b75d0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x56d1_8 != 0) {
        v1 = 0;
        do {
            sub_1416b7630((void *)a1 + 5328 + (uint64_t)*(uint8_t *)((void *)a1 + v1 + 0x56d2) * 1056);
            v1 = v1 + 1;
        } while (v1 < a1->f0x56d1_8);
    }
    a1->f0x56d1_8 = 0;
    return;
}

uint64_t sub_1416b7630(struct s_1416b7630_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v7;
    uint8_t v4, v6;
    uint32_t v5;
    struct s_140300830_0 *v8;

    v1 = (void *)a1 + 112;
    a1->f0x20_32 = *(uint32_u *)&g_14a955174;
    v2 = sub_1451c4110(v1, 0);
    v3 = sub_1451c4110(v1, 1);
    v4 = v3 != 0;
    if (v2 == 0) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    v5 = a1->f0x3e0_32 & 0x40;
    v6 = v4 | (uint8_t)(v5 >> 6);
    if (v6 == 0) {
        return (v3 & 0xffffffffffffff00) | v6;
    }
    v7 = sub_140d91030(a1, a1->f0x28_32, 1);
    a1->f0x58_64 = v7;
    if (v7 == 0) {
        return sub_145309ff0(a1, 13);
    }
    if ((uint8_t)sub_1414853d0(v1) != 0) {
        v8 = (struct s_140300830_0 *)a1->f0xc0_64;
        if (v8 != NULL) {
            sub_140300830(v8, v1);
        }
    }
    sub_1414b4240(a1->f0x58_64, v1);
    sub_140d90ff0(v1, 0, a1->f0x58_64);
    return sub_142d0b3b0(a1->f0x58_64, (void *)a1 + 432, v1, (uint8_t)(v5 >> 6));
}
