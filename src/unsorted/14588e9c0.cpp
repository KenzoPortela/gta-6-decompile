#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588e9c0.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/140737800.h"
#include "unsorted/140808f30.h"
#include "unsorted/140f318e0.h"
#include "unsorted/141b9a150.h"
#include "unsorted/144164f20.h"

struct class_1465adee0 *class_1465adee0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1465adee0_vtbl *)((void *)&g_1465adee0));
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 208)));
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 384)));
    this->f0x250_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x260_64 = (uint64_t)a2;
    sub_141b9a150(this);
    return this;
}
