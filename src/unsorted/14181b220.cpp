#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14181b220.h"
#include "unsorted/144d9a260.h"

void sub_14181b220(void)
{
    struct class_1463b4220 *v1;

    v1 = (struct class_1463b4220 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463b4220 *)(v1))->ctor();
    }
    return;
}

struct class_1463b4220 *class_1463b4220::ctor()
{
    this->vt = ((struct class_1463b4220_vtbl *)((void *)&g_1463b4220));
    this->f0x8_64 = 0xbf800000bf800000;
    this->f0x10_32 = 0xbf800000;
    return this;
}
