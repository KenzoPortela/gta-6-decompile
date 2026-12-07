#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141364f90.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14032c310.h"
#include "unsorted/14032c340.h"
#include "unsorted/140552280.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140938570.h"
#include "unsorted/140b98260.h"
#include "unsorted/1455db8cc.h"

struct class_1465e2a40 *sub_141364f90(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2a40 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e2a40 *)sub_1407f2880(48);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e2a40 *)(v1))->ctor(((struct s_140014c20_0 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e2a40 *class_1465e2a40::ctor(struct s_140014c20_0 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465e1f90 *)((struct class_1465e1f90 *)this))->ctor(a2->f0x8_32);
    this->vt = ((struct class_1465e2a40_vtbl *)((void *)&g_1465e2a40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x28_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x2c_32 = 0;
    }
    this->vt->vf18(this);
    return this;
}
