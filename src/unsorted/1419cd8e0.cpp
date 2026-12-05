#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cd8e0.h"
#include "unsorted/1403a8190.h"
#include "unsorted/1407f2800.h"
#include "unsorted/141197660.h"
#include "unsorted/141417770.h"

uint64_t sub_1419cd8e0(void)
{
    struct class_1465e3950 *v1;

    v1 = (struct class_1465e3950 *)sub_1407f2880(1872);
    if (v1 != NULL) {
        ((struct class_1465e3950 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1465e3950 *class_1465e3950::ctor()
{
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->ctor(7);
    this->vt = ((struct class_1465e3950_vtbl *)((void *)&g_1465e3950));
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    this->f0x320_64 = 256;
    this->f0x734_8 = this->f0x734_8 | 1;
    this->f0x740_32 = 17;
    this->f0x72c_32 = 0;
    this->f0x738_64 = 0xffffffff00000000;
    return this;
}
