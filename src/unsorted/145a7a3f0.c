#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a7a3f0.h"
#include "unsorted/140004380.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/140651480.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14121cce0.h"
#include "unsorted/141706660.h"
#include "unsorted/142dbeb80.h"
#include "unsorted/1450001a0.h"

void sub_145a7a3f0(struct s_145a7a3f0_0 *a1)
{
    sub_145a7a410(a1->f0x8_64);
    sub_141706670(a1); return;
}

void sub_145a7a410(uint64_t a1)
{
    void *v1, *v5;
    uint32_t v2;
    struct s_145a7a410_32 *v3;
    uint64_t v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_1450001a0(v2) != 0) {
        sub_14121cce0(sub_1406e43d0(v2), 0x82b5cb06, 1); return;
    }
    v3 = (struct s_145a7a410_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 38, 0, 1, 5);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x70_64;
    v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
    if (v4 != 0) {
        ((fn_t)v4)(v5);
    }
    if (v5 != NULL) {
        *(ptr_u *)(v5 + 8) = v1;
    }
    v3->f0x60_64 = (uint64_t)sub_142dbeb80;
    v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    v3->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
