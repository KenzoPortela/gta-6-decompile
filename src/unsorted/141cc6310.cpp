#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc6310.h"
#include "unsorted/140001000.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140062b90.h"
#include "unsorted/140070400.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406333a0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140f0a5e0.h"
#include "unsorted/1411c52c0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452f06f0.h"

struct class_146330040 *class_146330040::ctor(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = (void *)&g_146330040;
    this->f0x230_8 = a3;
    this->f0x231_8 = 0;
    this->f0x238_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, (void *)this + 568);
    }
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 672)))->ctor();
    this->f0x2f0_64 = 0;
    *(uint128_t *)((void *)this + 736) = 0;
    this->f0x2f0_32 = 12;
    this->f0x328_64 = 12;
    this->f0x3f0_32 = 3;
    this->f0x3f4_8 = 0;
    sub_1452f06f0((void *)this + 1016);
    sub_1452f06f0((void *)this + 1032);
    sub_1452f06f0((void *)this + 1048);
    this->f0x428_64 = 12;
    this->f0x460_64 = 12;
    this->f0x528_32 = 3;
    this->f0x52c_8 = 0;
    this->f0x530_64 = 0xbf800000bf800000;
    this->f0x538_32 = 0xbf800000;
    this->f0x580_64 = 0;
    sub_1411c52c0((void *)this + 1344);
    this->f0x5b0_32 = 0;
    *(v256_u *)((void *)this + 1424) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)this + 1463) = 0;
    this->f0x5c7_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x142;
    if ((*(uint8_t *)&g_14a955038 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 4);
    }
    if ((*(uint8_t *)&g_14a9550b8 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 4);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
