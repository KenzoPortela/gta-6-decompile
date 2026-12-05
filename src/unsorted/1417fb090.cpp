#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417fb090.h"
#include "unsorted/141442010.h"
#include "unsorted/141442050.h"
#include "unsorted/144d9a260.h"

void sub_1417fb090(void)
{
    struct class_146196380 *v1;

    v1 = (struct class_146196380 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146196380 *)(v1))->ctor();
    }
    return;
}

struct class_146196380 *class_146196380::ctor()
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor();
    this->vt = ((struct class_146196380_vtbl *)((void *)&g_146196380));
    this->f0x20_32 = 0;
    this->f0x24_16 = 0;
    this->f0x26_8 = 1;
    sub_1417fb110(((char *)((void *)this)) + 40);
    this->f0x30_16 = 0;
    this->f0x32_8 = 0;
    this->f0x38_64 = 0;
    return this;
}

void sub_1417fb110(void *a1)
{
    *(uint32_u *)a1 = 0x87a8ddb3;
    return;
}
