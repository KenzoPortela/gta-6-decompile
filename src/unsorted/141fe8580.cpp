#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe8580.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1417b0be0.h"
#include "unsorted/1453ffbd0.h"

struct class_1463ad510 *class_1463ad510::vf1()
{
    struct class_1463ad510 *v1;

    v1 = (struct class_1463ad510 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463ad510_vtbl *)((void *)&g_1463ad510));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 518;
    }
    return v1;
}
