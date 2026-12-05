#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586bb50.h"
#include "unsorted/140733450.h"
#include "unsorted/140c3b8f0.h"
#include "unsorted/141702310.h"
#include "unsorted/141ce7540.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450bc930.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"

void class_146527990::vf31()
{
    uint64_t v1, v3;
    struct s_14586bb50_33 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    sub_14586bbd0(this);
    v1 = this->f0x10_64 + 156;
    sub_140733830(*(uint32_u *)v1, 22, 1);
    v2 = (struct s_14586bb50_33 *)sub_1450bd950(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0x2248_8 = 1;
    }
    v3 = sub_14526f780(*(uint32_u *)(this->f0x10_64 + 156));
    if (v3 != 0) {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), ((char *)((void *)this)) + 768);
    }
    sub_144ecf9b0(); return;
}

void sub_14586bbd0(struct class_146527990 *a1)
{
    uint16_t v1;

    v1 = a1->f0x244_16;
    if (v1 < 2048) {
        sub_140c3b8f0(v1);
        a1->f0x244_16 = 0xffff;
    }
    return;
}
