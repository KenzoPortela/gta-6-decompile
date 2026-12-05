#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458482e0.h"
#include "unsorted/142bea6d0.h"
#include "unsorted/144d9a260.h"

void sub_1458482e0(void)
{
    struct class_14633f100 *v1;

    v1 = (struct class_14633f100 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633f100 *)(v1))->ctor();
    }
    return;
}

struct class_14633f100 *class_14633f100::ctor()
{
    this->vt = ((struct class_14633f100_vtbl *)((void *)&g_14633f100));
    this->f0x8_8 = 0;
    return this;
}
