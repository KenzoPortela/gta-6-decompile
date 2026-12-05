#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af5690.h"
#include "unsorted/140008d40.h"
#include "unsorted/14001a900.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14079e350.h"
#include "unsorted/140a5db50.h"
#include "unsorted/141399940.h"
#include "unsorted/14144ee00.h"
#include "unsorted/141910080.h"
#include "unsorted/141996250.h"
#include "unsorted/141d40120.h"
#include "unsorted/141fdc8b0.h"
#include "unsorted/142de6190.h"
#include "unsorted/142df0760.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

void class_14637de80::vf40(struct s_145af5690_1 *a2)
{
    struct s_145af5690_32 *v1;
    struct s_145af5690_33 *v2;
    struct s_145af5690_34 *v3;
    uint32_t v4;
    void *v5, *v7, *v8, *v9;
    struct class_146535f50 *v6;
    struct s_145af5690_35 *v10;
    uint8_t local_68[32];
    uint32_t local_48;

    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    this->f0x104_32 = a2->f0xa0_32;
    v1 = (struct s_145af5690_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0xf8_16 != 0) {
        sub_142df0ce0(((struct class_14637d140 *)(this)), 0);
    }
    if (this->f0xf0_32 != 0) {
        return;
    }
    this->vt->vf73(this, &local_48);
    v2 = (struct s_145af5690_33 *)sub_141d40120(local_48);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145af5690_34 *)this->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v3, 1)(v3, 3)   == 0 || v3->f0xd0_8 != 1) {
        return;
    }
    v4 = v2->f0x70_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)sub_144e3bfa0(a2);
    v6 = (struct class_146535f50 *)sub_144e8f430(v5, *(uint32_u *)&g_1492d7a14);
    if (v6 == NULL) {
        v7 = (void *)a2->f0x20_64;
        if (v7 == NULL) {
            return;
        }
        v8 = (void *)sub_144e8f430(((char *)(v7)) + 16, *(uint32_u *)&g_14999ebbc);
        if (v8 == NULL) {
            return;
        }
        v9 = (void *)sub_144e3bfa0(a2);
        v6 = (struct class_146535f50 *)sub_142de6190();
        if (v6 != NULL) {
            v6->vt = ((struct class_146535f50_vtbl *)((void *)&g_146535f50));
            *(uint128_u *)(((char *)((void *)v6)) + 8) = 0;
        }
        sub_141996250(v6, v8);
        sub_145290d80(v9, v6);
    }
    if (v6->f0xc_32 != 0) {
        memset(&local_48, (__clobbered_rdx & 0xffffffffffffff00) | 45, v4);
        *(uint8_t *)(local_68 + v4 + 32) = 0;
        v10 = (struct s_145af5690_35 *)v6->f0x10_64;
        v10->f0x3d_8 = v10->f0x3d_8 | 2;
        sub_14079e350(v10, &local_48);
    }
    return;
}
