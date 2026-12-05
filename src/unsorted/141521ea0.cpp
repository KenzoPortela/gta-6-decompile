#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141521ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404b1fe0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141187270.h"
#include "unsorted/141221ce0.h"
#include "unsorted/141279a00.h"
#include "unsorted/144e23700.h"

void class_14625e700::vf140()
{
    struct s_141521ea0_32 *v1;

    v1 = (struct s_141521ea0_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625e700 *)((struct class_14625e700 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x138_8 = this->f0x138_8;
        v1->f0x13c_32 = this->f0x13c_32;
    }
    return;
}

struct class_14625e700 *class_14625e700::ctor()
{
    ((struct class_14625e170 *)((struct class_14625e170 *)this))->ctor();
    this->vt = ((struct class_14625e700_vtbl *)((void *)&g_14625e700));
    this->f0x10_32 = 141;
    this->f0x140_32 = (uint8_t)sub_141521f50(this) != 0 ? (uint32_t)179 : 128;
    return this;
}

int8_t sub_141521f50(struct class_14625e700 *a1)
{
    struct s_141521f50_32 *v1;
    uint64_t v2, v4;
    struct s_141521f50_33 *v3;

    v1 = (struct s_141521f50_32 *)((struct class_14625e170 *)((struct class_14625e170 *)a1))->vf58();
    if (v1 != NULL) {
        v2 = sub_144e238f0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_141521f50_33 *)((struct class_14625e170 *)(a1))->sub_1411883f0();
    if (v3 != NULL) {
        v4 = sub_144e238f0(v3->f0x9c_32);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}
