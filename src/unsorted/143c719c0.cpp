#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c719c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a670.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140b402d0.h"
#include "unsorted/141636520.h"
#include "unsorted/143c71ad0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145a4e080.h"

void class_14653ad30::vf31()
{
    struct s_143c719c0_33 *v1;
    struct s_143c719c0_34 *v2;
    uint64_t v3, v4;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_145a4e080(this);
    v1 = (struct s_143c719c0_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v1->f0xb1c_32 = 0;
    v2 = (struct s_143c719c0_34 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
        sub_140b40850(((struct s_14018d860_44 *)(sub_144db7a10(v2->f0x9c_32))), 0);
        v3 = ((uint64_t)(sub_144dc4490(v2->f0x9c_32)));
        if (v3 != 0) {
            v4 = v3 + 0x3d38;
            sub_14000a670(((void *)(v4)), 1, 3);
            sub_14000a670(((void *)(v4)), 0, 3);
            sub_14000a670(((void *)(v4)), 11, 3);
            sub_14000a670(((void *)(v4)), 10, 3);
        }
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_143c71ad0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)v2;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}
