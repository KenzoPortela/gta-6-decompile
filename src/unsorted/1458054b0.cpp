#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458054b0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/142f1b330.h"
#include "unsorted/144d9a260.h"

void sub_1458054b0(void)
{
    struct class_14639eeb0 *v1;

    v1 = (struct class_14639eeb0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14639eeb0 *)(v1))->ctor();
    }
    return;
}

struct class_14639eeb0 *class_14639eeb0::ctor()
{
    this->vt = ((struct class_14639eeb0_vtbl *)((void *)&g_14639eeb0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}
