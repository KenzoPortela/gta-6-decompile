#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203c9f0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140034db0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140075a70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402f0770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f360.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14521d3d0.h"

void class_146483870::vf1(struct s_140051d40_34 *a2, struct s_1402018a0_1 *a3)
{
    struct s_14203c9f0_32 *v1, *v4;
    struct s_1402f0770_0 *v2;
    uint64_t v3;
    struct s_144e3f3b0_1 *v5;
    uint32_t v6;

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_14203c9f0_32 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = (struct s_1402f0770_0 *)a3->f0x50_64;
        v3 = this->f0x8_32;
        v4 = NULL;
    } else {
        v5 = ((struct s_140075a70_38 *)(*(ptr_u *)(sub_144db7870(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0))) + 464) + 8)))) + 136)));
        sub_14521d3d0(v1, v5, 0, 0, 1);
        v2 = (struct s_1402f0770_0 *)a3->f0x50_64;
        v3 = this->f0x8_32;
        v4 = v1;
    }
    sub_1402f0770(v2, v3, v4);
    v6 = v1->f0x30_32;
    v1->f0x30_32 = v6 - 1;
    if (v6 == 1) {
        sub_144e3f350(v1);
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
