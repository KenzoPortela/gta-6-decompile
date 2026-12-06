#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142234970.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1422347d0.h"
#include "unsorted/1422d4bd0.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"

int8_t sub_142234970(struct s_142234970_0 *a1)
{
    struct s_142234970_32 *v1;
    uint32_t v2;

    sub_1422349b0();
    sub_1422d4bd0();
    v1 = (struct s_142234970_32 *)a1->f0x20_64;
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 == 0x80000001) {
        SetEvent(v1->f0x8_64);
    }
    return 1;
}

void sub_1422349b0(void)
{
    sub_144fab4b0(0x200000);
    sub_1422347d0(0);
    sub_144da28d0(0x200000); return;
}
