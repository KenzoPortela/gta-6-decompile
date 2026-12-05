#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586ce30.h"
#include "unsorted/140080df0.h"
#include "unsorted/140ba38d0.h"
#include "unsorted/140ba38e0.h"
#include "unsorted/140ba38f0.h"
#include "unsorted/144f11ef0.h"

void sub_14586ce30(uint32_t a1)
{
    struct s_14586ce30_32 *v1;

    v1 = (struct s_14586ce30_32 *)sub_144f12500(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14586ce60(v1->f0x9c0_64); return;
}

void sub_14586ce60(struct s_14586ce60_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_140ba38e0(a1);
    a1->f0x50_32 = 2;
    sub_140ba38f0(a1);
    sub_140ba38d0(a1); return;
}
