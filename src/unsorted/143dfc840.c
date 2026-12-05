#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dfc840.h"
#include "unsorted/140095400.h"

void sub_143dfc840(struct s_143dfc840_0 *a1)
{
    int64_t v1;
    uint64_t v2, v3;

    v1 = *(int64_u *)*(uint64_u *)a1->f0x0_64 / 3600000;
    v2 = mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab);
    v3 = (v2 >> 2) + (v2 >> 63);
    *(uint64_u *)a1->f0x8_64 = v1 - ((v3 << 3) + (v3 << 4));
    return;
}
