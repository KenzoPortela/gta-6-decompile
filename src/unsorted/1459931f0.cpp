#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459931f0.h"
#include "unsorted/143094160.h"
#include "unsorted/143094170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586df80.h"

void sub_1459931f0(void)
{
    struct class_1463c9050 *v1;

    v1 = (struct class_1463c9050 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463c9050 *)(v1))->ctor();
    }
    return;
}

struct class_1463c9050 *class_1463c9050::ctor()
{
    ((struct class_1463c9000 *)((struct class_1463c9000 *)this))->ctor();
    this->vt = ((struct class_1463c9050_vtbl *)((void *)&g_1463c9050));
    this->f0x18_32 = 0x400ccccd;
    return this;
}
