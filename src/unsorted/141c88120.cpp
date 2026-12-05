#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c88120.h"
#include "unsorted/140008d70.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/144da6330.h"
#include "unsorted/145886160.h"

struct class_1465a20c0 *class_1465a20c0::ctor_3(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1465a20c0_vtbl *)((void *)&g_1465a20c0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    this->f0x68_32 = 0;
    sub_145886160(this, a2);
    return this;
}
