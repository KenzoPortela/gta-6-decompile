#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586e4b0.h"
#include "unsorted/143c87c80.h"
#include "unsorted/144d9a260.h"

void sub_14586e4b0(void)
{
    struct class_14653f4b8 *v1;

    v1 = (struct class_14653f4b8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14653f4b8 *)(v1))->ctor();
    }
    return;
}

struct class_14653f4b8 *class_14653f4b8::ctor()
{
    this->vt = ((struct class_14653f4b8_vtbl *)((void *)&g_14653f4b8));
    this->f0x8_64 = 0;
    return this;
}
