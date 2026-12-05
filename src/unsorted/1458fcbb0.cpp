#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458fcbb0.h"
#include "unsorted/142328600.h"
#include "unsorted/144d9a260.h"

void sub_1458fcbb0(void)
{
    struct class_1461ba920 *v1;

    v1 = (struct class_1461ba920 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461ba920 *)(v1))->ctor();
    }
    return;
}

struct class_1461ba920 *class_1461ba920::ctor()
{
    this->vt = ((struct class_1461ba920_vtbl *)((void *)&g_1461ba920));
    this->f0x8_32 = 0;
    this->f0xc_16 = 256;
    this->f0x10_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->f0x24_32 = 0;
    return this;
}
