#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c31e0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/14458a550.h"
#include "unsorted/145159190.h"

int32_t sub_1445c31e0(struct s_145159650_0 *a1)
{
    struct s_1445c31e0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1445c31e0_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    v2 = sub_14458a550(v1);
    v3 = v1->f0x18_64;
    v1->f0x18_64 = v3 - 1;
    if (v3 == 1) {
        sub_1402bd1e0(v1);
        v2 = (uint32_t)v2;
    }
    return v2;
}
