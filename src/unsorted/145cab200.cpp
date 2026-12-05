#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cab200.h"
#include "unsorted/140055d70.h"
#include "unsorted/140fcdb60.h"
#include "unsorted/1414e4b50.h"
#include "unsorted/14245c660.h"

struct class_1461d9010 *class_1461d9010::ctor()
{
    uint128_t v1;

    ((struct class_1461d8dd0 * (*)(FD_ANYARGS))class_1461d8dd0__ctor)((struct class_1461d8dd0 *)this,   &v1);
    this->vt = ((struct class_1461d9010_vtbl *)((void *)&g_1461d9010));
    this->f0x3e8_64 = 0;
    this->f0x3f0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1012) = v_eq32x4(v1, v1);
    this->f0x388_32 = 1;
    return this;
}
