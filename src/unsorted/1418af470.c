#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418af470.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404b8950.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1465d9560__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1418af470_32 *v1;
    struct s_1418af4b0_0 *v2;

    v1 = (struct s_1418af470_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1418af4b0_0 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1418af4b0(v2); return;
        }
    }
    return;
}

void sub_1418af4b0(struct s_1418af4b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    sub_1404b8950(sub_144e6e9f0(v1), 0x9517e7fa, (void *)a1 + 0x10d28, 0x8000); return;
}
