#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437075c0.h"
#include "unsorted/1400fefa0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/141ab4aa0.h"
#include "unsorted/142043960.h"
#include "unsorted/145072400.h"

struct class_1464eb8b0 *class_1464eb8b0::ctor(void *a2, struct s_1404e9720_34 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_14648d780 *)((struct class_14648d780 *)this))->ctor(0x7d2e843c, a2, a3);
    this->vt = ((struct class_1464eb8b0_vtbl *)((void *)&g_1464eb8b0));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 384)), a4);
    this->f0x1c0_32 = a4->f0x40_32;
    this->f0x1c4_32 = a4->f0x44_32;
    this->f0x1d0_64 = 14;
    return this;
}
