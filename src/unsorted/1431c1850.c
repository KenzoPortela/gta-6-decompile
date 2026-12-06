#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c1850.h"
#include "unsorted/14004b660.h"
#include "unsorted/1401ff730.h"
#include "unsorted/142002fe0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145584bc0.h"

uint64_t sub_1431c1850(struct class_1463d6000 *a1)
{
    struct s_145584bc0_0 *v1;

    v1 = (struct s_145584bc0_0 *)sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_145584bc0_0 *)sub_1402007f0(v1, 0, 4, 0xa282db1f, 0x3f800000, 0);
        a1->f0x18_8 = 1;
    }
    return (uint64_t)v1;
}
