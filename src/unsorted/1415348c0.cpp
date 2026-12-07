#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415348c0.h"
#include "unsorted/140fd2cb0.h"
#include "unsorted/140fd2d60.h"
#include "unsorted/141011ac0.h"
#include "unsorted/144d9a260.h"

struct class_146395200 *sub_1415348c0(void)
{
    struct class_146395200 *v1;

    v1 = (struct class_146395200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146395200 *)(v1))->ctor();
    }
    return v1;
}

struct class_146395200 *class_146395200::ctor()
{
    ((struct class_1463951a0 *)((struct class_1463951a0 *)this))->ctor(1);
    this->vt = ((struct class_146395200_vtbl *)((void *)&g_146395200));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
