#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145454ca0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140a618e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecc7f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/145eb1d80.h"

void sub_145454ca0(struct s_145454ca0_0 *a1, struct s_145454ca0_1 *a2)
{
    uint64_t v1, v2, v4;
    uint16_t v3;
    uint8_t v5;
    uint32_t v6;
    struct s_145454ca0_32 *v7;

    if (a2 != NULL) {
        a1->f0x18_64 = a2->f0x18_64;
        a1->f0x20_64 = a2->f0x20_64;
        a1->f0xc_16 = (a1->f0xc_32 & 0xfffff000) | ((uint32_t)a2->f0xc_16 & 0xfff);
        a1->f0x8_32 = a2->f0x8_32;
        sub_144fafef0(((struct class_1461ecda0 *)(a2->f0x28_64)));
        v1 = *(uint64_u *)a2->f0x0_64;
        if (v1 != (uint64_t)class_1461ecdb0__deleting_dtor) {
            ((fn_t)v1)(a2, 1); return;
        }
        ((struct class_1461e0340 *)((struct class_1461e0340 *)a2))->dtor();
        sub_144d9c130(((uint64_t)(a2))); return;
    }
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        v3 = a1->f0x10_16;
        if (((uint8_t)v3 & 4) != 0) {
            v4 = sub_144ecc8f0(a1);
            v5 = a1->f0x10_16;
        } else {
            v5 = v3;
            v4 = 0;
        }
        v6 = a1->f0x14_32;
        v7 = (struct s_145454ca0_32 *)sub_140a618e0(2);
        v7->f0x0_64 = v2;
        v7->f0x8_64 = v4;
        v7->f0x10_32 = v6;
        v7->f0x14_8 = v5 & 3;
        v7->f0x15_8 = (v5 >> 6) & 1;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_32 = 0;
    a1->f0xc_16 = a1->f0xc_16 & 0xf000;
    return;
}
