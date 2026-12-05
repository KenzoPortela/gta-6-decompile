#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458da360.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1404719e0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1410c4290.h"
#include "unsorted/141897770.h"
#include "unsorted/1445ff1b0.h"
#include "unsorted/1457988c0.h"

struct class_146647d20 *class_146647d20::ctor()
{
    struct class_146647d20 *self = this;
    ((struct class_146647b40 *)((struct class_146647b40 *)self))->ctor();
    self->vt = ((struct class_146647d20_vtbl *)((void *)&g_146647d20));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_1466482b0;
    self->f0x28_32 = 0;
    self->f0x30_8 = 0;
    self->f0x38_64 = 0;
    return self;
}
