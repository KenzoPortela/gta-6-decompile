#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a2190.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1456a2220.h"

void sub_1456a2190(struct s_1456a2190_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_1456a21e0(a1);
    v1 = a1->f0x88_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x80_64;
    if (v2 == 0) {
        ((fn_t)v1)(a1, a2); return;
    }
    ((fn_t)v1)(v2, a1, a2); return;
}

void sub_1456a21e0(struct s_1456a21e0_0 *a1)
{
    a1->f0xda_16 = 256;
    a1->f0xdc_8 = 0;
    if (a1->f0xb0_64 != 0) {
        sub_1405bece0(a1->f0xb8_64, 0x4526fce9);
    }
    sub_1456a2220(a1); return;
}
