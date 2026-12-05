#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb5060.h"
#include "unsorted/14002d460.h"
#include "unsorted/140c8c650.h"
#include "unsorted/144cb56c0.h"
#include "unsorted/1451a3940.h"

void sub_144cb5060(struct s_144cb5060_0 *a1, struct s_144cb5060_1 *a2, uint32_t a3)
{
    struct s_144cb5060_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5060_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56c0(v1->f0xbe_8);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}
