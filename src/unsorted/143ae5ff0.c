#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae5ff0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402b17b0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145310cd0.h"

void sub_143ae5ff0(struct s_143ae5ff0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1451f3820_0 *v1;
    struct s_143ae5ff0_32 *v2;
    struct s_143ae5ff0_33 *v3;

    v1 = (struct s_1451f3820_0 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ae5ff0_32 *)sub_145310cd0(a1->f0x8_64);
    v3 = (struct s_143ae5ff0_33 *)v2->f0x38_64;
    if (v3 != NULL && v3->f0x8_64 == (uint64_t)v1) {
        sub_1451f3770(v3, *(uint64_u *)(v2->f0x20_64 + 8), (a3 & 0xffffffffffffff00) | 1);
        v3->f0x154_8 = v3->f0x154_8 | 8;
        v3->f0x18_8 = v3->f0x18_8 | 0x40;
        sub_1402b17b0(v3);
        v1 = (struct s_1451f3820_0 *)a1->f0x58_64;
    }
    sub_1451f3820(v1, 1);
    a1->f0x58_64 = 0;
    return;
}
