#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419087c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140216050.h"
#include "unsorted/140379cb0.h"
#include "unsorted/141908840.h"

struct class_1466c1e70 *class_1466c1e70::ctor(struct s_1419087c0_1 *a2)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466c1e70_vtbl *)((void *)&g_1466c1e70));
    this->f0x250_32 = 0;
    this->f0x254_32 = a2->f0x4_32;
    this->f0x258_8 = a2->f0x8_8;
    this->f0x259_8 = 0;
    this->f0x260_64 = 0;
    this->f0x270_32 = a2->f0x8_32;
    this->f0x268_64 = a2->f0x0_64;
    this->f0x250_32 = *(uint32_u *)&g_14abbef40;
    return this;
}
