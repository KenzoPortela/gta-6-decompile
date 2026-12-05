#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e236a0.h"
#include "unsorted/140340570.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e236f0.h"

int8_t sub_144e236a0(void *a1)
{
    uint64_t v1;
    bool v2;
    struct s_144e236a0_32 *v3;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 40);
    v2 = v1 == (uint64_t)sub_144df8430;
    if (v2 || v2 || v1 == (uint64_t)sub_144df8430) {
        v3 = a1 + 24;
    } else {
        v3 = (struct s_144e236a0_32 *)((fn_t)v1)(a1, sub_144df8430);
    }
    return sub_144e236f0(v3->f0x22_8);
}
