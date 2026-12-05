#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142711410.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144dc06e0.h"

struct class_14629d520 *class_14629d520::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629d520_vtbl *)((void *)&g_14629d520));
    this->f0x10_32 = 471;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int32_t sub_142711470(void)
{
    return 175;
}

void class_14629d520::vf140()
{
    struct class_14629d520 *v1;

    v1 = (struct class_14629d520 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1467149b0 *)((struct class_1467149b0 *)v1))->ctor();
        v1->vt = ((struct class_14629d520_vtbl *)((void *)&g_14629d520));
        v1->f0x10_32 = 471;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}
