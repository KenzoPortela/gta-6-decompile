#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a66120.h"
#include "unsorted/140001000.h"
#include "unsorted/140215840.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/1450caf90.h"

struct class_1465251e0 *class_1465251e0::ctor(struct s_1400016d0_33 *a2, uint8_t a3, uint8_t a4)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1465251e0_vtbl *)((void *)&g_1465251e0));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_16 = 0;
    this->f0x124_16 = 0;
    this->f0x11c_64 = 0;
    this->f0x128_32 = 0xffffffff;
    this->f0x12c_8 = a3;
    this->f0x12d_8 = a4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x51;
    if ((*(uint8_t *)&g_14a95501a & 2) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x20000;
    }
    if ((*(uint8_t *)&g_14a95509a & 2) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x20000;
    }
    return this;
}
