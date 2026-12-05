#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caba90.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/14314edd0.h"

struct class_14671a580 *class_14671a580::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14671a580_vtbl *)((void *)&g_14671a580));
    return this;
}
