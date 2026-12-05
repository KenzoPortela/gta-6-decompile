#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203c650.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140034db0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/140217050.h"
#include "unsorted/1402f0770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14521d3d0.h"

void class_14647d560::vf1(struct s_14004dc20_0 *a2, struct s_1402018a0_1 *a3)
{
    struct class_1462e6510 *v1;
    struct s_14203c650_32 *v2, *v5;
    struct s_140210930_0 *v3;
    uint64_t v4;
    uint32_t v6;

    sub_140210930(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0x3ad920e5, this->f0x8_8);
    sub_140210930(((struct s_1400199d0_0 *)(a3->f0x50_64)), 0x34538908, this->f0x9_8);
    v1 = (struct class_1462e6510 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    if (class_1462e6510__vf36(v1) == 0) {
        return;
    }
    v2 = (struct s_14203c650_32 *)sub_144f97130(64);
    if (v2 == NULL) {
        v3 = (struct s_140210930_0 *)a3->f0x50_64;
        v4 = 0x31c7fec4;
        v5 = NULL;
    } else {
        sub_14521d3d0(v2, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(v1))) + 136))), 0, 0, 1);
        v3 = (struct s_140210930_0 *)a3->f0x50_64;
        v4 = 0x31c7fec4;
        v5 = v2;
    }
    sub_1402f0770(v3, v4, v5);
    v6 = v2->f0x30_32;
    v2->f0x30_32 = v6 - 1;
    if (v6 == 1) {
        sub_144e3f350(v2);
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}
