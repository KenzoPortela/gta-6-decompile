#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd32b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140733450.h"

void sub_141fd32b0(struct s_141fd32b0_0 *a1)
{
    struct s_141fd32b0_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32;
    v3 = (void *)v1->f0x0_64;
    a1->f0x130c_32 = 0;
    sub_140733830(*(uint32_u *)(v3 + v2 + 156), 0, 1); return;
}
