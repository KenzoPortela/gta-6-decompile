#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a76ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155f70.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14067e460.h"
#include "unsorted/1437f4b70.h"
#include "unsorted/145049640.h"

void sub_145a76ac0(struct s_145a76ac0_0 *a1)
{
    struct s_1437fd320_0 *v1;

    if ((uint8_t)sub_14067e470(a1) == 2) {
        sub_140157070(a1->f0x9c_32); return;
    }
    sub_145a76b20(*(uint64_u *)&g_14ab56e30, a1);
    v1 = (struct s_1437fd320_0 *)sub_145049640(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1437fd320(v1); return;
    }
    return;
}

void sub_145a76b20(struct class_1465a8b10 *a1, struct s_145a76b20_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 21, 1, 0, 0, 1, 5);
    return;
}
