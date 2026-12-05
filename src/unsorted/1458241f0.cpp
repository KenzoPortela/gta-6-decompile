#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458241f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14340ceb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145824290.h"

void sub_1458241f0(void)
{
    struct class_1464035a0 *v1;

    v1 = (struct class_1464035a0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1464035a0 *)(v1))->ctor();
    }
    return;
}

struct class_1464035a0 *class_1464035a0::ctor()
{
    ((struct class_146403570 *)((struct class_146403570 *)this))->ctor();
    this->vt = ((struct class_1464035a0_vtbl *)((void *)&g_1464035a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x1c_64 = 0x3f8000003f000000;
    return this;
}
