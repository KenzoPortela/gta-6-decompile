#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf4540.h"
#include "unsorted/140001000.h"
#include "unsorted/140215840.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141392060.h"

struct class_1463bbf80 *class_1463bbf80::ctor(uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    int32_t v2;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463bbf80_vtbl *)((void *)&g_1463bbf80));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = a2;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = a3;
    this->f0x14c_64 = 0;
    this->f0x154_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x168_8 = a4;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_8 = v1;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 400)));
    v2 = this->f0x128_32;
    if (v2 > -1) {
        this->f0x14c_32 = *(uint32_u *)&g_14abbef40;
        this->f0x150_32 = v2;
        this->f0x154_8 = 1;
    }
    this->f0x148_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21;
    if ((*(uint8_t *)&g_14a955014 & 2) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x200000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x200000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x200000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
