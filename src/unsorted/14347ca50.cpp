#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14347ca50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/144e2c5b0.h"

struct class_14640f330 *class_14640f330::ctor()
{
    void *v1, *v2;
    uint128_t local_48;

    local_48 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_48)));
    v1 = ((char *)((void *)this)) + 480;
    this->vt = ((struct class_14640f330_vtbl *)((void *)&g_14640f330));
    this->f0x1c8_8 = (this->f0x1c8_8 & 0xfc) | 2;
    this->f0x1cc_64 = 0;
    *(uint128_t *)v1 = 0;
    this->f0x1f0_64 = 0x3f00000000000000;
    this->f0x1f8_8 = 2;
    sub_144e2d0f0(v1, 0.0f);
    v2 = ((char *)((void *)this)) + 512;
    *(uint128_t *)v2 = 0;
    this->f0x210_64 = 0x3f00000000000000;
    this->f0x218_8 = 2;
    sub_144e2d0f0(v2, 0.0f);
    this->f0x220_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c;
    if ((*(uint8_t *)&g_14a955013 & 0x10) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x10000000;
    }
    if ((*(uint8_t *)&g_14a955093 & 0x10) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x10000000;
    }
    return this;
}
