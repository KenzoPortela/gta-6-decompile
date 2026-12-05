#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c8cd30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14275b420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bded40.h"

int8_t sub_142c8cd30(uint64_t a1, uint64_t a2)
{
    sub_142c8cd50(*(uint64_u *)&g_14a9ec930, a2);
    return 1;
}

void sub_142c8cd50(struct s_142c8cd50_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145bded40(a1, a2); return;
}
