#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a43ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/14132fc50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141a43ae0(void)
{
    struct class_146609950 *v1;

    v1 = (struct class_146609950 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_146609950 *)(v1))->ctor();
    }
    return;
}

struct class_146609950 *class_146609950::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146609950_vtbl *)((void *)&g_146609950));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
        this->f0x3c_32 = 0;
    }
    return this;
}
