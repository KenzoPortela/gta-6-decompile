#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f5b30.h"
#include "unsorted/140127220.h"
#include "unsorted/140ac4660.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/1411741b0.h"
#include "unsorted/14196a660.h"

struct class_146627c40 *class_146627c40::ctor()
{
    void *v1;

    ((struct class_146307460 *)((struct class_146307460 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 104;
    this->vt = ((struct class_146627c40_vtbl *)((void *)&g_146627c40));
    memset(v1, 0, 1044);
    sub_140bf2610(((struct s_140bf2610_0 *)(v1)));
    this->f0x4f0_64 = 0;
    this->f0x4f8_32 = 0;
    this->f0x500_64 = 0;
    this->f0x508_32 = 0;
    this->f0x510_16 = 0;
    this->f0x4d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1208) = v256(0, 0, 0, 0);
    this->f0x4df_64 = 0;
    this->f0x4e4_64 = 0;
    return this;
}
