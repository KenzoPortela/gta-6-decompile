#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14270cd00.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141aec700.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145310bd0.h"

struct class_146269520 *class_146269520::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_145310bd0_0 *v1;
    uint128_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146269520_vtbl *)((void *)&g_146269520));
    this->f0x10_32 = 691;
    if (a3 != NULL) {
        v1 = (struct s_145310bd0_0 *)sub_144fbbe70(a3->f0x9c_32);
        if (v1 != NULL) {
            sub_145310bd0(v1, local_68);
            local_98 = *(uint128_t *)&local_68[48];
            v2 = local_98;
            goto L_b4;
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_98);
    v2 = local_98;
L_b4:
    local_88 = v2;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_88, a2, a3);
    return this;
}

void class_146269520::vf140()
{
    struct class_146269520 *v1;

    v1 = (struct class_146269520 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146269520 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_146269520 *class_146269520::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146269520_vtbl *)((void *)&g_146269520));
    this->f0x10_32 = 691;
    return this;
}
