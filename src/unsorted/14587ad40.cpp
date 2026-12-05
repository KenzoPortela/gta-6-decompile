#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587ad40.h"
#include "unsorted/140ecff90.h"
#include "unsorted/140ecffd0.h"
#include "unsorted/1443519a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587adb0.h"

void sub_14587ad40(void)
{
    struct class_1465e5d80 *v1;

    v1 = (struct class_1465e5d80 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465e5d80 *)(v1))->ctor();
    }
    return;
}

struct class_1465e5d80 *class_1465e5d80::ctor()
{
    ((struct class_1465e5d70 *)((struct class_1465e5d70 *)this))->ctor();
    this->vt = ((struct class_1465e5d80_vtbl *)((void *)&g_1465e5d80));
    sub_14587adb0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x1c_32 = 0x3dcccccd;
    this->f0x20_16 = 1;
    return this;
}
