#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a56280.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448c6350.h"

struct class_146690ca0 *class_146690ca0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690ca0_vtbl *)((void *)&g_146690ca0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_64 = 0x3f80000000000000;
    return this;
}
