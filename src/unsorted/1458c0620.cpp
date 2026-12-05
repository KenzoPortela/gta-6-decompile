#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c0620.h"
#include "unsorted/142bea5e0.h"
#include "unsorted/144d9a260.h"

void sub_1458c0620(void)
{
    struct class_14633f250 *v1;

    v1 = (struct class_14633f250 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633f250 *)(v1))->ctor();
    }
    return;
}

struct class_14633f250 *class_14633f250::ctor()
{
    this->vt = ((struct class_14633f250_vtbl *)((void *)&g_14633f250));
    this->f0x8_64 = 0;
    return this;
}
