#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a91420.h"
#include "unsorted/1430947b0.h"
#include "unsorted/144d9a260.h"

void sub_145a91420(void)
{
    struct class_1463c8fe8 *v1;

    v1 = (struct class_1463c8fe8 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463c8fe8 *)(v1))->ctor();
    }
    return;
}

struct class_1463c8fe8 *class_1463c8fe8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463c8fe8_vtbl *)((void *)&g_1463c8fe8));
    this->f0x1c_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
