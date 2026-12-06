#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591b8e0.h"
#include "unsorted/140004330.h"
#include "unsorted/140069d60.h"
#include "unsorted/141460120.h"
#include "unsorted/141cc17b0.h"
#include "unsorted/142f567c0.h"

struct s_140004330_32 *class_14666e300::vf31()
{
    struct s_14591b8e0_16 *v1;

    sub_14591b910(this);
    v1 = (struct s_14591b8e0_16 *)sub_141460980(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 | 2;
    }
    return v1;
}

void sub_14591b910(struct class_14666e300 *a1)
{
    struct s_14591b910_32 *v1;

    v1 = (struct s_14591b910_32 *)sub_141cc1a20(a1);
    if (v1 != NULL) {
        sub_142f567c0(v1->f0x88_32, a1->f0x1c8_32);
    }
    a1->f0x1c8_32 = 0x3fff;
    return;
}
