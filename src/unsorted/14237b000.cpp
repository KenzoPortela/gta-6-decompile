#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237b000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140299090.h"
#include "unsorted/14031f700.h"
#include "unsorted/140c2e1d0.h"
#include "unsorted/141969970.h"
#include "unsorted/141f6aeb0.h"
#include "unsorted/1422f1350.h"
#include "unsorted/14237aff0.h"

struct class_1461ca020 *class_1461ca020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1461ca020::vf6()
{
    if ((uint8_t)sub_140299090(((void *)(this->f0x28_64))) != 0) {
        sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 40)));
    }
    sub_1419699b0(((struct class_1461ade80 *)(this)), 0); return;
}

void class_1461ca020::dtor()
{
    struct s_14237b060_32 *v1;
    uint32_t v2, v3;

    this->vt = ((struct class_1461ca020_vtbl *)((void *)&g_1461ca020));
    sub_141f6aeb0(((struct class_1461ade80 *)(this)));
    v1 = (struct s_14237b060_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->dtor(); return;
}
