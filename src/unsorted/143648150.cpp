#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143648150.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/1430524f0.h"
#include "unsorted/1453de320.h"

void class_14647d620::vf1(uint64_t a2, struct s_140057c80_38 *a3, struct s_1402018a0_1 *a4)
{
    uint32_t v1, v3, v6, v8;
    struct s_1453de340_3 *v2;
    struct s_1453de340_3 *v4;
    struct s_140210930_0 *v5;
    bool v7;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1453de340_3 *)sub_1402a23d0(v1, 0x6f0783f5);
    }
    v3 = this->f0xc_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1453de340_3 *)sub_1402a23d0(v3, 0x6f0783f5);
    }
    if (((uint64_t)v2 | (uint64_t)v4) == 0) {
        return;
    }
    v5 = (struct s_140210930_0 *)a4->f0x50_64;
    v6 = a3->f0x1c_32;
    v7 = v2 == NULL;
    if ((v7 | (v4 == NULL)) != 0) {
        if (v7) {
            sub_140210950(v5, v6, 0x85ddf480);
            sub_140a0d870(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0xcc900d8c, v4); return;
        }
        sub_140210950(v5, v6, 0x223760a8);
    } else {
        sub_140210950(v5, v6, 0x7acb4c40);
        sub_140a0d870(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0xcc900d8c, v4);
    }
    sub_140a0d870(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x37d71ee, v2);
    v8 = this->f0x10_32;
    if (v8 != 0) {
        sub_140210950(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0xddecf2ea, v8);
        sub_140210930(((struct s_1400199d0_0 *)(a4->f0x50_64)), 0x8e493fb2, this->f0x14_8); return;
    }
    return;
}
