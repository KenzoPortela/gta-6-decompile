#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459abee0.h"
#include "unsorted/1418ac820.h"
#include "unsorted/141d290d0.h"
#include "unsorted/142ef1510.h"
#include "unsorted/144d9a260.h"

void sub_1459abee0(void)
{
    struct class_1463a3dd0 *v1;

    v1 = (struct class_1463a3dd0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1463a3dd0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3dd0 *class_1463a3dd0::ctor()
{
    this->vt = ((struct class_1463a3dd0_vtbl *)((void *)&g_1463a3dd0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x40_64 = 127;
    this->f0x38_64 = 0xffffffff00000000;
    this->f0x48_32 = 0;
    this->f0x54_32 = 1000;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_32 = 0;
    this->f0x58_64 = (uint64_t)&g_1463a3880;
    return this;
}
