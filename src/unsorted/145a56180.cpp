#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a56180.h"
#include "unsorted/144603f80.h"
#include "unsorted/144604180.h"
#include "unsorted/1457a4060.h"
#include "unsorted/14594d090.h"

void sub_145a56180(uint64_t a1, struct class_146645b88 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645b88 *)(a2))->ctor(); return;
}

struct class_146645b88 *class_146645b88::ctor()
{
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->ctor();
    this->vt = ((struct class_146645b88_vtbl *)((void *)&g_146645b88));
    this->f0x58_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    return this;
}
