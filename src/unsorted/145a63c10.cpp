#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a63c10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/1410c4290.h"
#include "unsorted/1411c0c20.h"
#include "unsorted/14154c800.h"
#include "unsorted/1416e0bc0.h"
#include "unsorted/141af0bd0.h"
#include "unsorted/141cf9060.h"
#include "unsorted/14425b790.h"
#include "unsorted/1400773e0.h"

struct class_1465ba530 *class_1466474e0::vf1()
{
    struct class_1465ba530 *v1;

    v1 = (struct class_1465ba530 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba530 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba530 *class_1465ba530::ctor(struct class_1466474e0 *a2)
{
    struct s_145a63c40_32 *v1;
    uint64_t v2;

    ((struct class_1465bf1b0 *)((struct class_1465bf1b0 *)this))->ctor(a2);
    this->vt = ((struct class_1465ba530_vtbl *)((void *)&g_1465ba530));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 96)))->ctor();
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 152)), 1.0f, 1.0f);
    this->f0xb0_64 = 0x3f80000000000000;
    this->f0xa8_32 = a2->f0x68_32;
    this->f0xac_f32 = f32_max_x86(0.0f, a2->f0x70_f32);
    v1 = (struct s_145a63c40_32 *)this->f0x48_64;
    v2 = v1->f0x10_64;
    if (v2 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v2, v1->f0x18_32);
    }
    return this;
}
