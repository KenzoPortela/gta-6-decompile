#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a3770.h"
#include "unsorted/1431c2b00.h"
#include "unsorted/1431c2b90.h"
#include "unsorted/1457a1300.h"
#include "unsorted/1458a37b0.h"

struct class_1463d3790 *class_1463d3790::ctor()
{
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->ctor();
    this->vt = ((struct class_1463d3790_vtbl *)((void *)&g_1463d3790));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    return this;
}
