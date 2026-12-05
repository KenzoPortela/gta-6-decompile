#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0de00.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140ecef00.h"
#include "unsorted/140ecf200.h"
#include "unsorted/1418efdd0.h"
#include "unsorted/145723650.h"

struct class_1465e5ec0 *class_1465e5ec0::ctor()
{
    struct class_1465e5ec0 *self = this;
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)self))->ctor(3);
    self->vt = ((struct class_1465e5ec0_vtbl *)((void *)&g_1465e5ec0));
    ((struct class_14669ab70 *)((struct class_14669ab70 *)&self->f0x2060_64))->ctor();
    self->f0x2060_64 = (uint64_t)&g_1465e9040;
    return self;
}
