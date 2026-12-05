#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196a170.h"
#include "unsorted/140019da0.h"
#include "unsorted/140117f00.h"
#include "unsorted/14031f560.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591410.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/141998580.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/145b6fb30.h"

void class_1462f6d60::vf25(uint8_t a2)
{
    struct s_140b844a0_0 *v1;
    struct s_141998580_0 *v2;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    this->vt->vf28__purecall(this, local_28);
    v1 = ((struct s_14050c330_0 *)(*(ptr_u *)local_28));
    if (v1 != NULL) {
        sub_140b844a0(v1, a2);
        v2 = (struct s_141998580_0 *)sub_145b6fb30(this);
        if (v2 != NULL) {
            sub_141998580(v2, v1, 0xffffffff);
        }
        sub_140019da0(this->f0x188_32, &local_30);
        sub_1418e4ea0(&local_2c, &local_30);
        sub_1451d0a60(&local_30, local_2c, *(uint32_u *)&g_14abcc4c4);
        sub_144fefc40(((char *)((void *)this)) + 400, local_30, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        *(uint8_t *)(*(uint64_u *)&g_149e24da8 + 0x82b11) = 1;
    }
    sub_1405932b0(((struct s_14031f560_33 *)(*(uint64_u *)&local_28[8])));
    return;
}
