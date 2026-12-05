#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145282900.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14044dba0.h"
#include "unsorted/14044dbd0.h"
#include "unsorted/14044dc50.h"
#include "unsorted/14044dcf0.h"
#include "unsorted/142b08d60.h"

void sub_145282900(struct s_14044dba0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    sub_145282990(a1);
    sub_14044dc50(a1);
    sub_14044dba0(a1);
    sub_14044dbd0(a1);
    sub_14044dcf0(a1);
    v1 = 1;
    v2 = 0xfffffffffffffca0;
    do {
        if (!((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 68) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v3 = *(ptr_u *)(g_14ab5d5b0 + v2);
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, a1);
        }
    continue_b2:
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v2 != 0);
    return;
}

void sub_145282990(void *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = 1;
    v2 = 0xfffffffffffffca0;
    do {
        if (!((*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 68) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v3 = *(ptr_u *)(g_14ab5d5b0 + v2);
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, a1);
        }
    continue_b2:
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v2 != 0);
    return;
}
