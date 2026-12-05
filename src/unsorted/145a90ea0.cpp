#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a90ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14020c490.h"
#include "unsorted/140440d80.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405c6480.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1418b5bc0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"

void sub_145a90ea0(struct class_1466712d0 *a1)
{
    struct s_145a90ea0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    struct s_145a90ea0_33 *v4;
    uint32_t v5;
    struct class_14651ad40 *v6;
    uint128_t local_38;

    v1 = (struct s_145a90ea0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = sub_140440d80(v1);
    } else {
        v4 = (struct s_145a90ea0_33 *)sub_144ecfea0(((void *)(v2)));
        v5 = v4->f0x10_32;
        local_38 = *(uint128_t *)v4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v5, 1,   &v3);
    }
    v6 = (struct class_14651ad40 *)sub_14130ca10();
    ((struct class_14651ad40 *)(v6))->ctor(((struct s_14040bfb0_1 *)(&g_14a954e40)), v3, 1, 0x3f000000, 1, 0);
    v6->f0x2a8_8 = v6->f0x2a8_8 | 0x20;
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v6)), 0); return;
}
