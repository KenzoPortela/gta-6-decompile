#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141370f70.h"
#include "unsorted/140001000.h"
#include "unsorted/1409f4410.h"
#include "unsorted/141370f40.h"
#include "unsorted/141371020.h"
#include "unsorted/1455db8cc.h"

struct class_1461f5ce0 *class_1461f5ce0::ctor()
{
    ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)this))->ctor();
    this->vt = ((struct class_1461f5ce0_vtbl *)((void *)&g_1461f5ce0));
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x278_32 = 0;
    }
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)this)) + 640)));
    return this;
}
