#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420809a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14013b010.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1453f8770.h"

void sub_1420809a0(uint64_t a1)
{
    struct s_1420809a0_32 *v1;
    struct s_1420809a0_33 *v2;
    struct s_1420809a0_34 *v3;
    struct s_1420809a0_35 *v4;

    v1 = (struct s_1420809a0_32 *)sub_144e258f0(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420809a0_33 *)v1->f0x170_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1420809a0_34 *)v2->f0x450_64;
    if (v3 == NULL) {
        return;
    }
    for (;;) {
        v4 = (struct s_1420809a0_35 *)v3->f0x100_64;
        if (v4 != NULL && v4->f0x156_8 == 2) {
            sub_1453f8770(v4, &g_14ab440c8);
        }
        v3 = (struct s_1420809a0_34 *)v3->f0x438_64;
        if (v3 == NULL) break;
    }
    return;
}
