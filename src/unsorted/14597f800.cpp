#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14597f800.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/142c20060.h"
#include "unsorted/144d9a260.h"

void sub_14597f800(void)
{
    struct class_146347fd0 *v1;

    v1 = (struct class_146347fd0 *)sub_144d9c160(272);
    if (v1 != NULL) {
        ((struct class_146347fd0 *)(v1))->ctor();
    }
    return;
}

struct class_146347fd0 *class_146347fd0::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146347fd0_vtbl *)((void *)&g_146347fd0));
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0xffffffffbf800000;
    this->f0xe0_32 = 0xffffffff;
    this->f0xe4_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 236) = 0;
    this->f0xfc_32 = 0;
    this->f0x100_64 = 0xbf800000bf800000;
    this->f0x108_32 = 0;
    return this;
}
